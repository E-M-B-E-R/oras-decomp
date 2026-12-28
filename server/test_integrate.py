"""the integration job without a game: a temporary project folder, and stand-ins for the three
things it runs (runner.py verify, report.py record, git).
    python -m unittest server.test_integrate   (from the project's root)
"""
import json
import subprocess
import tempfile
import unittest
from pathlib import Path

from server.integrate import LEDGERS, MARKER, Integrator, placement
from server.store import Store

HEAD = "where,symbol,source,key\n0x00100600,sub_00100600,src/main/unsorted/sub_00100600.cpp,aa\n"


class World:
    """what the job's commands would do: verify answers from `status`, record appends the
    placed sources to the ledgers (or drops a row when told to), git says what it is asked."""

    def __init__(self, root):
        self.root, self.status, self.other, self.lose, self.dirty, self.branch = root, {}, {}, False, "", "integration"
        self.commits, self.pushed = [], False

    def __call__(self, args, cwd=None, capture_output=True, text=True, env=None):
        done = lambda out="", code=0: subprocess.CompletedProcess(args, code, out, "")
        args = list(args) + ["", ""]
        if "runner.py" in args[2]:
            table = self.other if env.get("MATCH_VERSION") else self.status
            files = args[4:args.index("--out")]
            rows = []
            for f in files:
                where = (self.root / f).read_text().split("//! ")[1].split()[0]
                rows.append({"where": where, "status": table.get(where, "match")})
            Path(args[args.index("--out") + 1]).write_text(json.dumps({"results": rows}))
            return done()
        if "report.py" in args[2]:
            ledger = self.root / (LEDGERS[1] if "--version" in args else LEDGERS[0])
            text = "where,symbol,source,key\n" if self.lose else HEAD
            for f in sorted((self.root / "src").rglob("*.cpp")):
                where = f.read_text().split("//! ")[1].split()[0]
                text += f"{where},s,{f.relative_to(self.root).as_posix()},k\n"
            ledger.write_text(text)
            return done()
        if "status.py" in args[2]:
            return done()
        if args[1] == "status":
            return done(self.dirty)
        if args[1] == "rev-parse":
            return done(self.branch if "--abbrev-ref" in args else "abc1234")
        if args[1] == "rev-list":
            return done(str(len(self.commits)))
        if args[1] == "commit":
            self.commits.append(args[args.index("-m") + 1])
        if args[1] == "push":
            self.pushed = [a for a in args if a]
        return done()


class LockTests(unittest.TestCase):
    def test_two_runs_never_go_on_at_once(self):
        from server.integrate import alone
        with tempfile.TemporaryDirectory() as tmp:
            first = alone(Path(tmp) / "x" / "l")
            self.assertIsNone(alone(Path(tmp) / "x" / "l"))
            first.close()
            again = alone(Path(tmp) / "x" / "l")
            self.assertIsNotNone(again)
            again.close()


class BackupTests(unittest.TestCase):
    def test_accounts_and_waiting_sources_are_copied(self):
        from server.integrate import backup
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "r"
            (root / "imports/srv-1").mkdir(parents=True)
            (root / "imports/srv-1/a.cpp").write_text("x")
            store = Store(root / "s.sqlite")
            store.new_key("ann", "t", True, 1)
            store.run("INSERT INTO submissions (id, login, place, time, status, folder) VALUES (1, 'ann', '0x1', 1, 'match', 'imports/srv-1')")
            store.run("INSERT INTO done (place, login, submission, time) VALUES ('0x1', 'ann', 1, 1)")
            to = Path(tmp) / "b"
            for _ in range(2):
                made = backup(root, root / "s.sqlite", to)
            copy = Store(made)
            self.assertIsNotNone(copy.user("ann"))
            self.assertEqual((to / "sources/srv-1/a.cpp").read_text(), "x")
            for s in (copy, store):
                s.db.close()


class Base(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(ignore_cleanup_errors=True)
        self.root = Path(self.tmp.name)
        for ledger in LEDGERS:
            (self.root / ledger).parent.mkdir(parents=True, exist_ok=True)
            (self.root / ledger).write_text(HEAD)
        (self.root / "config/or-v1.4/map.csv").write_text(
            "module,start,other,status\ncode.bin,00100000,00100000,same\ncode.bin,00100040,00100044,differs\n"
            "DllX,00000180,00000180,same\n")
        (self.root / "orig/or-v1.4").mkdir(parents=True)
        self.store = Store(self.root / "s.sqlite")
        self.world, self.said = World(self.root), []
        self.job = Integrator(self.root, self.store, run=self.world, clock=lambda: 5.0, log=self.said.append)
        self.n = 0

    def tearDown(self):
        self.store.db.close()
        self.tmp.cleanup()

    def verified(self, where, files=None, login="ann"):
        """a verified submission of `where` with its import folder."""
        self.n += 1
        folder = self.root / "build" / "imports" / f"srv-{self.n}"
        for rel, text in (files or {"x/y.cpp": f"//! {where} sym\nint f() {{ return 1; }}\n"}).items():
            (folder / rel).parent.mkdir(parents=True, exist_ok=True)
            (folder / rel).write_text(text)
        sid = self.store.run("INSERT INTO submissions (place, login, time, status, size, folder) VALUES (?, ?, 1, 'match', 64, ?)",
                             where, login, folder.relative_to(self.root).as_posix()).lastrowid
        self.store.run("INSERT INTO done VALUES (?, ?, ?, 1)", where, login, sid)

    def held(self):
        return {r["place"]: r["why"] for r in self.store.all("SELECT * FROM held")}


class RealGitTests(Base):
    """what is left when a step fails or the PC goes off, with a real git."""

    def setUp(self):
        super().setUp()
        self.broken = None
        (self.root / "docs").mkdir()
        (self.root / "docs/status.md").write_text("status\n")
        (self.root / ".gitignore").write_text("build/\ns.sqlite*\n")
        self.origin = self.root / "build" / "origin.git"
        self.git("init", "-q", "--bare", str(self.origin))
        self.git("init", "-q", "-b", "integration")
        for k, v in (("user.name", "t"), ("user.email", "t@example.invalid"), ("core.autocrlf", "false")):
            self.git("config", k, v)
        self.git("remote", "add", "origin", str(self.origin))
        self.git("add", "-A")
        self.git("commit", "-q", "-m", "start")
        self.git("push", "-q", "-u", "origin", "HEAD")
        self.job._run = self.either
        self.verified("0x00100000")
        self.target = self.root / "src/main/unsorted/sub_00100000.cpp"

    def git(self, *args):
        return subprocess.run(["git", *args], cwd=self.root, capture_output=True, text=True, check=True).stdout.strip()

    def either(self, args, **kw):
        if args[0] != "git":
            return self.world(args, **kw)
        if args[1] == self.broken:
            return subprocess.CompletedProcess(args, 1, "", "no")
        return subprocess.run(args, **kw)

    def clean(self):
        self.assertEqual(self.git("status", "--porcelain"), "")
        self.assertFalse((self.root / MARKER).exists())

    def go(self):
        return self.job.integrate(commit=True, push=True)

    def test_a_failed_commit_leaves_nothing_behind_and_the_next_run_works(self):
        self.broken = "commit"
        with self.assertRaises(SystemExit):
            self.go()
        self.clean()
        self.assertIsNone(self.store.one("SELECT 1 FROM integrated"))
        self.broken = None
        self.assertEqual(len(self.go()), 1)
        self.clean()

    def test_a_check_that_cannot_run_holds_nothing(self):
        self.job.verify = lambda *a: (_ for _ in ()).throw(SystemExit("no compiler"))
        with self.assertRaises(SystemExit):
            self.go()
        self.clean()
        self.assertEqual((self.held(), self.target.exists()), ({}, False))

    def test_a_failed_push_is_an_error_and_is_made_up_for(self):
        self.broken = "push"
        with self.assertRaises(SystemExit):
            self.go()
        self.assertIsNotNone(self.store.one("SELECT 1 FROM integrated"))
        self.broken = None
        self.assertEqual(self.go(), [])
        self.assertEqual(self.git("rev-parse", "HEAD"), self.git("rev-parse", "origin/integration"))

    def test_a_killed_run_is_put_back_before_or_after_its_commit(self):
        marker = json.dumps(["src/main/unsorted/sub_00100000.cpp"])
        self.target.parent.mkdir(parents=True)
        self.target.write_text("//! 0x001")                        # half written
        (self.root / LEDGERS[0]).write_text("half")
        self.git("add", "-A")
        (self.root / MARKER).parent.mkdir(parents=True, exist_ok=True)
        (self.root / MARKER).write_text(marker)
        self.assertEqual(len(self.go()), 1)
        self.clean()
        self.store.run("DELETE FROM integrated")                    # off right after the commit
        (self.root / MARKER).write_text(marker)
        self.assertEqual(self.go(), [])
        self.assertIsNotNone(self.store.one("SELECT 1 FROM integrated"))
        self.assertEqual(self.held(), {})
        self.clean()


class IntegrateTests(Base):
    def test_placement_is_the_servers(self):
        self.assertEqual(placement("0x100000").as_posix(), "src/main/unsorted/sub_00100000.cpp")
        self.assertEqual(placement("DllX:0x180").as_posix(), "src/DllX/unsorted/f_DllX_00000180.cpp")

    def test_a_verified_submission_lands_and_is_recorded(self):
        self.verified("0x00100000")
        self.verified("DllX:0x00000180", login="bob")
        placed = self.job.integrate(commit=True, push=True)
        self.assertEqual(len(placed), 2)
        self.assertTrue((self.root / "src/main/unsorted/sub_00100000.cpp").exists())
        self.assertIn("0x00100000,", (self.root / LEDGERS[0]).read_text())
        self.assertIn("0x00100600,", (self.root / LEDGERS[0]).read_text())
        self.assertEqual(self.store.one("SELECT target FROM integrated WHERE place = 'DllX:0x00000180'")[0],
                         "src/DllX/unsorted/f_DllX_00000180.cpp")
        self.assertIn("by bob", self.world.commits[0])
        self.assertEqual(self.world.pushed[1:], ["push", "-u", "origin", "HEAD"])     # a new branch has no upstream
        self.assertEqual(self.job.integrate(), [])          # nothing twice

    def test_what_fails_in_place_is_removed_and_held(self):
        self.verified("0x00100000")
        self.verified("0x00100040")
        self.world.status["0x00100000"] = "differ"
        placed = self.job.integrate()
        self.assertEqual([r["place"] for r, _ in placed], ["0x00100040"])
        self.assertFalse((self.root / "src/main/unsorted/sub_00100000.cpp").exists())
        self.assertIn("differ in Alpha Sapphire", self.held()["0x00100000"])

    def test_omega_ruby_must_match_only_where_the_map_says_same(self):
        self.verified("0x00100000")
        self.verified("0x00100040")
        self.world.other = {"0x00100000": "differ", "0x00100040": "differ"}
        placed = self.job.integrate()
        self.assertEqual([r["place"] for r, _ in placed], ["0x00100040"])
        self.assertIn("Omega Ruby", self.held()["0x00100000"])

    def test_headers_other_functions_and_taken_places_wait_for_a_person(self):
        self.verified("0x00100000", {"a.cpp": "//! 0x00100000 s\n", "_include/C.h": "struct C {};\n"})
        self.verified("0x00100040", {"a.cpp": "//! 0x00100040 s\n//! 0x00100600 t\n"})
        self.verified("DllX:0x00000180")
        (self.root / "src/DllX/unsorted").mkdir(parents=True)
        (self.root / "src/DllX/unsorted/f_DllX_00000180.cpp").write_text("//! DllX:0x00000180 s\n")
        self.assertEqual(self.job.integrate(), [])
        held = self.held()
        self.assertIn("header", held["0x00100000"])
        self.assertIn("other functions", held["0x00100040"])
        self.assertIn("exists already", held["DllX:0x00000180"])
        self.assertEqual(self.job.waiting(), [])            # held ones are skipped until --retry
        self.assertEqual(len(self.job.waiting(retry=True)), 3)

    def test_a_lost_ledger_row_undoes_the_run(self):
        self.verified("0x00100000")
        self.world.lose = True
        with self.assertRaises(SystemExit) as e:
            self.job.integrate()
        self.assertIn("lost 1 rows", str(e.exception))
        self.assertEqual((self.root / LEDGERS[0]).read_text(), HEAD)
        self.assertFalse((self.root / "src/main/unsorted/sub_00100000.cpp").exists())
        self.assertIsNone(self.store.one("SELECT 1 FROM integrated"))

    def test_it_refuses_a_dirty_ledger_and_a_commit_on_master(self):
        self.verified("0x00100000")
        self.world.dirty = " M config/as-v1.4/matched.csv"
        with self.assertRaises(SystemExit):
            self.job.integrate()
        self.world.dirty, self.world.branch = "", "master"
        with self.assertRaises(SystemExit):
            self.job.integrate(commit=True)
        self.assertFalse((self.root / "src").exists())


if __name__ == "__main__":
    unittest.main()
