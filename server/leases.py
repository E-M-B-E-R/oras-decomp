"""one claim store for the verify host: the claim server's claims and the attempts store's
leases (tools/attempts.py `claim`, which scripts/research_queue.py, scripts/tasks.py sync and
the runner honour) see each other.

- a function leased locally to another agent (the maintainer's runner, a local session) is not
  handed out by the server;
- a server claim is written into the attempts store as a lease of agent `server:<login>`, so the
  local tools leave it alone, and is removed again when the claim ends.

it opens its own connection for every call (the server's threads and the verifier's thread
never share one), and never writes over another agent's lease that has not expired.
"""
import re
import sqlite3
import time
from pathlib import Path

AGENT = "server:"


def key(where):
    """tools/attempts.py's spelling: code.bin:00123456."""
    module, _, addr = where.strip().rpartition(":")
    return f"{module or 'code.bin'}:{int(addr, 16):08X}"


def where_of(func):
    """the server's spelling of an attempts-store key."""
    module, _, addr = func.rpartition(":")
    a = "0x%08X" % int(addr, 16)
    return a if module in ("", "code.bin") else f"{module}:{a}"


class LocalLeases:
    def __init__(self, path, version, clock=time.time):
        self.path, self.version, self.clock = str(path), version, clock

    def _db(self):
        d = sqlite3.connect(self.path, timeout=10)
        d.execute("CREATE TABLE IF NOT EXISTS claim (func TEXT NOT NULL, version TEXT NOT NULL, agent TEXT NOT NULL, "
                  "at REAL NOT NULL, until REAL NOT NULL, note TEXT, PRIMARY KEY (func, version))")
        return d

    def held(self):
        """{where: agent} of the live local leases that are not the server's own."""
        d = self._db()
        try:
            rows = d.execute("SELECT func, agent FROM claim WHERE version = ? AND until > ? AND agent NOT LIKE ?",
                             (self.version, self.clock(), AGENT + "%")).fetchall()
        finally:
            d.close()
        return {where_of(f): a for f, a in rows}

    def lease(self, where, login, until):
        """True when written; False when another agent's lease is live."""
        d, now = self._db(), self.clock()
        try:
            with d:
                row = d.execute("SELECT agent, until FROM claim WHERE func = ? AND version = ?",
                                (key(where), self.version)).fetchone()
                if row and row[0] != AGENT + login and row[1] > now:
                    return False
                d.execute("INSERT OR REPLACE INTO claim (func, version, agent, at, until, note) VALUES (?,?,?,?,?,?)",
                          (key(where), self.version, AGENT + login, now, until, "claim server"))
            return True
        finally:
            d.close()

    def move(self, old, new):
        """a guest joined with GitHub: what they hold here is held under the new name."""
        d = self._db()
        try:
            with d:
                d.execute("UPDATE claim SET agent = ? WHERE agent = ? AND version = ?", (AGENT + new, AGENT + old, self.version))
        finally:
            d.close()

    def drop(self, where, login):
        d = self._db()
        try:
            with d:
                d.execute("DELETE FROM claim WHERE func = ? AND version = ? AND agent = ?",
                          (key(where), self.version, AGENT + login))
        finally:
            d.close()


def distance(diffs, size, game):
    """words from a match, as tools/attempts.py counts them: a wrong length is one differing word
    there, so a function with nothing in it would look close; here every missing word counts."""
    if not size or not game or size == game:
        return diffs
    return diffs + max(0, abs(game - size) // 4 - 1)


def near_misses(path, version, sizes=None):
    """{where: fewest words differing} of every function with an attempt that compiled and
    differs: the permuter's candidates (route `automation`). sizes: {where: the game's bytes}."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, size, MIN(diffs) FROM attempt WHERE version = ? AND status = 'differ' "
                         "AND diffs IS NOT NULL GROUP BY func, size", (version,)).fetchall()
    finally:
        d.close()
    out = {}
    for f, size, n in rows:
        w = where_of(f)
        n = distance(n, size, (sizes or {}).get(w))
        out[w] = min(n, out.get(w, n))
    return out


COMMENT = re.compile(r'"(?:\\.|[^"\\\n])*"|/\*.*?\*/|//[^\n]*', re.S)
NAMED = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)", re.M)
RAW = re.compile(r"\b(?:__)?asm\b|\bDC[BWD]\b|(?:0x[0-9A-Fa-f]{6,8}\s*,\s*){3}")    # machine code or a table, not a source
SOURCE_MAX = 6000


def _same(name, where):
    try:
        return key(name) == key(where)
    except ValueError:
        return False


INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([^"\n]+)"', re.M)


def best_try(path, version, where, headers=None, game=None):
    """the closest source anybody tried that compiles and is not a match yet, by a helper (the
    verify host's import records those too) or here: {words_differing, day, text}, or None.
    comments are taken out: they are free text of someone else's. of a source with several
    functions, what stands before the first and this one's part are given (`excerpt`). one with
    machine code or a table in it is not. headers: the project's include folder; a try that
    includes a file which is not there comes last, and names it (`missing_headers`)."""
    second = None
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT text, size, MIN(diffs), MAX(at) FROM attempt WHERE version = ? AND func = ? AND status = 'differ' "
                         "AND diffs > 0 GROUP BY text", (version, key(where))).fetchall()
    finally:
        d.close()
    tries = sorted(((distance(n, size, game), -at, name) for name, size, n, at in rows))[:5]
    for diffs, at, name in tries:
        at = -at
        for f in sorted((Path(path).parent / "sources").glob(f"{name}.*")):
            text = f.read_text(encoding="utf-8", errors="replace")
            marks, excerpt = list(NAMED.finditer(text)), False
            if len(marks) > 1:
                mine = [n for n, m in enumerate(marks) if _same(m.group(1), where)]
                if len(mine) != 1:
                    continue
                n = mine[0]
                text = text[:marks[0].start()] + text[marks[n].start():marks[n + 1].start() if n + 1 < len(marks) else None]
                excerpt = True
            text = COMMENT.sub(lambda m: m.group(0) if m.group(0).startswith('"') else " ", text)
            text = "\n".join(line.rstrip() for line in text.splitlines() if line.strip())
            if text and len(text) <= SOURCE_MAX and not RAW.search(text):
                missing = [h for h in INCLUDE.findall(text) if headers and not (Path(headers) / h).is_file()]
                found = {"words_differing": diffs, "day": time.strftime("%Y-%m-%d", time.gmtime(at)), "text": text,
                        **({"excerpt": True} if excerpt else {}), **({"missing_headers": missing} if missing else {})}
                if not missing:
                    return found
                second = second or found
    return second


def error_notes(path, version):
    """(where, note) of every attempt that did not compile: the blockers' evidence."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, note FROM attempt WHERE version = ? AND status = 'error' AND note IS NOT NULL",
                         (version,)).fetchall()
    finally:
        d.close()
    return [(where_of(f), n) for f, n in rows]


def tried(path, version, where):
    """numbers only: how often a function was tried here and how close it came."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        r = d.execute("SELECT COUNT(*), MIN(CASE WHEN status = 'differ' THEN diffs END), COUNT(DISTINCT strategy), "
                      "SUM(status = 'error') FROM attempt WHERE version = ? AND func = ?",
                      (version, key(where))).fetchone()
    finally:
        d.close()
    if not r or not r[0]:
        return None
    return {"attempts": r[0], "closest_words_differing": r[1], "strategies": r[2], "did_not_compile": r[3] or 0}


def error_notes_timed(path, version):
    """(where, note, time) of every attempt that did not compile: the blockers' evidence, with
    when it was seen, so a later attempt that compiles past it can resolve the blocker."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, note, at FROM attempt WHERE version = ? AND status = 'error' AND note IS NOT NULL",
                         (version,)).fetchall()
    finally:
        d.close()
    return [(where_of(f), n, at) for f, n, at in rows]


def latest(path, version):
    """{where: (time, status, note)} of each function's newest attempt."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, MAX(at), status, note FROM attempt WHERE version = ? GROUP BY func",
                         (version,)).fetchall()
    finally:
        d.close()
    return {where_of(f): (at, status, note) for f, at, status, note in rows}


def efficiency(path, version, sizes, since=None):
    """the verify host's own lane (scripts: templates, generators, the permuter) by tool, from the
    attempts store, measured: checks, functions tried, functions matched and their bytes (sizes:
    {where: bytes} of every function, matched or not), checks per verified match. no tokens (a
    script has none) and no time per check (the store keeps when, not how long)."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        q = ("SELECT COALESCE(tool, '?'), func, COUNT(*), SUM(status = 'match'), MIN(at), MAX(at) FROM attempt "
             "WHERE version = ?" + (" AND at >= ?" if since else "") + " GROUP BY 1, 2")
        rows = d.execute(q, (version, since) if since else (version,)).fetchall()
    finally:
        d.close()
    out = {}
    for tool, func, checks, matches, first, last in rows:
        t = out.setdefault(tool, {"tool": tool, "checks": 0, "functions": 0, "matched": 0, "verified_bytes": 0,
                                  "first": first, "last": last})
        t["checks"] += checks
        t["functions"] += 1
        if matches:
            t["matched"] += 1
            t["verified_bytes"] += sizes.get(where_of(func), 0)
        t["first"], t["last"] = min(t["first"], first), max(t["last"], last)
    return sorted(out.values(), key=lambda r: -r["verified_bytes"])
