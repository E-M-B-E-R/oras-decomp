"""the integration job: verified submissions move from their import folders into src/ and the
ledgers, with no step by a person, and nothing is kept that is not a match where it lands.

    python -m server integrate [--limit N] [--commit] [--push] [--retry]

for each verified submission that is not integrated yet:

  1. its one source is placed by the server, never where the answer said:
     src/main/unsorted/sub_<address>.cpp, or src/<Module>/unsorted/f_<Module>_<address>.cpp
  2. it is checked again in place (scripts/runner.py verify) in Alpha Sapphire and, when
     orig/or-v1.4 is here, in Omega Ruby: it must be `match` in Alpha Sapphire, and in Omega
     Ruby where config/or-v1.4/map.csv says `same`. a file that fails is removed again
  3. scripts/report.py record runs for both versions. if a ledger lost a row it had, or a
     placed function is not in the main ledger, everything this run wrote is undone
  4. docs/status.md is regenerated

held for a person, never integrated by the job: an answer that proposes a header (shared
headers are the maintainer's), one whose source names other functions too, and one whose
place in src/ is taken. `python -m server accepted` shows them; --retry tries the held again.

--commit commits what the run wrote on the current branch, which must not be master: merging
stays the maintainer's. --push pushes that branch. the job refuses to start when a ledger or
docs/status.md has changes that are not committed.
"""
import csv
import json
import os
import re
import shutil
import sqlite3
import subprocess
import sys
import tempfile
import time
from pathlib import Path

LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)", re.M)
OVERLAY = "_include"
LEDGERS = ("config/as-v1.4/matched.csv", "config/or-v1.4/matched.csv")
OTHER = "or-v1.4"
STATUS = "docs/status.md"


class Hold(Exception):
    """why a submission waits for a person."""


class Already(Exception):
    """the project has this very source: only the note of it was missing."""


def norm(where):
    module, _, addr = where.rpartition(":")
    addr = "0x%08X" % int(addr, 16)
    return addr if module in ("", "code.bin") else f"{module}:{addr}"


def placement(where):
    """the path the server gives a function's source, by the project's naming."""
    module, _, addr = norm(where).rpartition(":")
    if module:
        return Path("src", module, "unsorted", f"f_{module}_{addr[2:]}.cpp")
    return Path("src", "main", "unsorted", f"sub_{addr[2:]}.cpp")


def backup(root, database, to, keep=14):
    """one consistent copy of the server's database a day, and the source of every verified match
    that is not in the project yet: nothing a helper did depends on one file. -> the copy."""
    to = Path(to)
    to.mkdir(parents=True, exist_ok=True)
    new, final = to / "server.unfinished", to / f"server-{time.strftime('%Y-%m-%d')}.sqlite"
    new.unlink(missing_ok=True)
    src, dst = sqlite3.connect(f"{Path(database).as_uri()}?mode=ro", uri=True, timeout=60), sqlite3.connect(str(new))
    try:
        src.backup(dst)
        if dst.execute("PRAGMA integrity_check").fetchone()[0] != "ok":
            raise SystemExit("backup: the copy is damaged; the older ones are kept")
        folders = [r[0] for r in dst.execute("SELECT s.folder FROM done d JOIN submissions s ON s.id = d.submission "
                                             "WHERE s.folder IS NOT NULL AND d.place NOT IN (SELECT place FROM integrated)")]
    finally:
        src.close()
        dst.close()
    os.replace(new, final)
    for folder in folders:
        source, target = (Path(root) / folder).resolve(), to / "sources" / Path(folder).name
        if source.is_dir() and Path(root).resolve() in source.parents and not target.exists():
            shutil.copytree(source, target)
    for old in sorted(to.glob("server-????-??-??.sqlite"))[:-keep]:
        old.unlink()
    return final


def alone(path):
    """a lock file held until the process ends, or None when another run holds it."""
    Path(path).parent.mkdir(parents=True, exist_ok=True)
    f = open(path, "a+b")
    try:
        f.seek(0)
        if os.name == "nt":
            import msvcrt
            msvcrt.locking(f.fileno(), msvcrt.LK_NBLCK, 1)
        else:
            import fcntl
            fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        f.close()
        return None
    return f


# nobody sits here: git asks for nothing, opens no window, and gives up on a line that stands still
QUIET_GIT = {"GIT_TERMINAL_PROMPT": "0", "GCM_INTERACTIVE": "never",
             "GIT_HTTP_LOW_SPEED_LIMIT": "1000", "GIT_HTTP_LOW_SPEED_TIME": "60"}
MARKER = "build/server/integrating.json"        # there while files are placed and not yet committed


class Integrator:
    def __init__(self, root, store, run=subprocess.run, clock=time.time, git="git", log=print):
        self.root, self.store, self._run, self.clock, self.git, self.log = Path(root), store, run, clock, git, log

    # the steps that touch the world, each one small enough to stand in for in a test

    def run(self, args, env=None):
        return self._run([str(a) for a in args], cwd=str(self.root), capture_output=True, text=True,
                         env=dict(os.environ, **QUIET_GIT, **(env or {})))

    def verify(self, files, version=None):
        """{where: status} of the placed files, by scripts/runner.py verify (it reads set=)."""
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "results.json"
            r = self.run([sys.executable, "-I", "scripts/runner.py", "verify", *files, "--out", out],
                         {"MATCH_VERSION": version} if version else None)
            if not out.exists():
                raise SystemExit(f"runner.py verify failed ({version or 'main'}):\n{r.stdout}\n{r.stderr}")
            return {norm(row["where"]): row["status"] for row in json.loads(out.read_text(encoding="utf-8"))["results"]}

    def record(self, version=None):
        r = self.run([sys.executable, "-I", "scripts/report.py", "record"] + (["--version", version] if version else []))
        if r.returncode:
            raise SystemExit(f"report.py record failed ({version or 'main'}):\n{r.stdout[-2000:]}\n{r.stderr[-2000:]}")

    def dirty(self, paths):
        r = self.run([self.git, "status", "--porcelain", "--", *paths])
        return r.stdout.strip()

    def tracked(self, target):
        return bool(self.run([self.git, "ls-files", "--", target.as_posix()]).stdout.strip())

    def undo(self, targets, before=None):
        """the ledgers as they were (before: {path: bytes}, or git's), the placed files gone."""
        self.run([self.git, "reset", "-q", "--", *(t.as_posix() for t in targets),
                  *(p for p in (*LEDGERS, STATUS) if (self.root / p).exists())])
        for target in targets:
            if not self.tracked(target):
                (self.root / target).unlink(missing_ok=True)
        if before is None:
            self.run([self.git, "checkout", "HEAD", "--", *(p for p in (*LEDGERS, STATUS) if (self.root / p).exists())])
        for p, raw in (before or {}).items():
            (self.root / p).write_bytes(raw)
        (self.root / MARKER).unlink(missing_ok=True)

    def recover(self):
        """a run that was killed half way (the PC went off) left its marker: put everything back."""
        marker = self.root / MARKER
        if marker.exists():
            self.undo([Path(t) for t in json.loads(marker.read_text(encoding="utf-8"))])
            self.log("put back what an interrupted run had left")

    def push(self):
        if (self.run([self.git, "rev-list", "--count", "HEAD", "--not", "--remotes=origin"]).stdout.strip() or "0") == "0":
            return
        # by name: a branch made here has no upstream, and a plain push refuses it
        r = self.run([self.git, "push", "-u", "origin", "HEAD"])
        if r.returncode:
            raise SystemExit(f"push failed (the commit is kept, the next run pushes it):\n{r.stderr.strip()[-500:]}")
        self.log("pushed")

    # planning

    def waiting(self, retry=False):
        sql = ("SELECT d.place, CASE WHEN u.anonymous THEN 'Anonymous contributor' ELSE d.login END AS login, s.id, s.size, s.folder, s.model FROM done d "
               "JOIN submissions s ON s.id = d.submission LEFT JOIN users u ON u.login = d.login "
               "WHERE d.place NOT IN (SELECT place FROM integrated)")
        if not retry:
            sql += " AND d.place NOT IN (SELECT place FROM held)"
        return self.store.all(sql + " ORDER BY d.time")

    def plan(self, row):
        """(target, text) for a verified submission, or Hold."""
        if not row["folder"]:
            raise Hold("its import folder was not kept")
        folder = (self.root / row["folder"]).resolve()
        if not folder.is_dir() or self.root.resolve() not in folder.parents:
            raise Hold("its import folder is gone")
        files = [f for f in folder.rglob("*") if f.is_file() and f.suffix in (".c", ".cpp", ".h")]
        if any(OVERLAY in f.relative_to(folder).parts or f.suffix == ".h" for f in files):
            raise Hold("it proposes a header: a maintainer reviews headers")
        if len(files) != 1:
            raise Hold(f"{len(files)} sources: one function is one source")
        text = files[0].read_text(encoding="utf-8")
        marks = [norm(m) for m in LINE.findall(text) if re.fullmatch(r"(?:[\w.]+:)?0[xX][0-9A-Fa-f]+", m)]
        if marks != [row["place"]]:
            raise Hold("its source names other functions too" if row["place"] in marks else "its source does not name the function")
        target = placement(row["place"])
        path = self.root / target
        if path.exists():
            if path.read_text(encoding="utf-8") != text:
                raise Hold(f"{target.as_posix()} exists already")
            if self.tracked(target):                    # committed, and the run ended before it was noted
                raise Already(target.as_posix())
        return target, text

    def map_status(self):
        path = self.root / "config" / OTHER / "map.csv"
        if not path.exists():
            return {}
        with open(path, encoding="utf-8", newline="") as f:
            return {norm(f"{r['module']}:0x{r['start']}"): r["status"] for r in csv.DictReader(f)}

    # the job

    def integrate(self, limit=None, retry=False, commit=False, push=False):
        self.recover()
        ledgers = [p for p in LEDGERS if (self.root / p).exists()]
        if self.dirty(ledgers + [STATUS]):
            raise SystemExit("a ledger or docs/status.md has changes that are not committed: commit or drop them first")
        if commit:
            branch = self.run([self.git, "rev-parse", "--abbrev-ref", "HEAD"]).stdout.strip()
            if branch in ("master", "main", "HEAD", ""):
                raise SystemExit(f"--commit on {branch or 'no branch'}: use an integration branch; merging is the maintainer's")
        if retry:
            self.store.run("DELETE FROM held")
        placed = self.place(retry, limit, ledgers, commit)
        if commit and push:                             # also what an earlier run could not push
            self.push()
        return placed

    def place(self, retry, limit, ledgers, commit):
        rows = self.waiting(retry)[:limit]
        placed, texts = [], {}                          # (row, target), {target: source}
        for row in rows:
            try:
                target, text = self.plan(row)
            except Already as target:
                self.done(row, str(target))
                continue
            except Hold as why:
                self.hold(row, str(why))
                continue
            placed.append((row, target))
            texts[target] = text
        if not placed:
            self.log(f"nothing to integrate ({len(rows)} waiting, all held)" if rows else "nothing to integrate")
            return []
        targets = [target for _, target in placed]
        before = {p: (self.root / p).read_bytes() for p in (*ledgers, STATUS) if (self.root / p).exists()}
        marker = self.root / MARKER
        marker.parent.mkdir(parents=True, exist_ok=True)
        marker.write_text(json.dumps([t.as_posix() for t in targets]), encoding="utf-8")
        try:
            for target, text in texts.items():
                (self.root / target).parent.mkdir(parents=True, exist_ok=True)
                (self.root / target).write_text(text, encoding="utf-8", newline="\n")
            placed = self.check_in_place(placed)
            if placed:
                self.record()
                if (self.root / "orig" / OTHER).exists() and LEDGERS[1] in ledgers:
                    self.record(OTHER)
                problem = self.ledger_problem({p: before[p] for p in ledgers}, placed)
                if problem:
                    raise SystemExit(problem)
                self.run([sys.executable, "-I", "scripts/status.py"])
                if commit:
                    self.commit(placed, ledgers)
        except BaseException as e:
            self.undo(targets, before)
            if isinstance(e, SystemExit):
                raise SystemExit(f"integration undone: {e}") from None
            raise
        for row, target in placed:
            self.done(row, target.as_posix())
        marker.unlink(missing_ok=True)
        if not placed:
            self.log("nothing passed the check in place")
        return placed

    def done(self, row, target):
        self.store.run("INSERT OR REPLACE INTO integrated VALUES (?, ?, ?)", row["place"], self.clock(), target)
        self.store.run("DELETE FROM held WHERE place = ?", row["place"])
        self.log(f"integrated {row['place']}  {row['size']} B  {row['login']}  {target}")

    def check_in_place(self, placed):
        files = [t for _, t in placed]
        main = self.verify(files)
        other = self.verify(files, OTHER) if (self.root / "orig" / OTHER).exists() else None
        status = self.map_status() if other is not None else {}
        kept = []
        for row, target in placed:
            where = row["place"]
            why = None
            if main.get(where) != "match":
                why = f"in place it is {main.get(where, 'missing')} in Alpha Sapphire"
            elif other is not None and status.get(where) == "same" and other.get(where) != "match":
                why = f"in place it is {other.get(where, 'missing')} in Omega Ruby, where the map says same"
            if why:
                (self.root / target).unlink(missing_ok=True)
                self.hold(row, why)
            else:
                kept.append((row, target))
        return kept

    def ledger_problem(self, before, placed):
        for p, raw in before.items():
            lost = set(raw.decode("utf-8").splitlines()) - set((self.root / p).read_text(encoding="utf-8").splitlines())
            if lost:
                return f"{p} lost {len(lost)} rows it had (first: {sorted(lost)[0].split(',')[0]})"
        main = (self.root / LEDGERS[0]).read_text(encoding="utf-8")
        recorded = {norm(line.split(",")[0]) for line in main.splitlines()[1:] if line}
        missing = [row["place"] for row, _ in placed if row["place"] not in recorded]
        if missing:
            return f"not recorded as a match: {', '.join(missing[:5])}"
        return None

    def hold(self, row, why):
        self.store.run("INSERT OR REPLACE INTO held VALUES (?, ?, ?)", row["place"], why, self.clock())
        self.log(f"held {row['place']}  #{row['id']}  {row['login']}: {why}")

    def commit(self, placed, ledgers):
        paths = [t.as_posix() for _, t in placed] + ledgers + [STATUS]
        size = sum(row["size"] or 0 for row, _ in placed)
        lines = [f"Integrate {len(placed)} verified match{'es' if len(placed) != 1 else ''} ({size} B) from the claim server", ""]
        lines += [f"{row['place']}  {row['size']} B  by {row['login']}" + (f" ({row['model']})" if row["model"] else "")
                  for row, _ in placed]
        lines += ["", "Each was verified on submit, checked again in place in both versions and",
                  "recorded by scripts/report.py record; no ledger row was lost."]
        self.run([self.git, "add", "--", *paths])
        r = self.run([self.git, "commit", "-q", "-m", "\n".join(lines), "--", *paths])
        if r.returncode:
            raise SystemExit(f"git commit failed:\n{r.stdout}\n{r.stderr}")
        self.log("committed " + self.run([self.git, "rev-parse", "--short", "HEAD"]).stdout.strip())
