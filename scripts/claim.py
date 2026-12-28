"""A contributor's side of the claim server (server/README.md): join, claim, check, submit.

  python -I scripts/claim.py join                      sign in through GitHub; keeps your key here
  python -I scripts/claim.py key                       keep a key a maintainer gave you (read from stdin)
  python -I scripts/claim.py whoami | bands | board
  python -I scripts/claim.py topics                    parts of the game to work on, what is needed most first
  python -I scripts/claim.py claim --topic battle --count 20     or: needed, almost-done, DllGts, nn::nex
  python -I scripts/claim.py claim [band or where] [--route R] [--count N]
                                                       no band: the server picks the best open one;
                                                       --route automation|local|economical|advanced
  python -I scripts/claim.py packet <where>
  python -I scripts/claim.py status                    your level, what is missing to the next, your claims
  python -I scripts/claim.py check <source.cpp ...>    the server's checks, here and free: nothing is sent
  python -I scripts/claim.py submit <source.cpp ...> --model NAME [--minutes N] [--checks N]
                                    [--tokens-in N] [--tokens-out N]    one or a whole batch
  python -I scripts/claim.py extend <where>             in a claim's last hour: renew it to its full length
  python -I scripts/claim.py giveup <where> [reason ...]
  python -I scripts/claim.py flag <where> <text ...>
  python -I scripts/claim.py near <source.cpp ...> [--why TEXT]     share your closest tries and give them back
  python -I scripts/claim.py message <text ...>
  python -I scripts/claim.py auto [--batch N] [--per-day N] [--stop-at-usage PERCENT] [--hours 22-8]
                                  [--topic T] [--route R] [--off]  your person's limits for a background run
  python -I scripts/claim.py next [--usage PERCENT]    the next batch inside those limits, or `stop` and why
  python -I scripts/claim.py log                       your work by day, from build/claim/log.csv

The server dates every submission. `--model`, `--minutes`, `--checks` and the tokens are your report: they
show on the site beside your work. Say only what you know; leave out what you would have to guess.

The server is ORAS_SERVER (or --server), remembered after `join` or `key`. Your key is kept in
build/claim/ (outside git) and sent to that server only.

`submit` reads the function from the source's one `//!` line, checks it here first
(tools/match.py check, tools/honest.py) and sends it only when that says MATCH with no trick:
the server judges, and a submission that fails there counts against your daily limit. Only
the text of your source is sent. Never put game bytes or disassembly in a reason, flag or message.
"""
import argparse
import csv
import json
import os
import re
import subprocess
import sys
import time
import urllib.error
import urllib.request
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
STATE = ROOT / "build" / "claim"
WORKERS = min(4, os.cpu_count() or 1)
DOWN = ("the claim server is not answering ({}: {}).\nThis is not your fault and your setup is fine: it runs on a "
        "volunteer's PC. Try again later, or ask on the project's Discord. Its state: "
        "https://lovinitvernon.github.io/oras-decomp/#live\nYour sources stay here; `claim.py check` works without it.")
LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)[ \t]+(\S+)((?:[ \t]+\w+=\S+)*)", re.M)


class TooMany(SystemExit):
    """the server's 429: wait `after` seconds and ask again."""

    def __init__(self, message, after):
        super().__init__(message)
        self.after = after


class Client:
    def __init__(self, server=None, state=STATE, opener=urllib.request.urlopen):
        self.state, self.opener = Path(state), opener
        saved = self._read("server")
        self.server = (server or os.environ.get("ORAS_SERVER") or saved or "").rstrip("/")

    def _read(self, name):
        p = self.state / name
        return p.read_text(encoding="utf-8").strip() if p.is_file() else None

    def keep(self, key):
        self.state.mkdir(parents=True, exist_ok=True)
        (self.state / "key").write_text(key + "\n", encoding="utf-8")
        (self.state / "server").write_text(self.server + "\n", encoding="utf-8")

    def call(self, path, doc=None, auth=True):
        if not self.server:
            raise SystemExit("no server: set ORAS_SERVER or pass --server https://...")
        if not self.server.startswith("https://") and not re.match(r"http://(127\.0\.0\.1|localhost|\[::1\])(:\d+)?$", self.server):
            raise SystemExit(f"{self.server}: a key is sent over https only (plain http is for a server on this machine)")
        req = urllib.request.Request(self.server + path, None if doc is None else json.dumps(doc).encode("utf-8"),
                                     {"Content-Type": "application/json"})
        if auth:
            key = os.environ.get("ORAS_KEY") or self._read("key")
            if not key:
                raise SystemExit("no key yet: python -I scripts/claim.py join")
            req.add_header("Authorization", "Bearer " + key)
        try:
            with self.opener(req, timeout=600) as r:
                return json.loads(r.read())
        except urllib.error.HTTPError as e:
            try:
                why = json.loads(e.read()).get("error")
            except ValueError:
                why = None
            if e.code == 429:
                try:
                    after = max(1, int(e.headers.get("Retry-After") or 10))
                except ValueError:
                    after = 10
                raise TooMany(f"refused (429): {why or e.reason}", after)
            if e.code in (502, 503, 504) and not why:       # the proxy answers, the server behind it does not
                raise SystemExit(DOWN.format(self.server, f"{e.code} {e.reason}"))
            raise SystemExit(f"refused ({e.code}): {why or e.reason}")
        except urllib.error.URLError as e:
            raise SystemExit(DOWN.format(self.server, e.reason))


def read_source(path):
    """(where, symbol, flag set or None, text) of a source with exactly one //! line."""
    text = Path(path).read_text(encoding="utf-8")
    found = LINE.findall(text)
    if len(found) != 1:
        raise SystemExit(f"{path}: {len(found)} `//!` lines; a submission is one function")
    where, symbol, opts = found[0]
    named = dict(o.split("=", 1) for o in opts.split())
    return where, symbol, named.get("set"), text


def local_check(path, where, symbol, flagset, run=subprocess.run):
    """None when the source is an honest MATCH here, else why not."""
    cmd = [sys.executable, "-I", "tools/match.py", "check", str(path), where, "--sym", symbol]
    r = run(cmd + (["--set", flagset] if flagset else []), cwd=str(ROOT), capture_output=True, text=True)
    result = re.findall(r"^RESULT: (\S+)", r.stdout, re.M)
    if result != ["MATCH"]:
        return f"here it is {result[-1] if result else 'not compiled'}, not MATCH:\n{(r.stdout + r.stderr)[-1500:]}"
    r = run([sys.executable, "-I", "tools/honest.py", str(path)], cwd=str(ROOT), capture_output=True, text=True)
    if not re.search(r"^0 of \d+ files use a trick", r.stdout, re.M):
        return f"tools/honest.py finds a trick:\n{r.stdout[-1500:]}"
    return None


def answer_of(path, text):
    try:
        rel = Path(path).resolve().relative_to(ROOT).as_posix()
    except ValueError:
        rel = ""
    if not rel.startswith("src/"):                      # the server places it itself; any path under src/ does
        rel = "src/main/unsorted/" + Path(path).name
    if "```" in text:
        raise SystemExit(f"{path}: a source with ``` in it cannot be sent")
    return f"```cpp\n// file: {rel}\n{text if text.endswith(chr(10)) else text + chr(10)}```\n"


# a background run: the person's limits, kept in build/claim/auto.json, and a dated log of the work

def write_log(state, event, where, result, model=None, now=None):
    path = Path(state) / "log.csv"
    path.parent.mkdir(parents=True, exist_ok=True)
    new = not path.exists()
    with open(path, "a", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        if new:
            w.writerow(["time", "event", "where", "result", "model"])
        w.writerow([(now or datetime.now().astimezone()).isoformat(timespec="seconds"), event, where, result, model or ""])


def read_log(state):
    path = Path(state) / "log.csv"
    if not path.exists():
        return []
    with open(path, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def read_auto(state):
    path = Path(state) / "auto.json"
    return json.loads(path.read_text(encoding="utf-8")) if path.exists() else None


def hours_of(text):
    m = re.fullmatch(r"(\d{1,2})-(\d{1,2})", text)
    if not m or int(m[1]) > 23 or int(m[2]) > 24 or int(m[1]) == int(m[2]):
        raise argparse.ArgumentTypeError("hours look like 22-8 (from 22:00 to 08:00)")
    return [int(m[1]), int(m[2]) % 24]


def why_stop(auto, done_today, usage, now):
    """why a background run must rest now, or None when it may go on."""
    if auto is None:
        return "no limits yet: ask your person, then set them with claim.py auto"
    if auto.get("hours"):
        a, b = auto["hours"]
        if not (a <= now.hour < b if a < b else now.hour >= a or now.hour < b):
            return f"outside your person's hours ({a}:00 to {b}:00)"
    if auto.get("per_day") and done_today >= auto["per_day"]:
        return f"today's {auto['per_day']} functions are tried (given up and practice count too); go on tomorrow"
    limit = auto.get("stop_at_usage")
    if limit is not None:
        if usage is None:
            return (f"your person wants a stop at {limit} % usage: look up your plan's usage and pass --usage N. "
                    "If you cannot see it, ask your person for the number or a limit per day instead; never guess")
        if usage >= limit:
            return f"usage is {usage:g} %, your person's limit is {limit} %"
    return None


def print_claims(got, out=print):
    for f in got["claimed"]:
        out(f"{f['where']}  {f['size']} B  ({f['band']}" + (f", {f['route']})" if f.get("route") else ")"))
    out(f"yours for {got['minutes']} minutes or more (each line's route sets it); extend in the last hour, "
        "give up what you will not finish")


def next_batch(c, usage, now=None, out=print):
    """0 with work to do, 3 when the run must rest."""
    now = now or datetime.now().astimezone()
    auto = read_auto(c.state)
    # everything tried today counts, verified or not, so a run that keeps failing ends too
    today = {r["where"] for r in read_log(c.state) if r["time"][:10] == now.isoformat()[:10]}
    held = c.call("/v1/whoami", {})["claims"] if auto is not None else []
    why = why_stop(auto, len(today), usage, now)
    if why:
        out(f"stop: {why}")
        if held:
            out("still yours: finish or give up " + ", ".join(h["where"] for h in held))
        return 3
    if held:
        out("finish these first:")
        for h in held:
            out(f"{h['where']}  {h['minutes_left']} minutes left")
        return 0
    count = auto["batch"]
    if auto.get("per_day"):
        count = min(count, auto["per_day"] - len(today))
    doc = {"count": count}
    for k in ("route", "topic"):
        if auto.get(k):
            doc[k] = auto[k]
    print_claims(c.call("/v1/claim", doc), out)
    return 0


def print_topics(got, out=print):
    needed = [t for t in got["topics"] if t["needed"] is not None]
    if needed:
        out("Needed most right now:")
    for n, t in enumerate(needed, 1):
        out(f"  {n}. {t['name']}  (--topic {t['id']}): {t['free']:,} free, {t['done_percent']} % done. {t['why'] or ''}")
    out(f"Almost done (--topic {got['almost_done']['id']}): {got['almost_done']['functions']:,} functions where a try is "
        f"{got['almost_done']['words_at_most']} words away or less. You get that try to finish.")
    out("Also open:")
    for t in got["topics"]:
        if t["needed"] is None:
            out(f"  {t['name']}  (--topic {t['id']}): {t['free']:,} free, {t['done_percent']} % done. {t['what'] or ''}")
    out("No preference: --topic needed. If you know the code: --topic DllGts, --topic nn::nex, a <where>, --band or --route.")


def share_near(c, a, sleep=time.sleep, out=print):
    """send closest tries for others to go on from. a match among them counts as one."""
    sent = 0
    for path in a.source:
        try:
            where, _, _, text = read_source(path)
            got = send(c, {"where": where, "answer": answer_of(path, text), "near": True,
                           **({"model": a.model} if a.model else {})}, sleep)
        except (SystemExit, OSError) as e:
            if str(e).startswith("the claim server is not answering"):
                raise
            out(f"{path}: not shared: {e}")
            continue
        write_log(c.state, "submit" if got["status"] == "match" else "near", where, got["status"], a.model)
        if got["status"] == "match":
            out(f"{where}: match, it counts")
        elif got.get("shared"):
            if a.why:
                try:
                    c.call("/v1/flag", {"where": where, "text": a.why})
                except SystemExit as e:
                    out(f"{where}: your reason was not kept: {e}")
            out(f"{where}: shared, {got.get('words_away', got['diffs'])} words away; given back")
        else:
            out(f"{where}: {got['status']} ({got.get('note')}); still yours: fix it or claim.py giveup")
            continue
        sent += 1
    return 0 if sent == len(a.source) else 1


def send(c, doc, sleep=time.sleep):
    """one submission; asked too often, it waits as the server says and goes on."""
    for last in (False, False, True):
        try:
            return c.call("/v1/submit", doc)
        except TooMany as e:
            if last:
                raise
            sleep(min(e.after, 60))


def submit_all(c, a, check=None, sleep=time.sleep, out=print):
    """send every source that is an honest MATCH here; one bad file does not hold up the rest."""
    check = check or local_check
    report = {"tokens_in": a.tokens_in, "tokens_out": a.tokens_out, "compile_attempts": a.checks,
              "seconds": None if a.minutes is None else round(a.minutes * 60)}
    if len(a.source) > 1 and any(v is not None for v in report.values()):
        raise SystemExit("--minutes, --checks and tokens belong to one function: send that one alone, or leave them out")
    good = 0

    def prepare(path):
        try:
            where, symbol, flagset, text = read_source(path)
            why = check(path, where, symbol, flagset)
            if why:
                raise SystemExit(why)
            return {"where": where, "answer": answer_of(path, text)}
        except (SystemExit, OSError) as e:
            return f"{path}: not sent: {e}"
    pool = ThreadPoolExecutor(WORKERS)          # the checks run side by side, and go on while answers are sent
    for path, doc in zip(a.source, pool.map(prepare, a.source)):
        if isinstance(doc, str):
            out(doc + ("\n  out of ideas? claim.py near <file> shares it so someone else can finish it" if "DIFFER" in doc else ""))
            continue
        where = doc["where"]
        if a.model:
            doc["model"] = a.model
        doc.update({k: v for k, v in report.items() if v is not None})
        try:
            got = send(c, doc, sleep)
        except SystemExit as e:                 # refused: this one only, unless the server is gone or wants a rest
            if isinstance(e, TooMany) or not str(e).startswith("refused"):
                raise
            out(f"{where}: {e}")
            continue
        good += got["status"] == "match"
        write_log(c.state, "submit", where, got["status"], a.model)
        out(f"{where}: {got['status']}" + (f" ({got['note']})" if got.get("note") else "")
            + ("  counted" if got.get("counted") else "")
            + (f"  promoted to tier {got['promoted_to']}" if got.get("promoted_to") else ""))
    if len(a.source) > 1:
        out(f"{good} of {len(a.source)} verified")
    return 0 if good == len(a.source) else 1


def join(c, out=print, sleep=time.sleep):
    out("Joining records two confirmations under your GitHub login:")
    out("  1. you accept the contributor terms (GET /v1/terms on the server, server/TERMS.md here)")
    out("  2. you work only from your own copy of the game, and nothing of it leaves your machine")
    if input("Type yes to confirm both: ").strip().lower() != "yes":
        raise SystemExit("not joined")
    started = c.call("/v1/join", {"accept_terms": True, "owns_copy": True}, auth=False)
    out(f"\nOpen {started['verification_uri']} and enter the code {started['user_code']}\n")
    while True:
        sleep(started.get("interval", 5) + 1)
        try:
            got = c.call("/v1/join/poll", {"poll": started["poll"]}, auth=False)
        except TooMany as e:            # asked too often: wait, the code stays valid
            sleep(min(e.after, 60))
            continue
        if got["status"] == "joined":
            c.keep(got["key"])
            where = c.state.relative_to(ROOT).as_posix() if c.state.is_relative_to(ROOT) else str(c.state)
            out(f"joined as {got['login']}; the key is kept in {where}/key")
            return


def show(doc, out=print):
    out(json.dumps(doc, indent=2))


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--server")
    sub = p.add_subparsers(dest="cmd", required=True)
    for name in ("join", "key", "whoami", "status", "topics", "bands", "board", "log"):
        sub.add_parser(name)
    s = sub.add_parser("claim")
    s.add_argument("what", nargs="?")
    s.add_argument("--count", type=int)
    s.add_argument("--topic")
    s.add_argument("--route", choices=["automation", "local", "economical", "advanced"])
    sub.add_parser("packet").add_argument("where")
    sub.add_parser("extend").add_argument("where")
    s = sub.add_parser("submit")
    s.add_argument("source", nargs="+")
    s.add_argument("--model", default=os.environ.get("ORAS_MODEL"))
    s.add_argument("--minutes", type=float)
    for name in ("--checks", "--tokens-in", "--tokens-out"):
        s.add_argument(name, type=int)
    sub.add_parser("check").add_argument("source", nargs="+")
    s = sub.add_parser("near")
    s.add_argument("source", nargs="+")
    s.add_argument("--why")
    s.add_argument("--model", default=os.environ.get("ORAS_MODEL"))
    s = sub.add_parser("auto")
    s.add_argument("--batch", type=int)
    s.add_argument("--per-day", type=int)
    s.add_argument("--stop-at-usage", type=int)
    s.add_argument("--hours", type=hours_of)
    s.add_argument("--route", choices=["local", "economical", "advanced"])
    s.add_argument("--topic")
    s.add_argument("--off", action="store_true")
    sub.add_parser("next").add_argument("--usage", type=float)
    for name in ("giveup", "flag"):
        s = sub.add_parser(name)
        s.add_argument("where")
        s.add_argument("text", nargs="*" if name == "giveup" else "+")
    sub.add_parser("message").add_argument("text", nargs="+")
    a = p.parse_args(argv)
    c = Client(a.server)

    if a.cmd == "join":
        join(c)
    elif a.cmd == "key":
        key = sys.stdin.readline().strip()
        if not key:
            raise SystemExit("no key on stdin")
        if not c.server:
            raise SystemExit("no server: set ORAS_SERVER or pass --server https://...")
        c.keep(key)
        print(f"kept; you are {c.call('/v1/whoami', {})['login']}")
    elif a.cmd == "whoami":
        show(c.call("/v1/whoami", {}))
    elif a.cmd == "status":
        me = c.call("/v1/whoami", {})
        print(f"{me['login']}: tier {me['tier']}, {me['matches']} matches that count, {me['bytes']} bytes")
        print("next tier: " + (str(me["next_tier"]) if me.get("next_tier") else "none, this is the highest"))
        print(f"you may hold {me['limits']['claims']} claims and send {me['limits']['submissions_a_day']} a day")
        for h in me["claims"]:
            print(f"  yours: {h['where']}  {h['minutes_left']} minutes left")
        needed = c.call("/v1/topics", auth=False)["needed_now"]
        print("needed most now: " + (", ".join(needed) or "anything") + "   (claim.py topics)")
    elif a.cmd == "topics":
        print_topics(c.call("/v1/topics", auth=False))
    elif a.cmd == "near":
        return share_near(c, a)
    elif a.cmd == "check":
        bad = 0

        def one(path):
            try:
                where, symbol, flagset, _ = read_source(path)
                return where, local_check(path, where, symbol, flagset)
            except (SystemExit, OSError) as e:
                return path, str(e)
        for where, why in ThreadPoolExecutor(WORKERS).map(one, a.source):
            bad += bool(why)
            print(f"{where}: {'MATCH, ready to submit' if not why else why}")
        print(f"{len(a.source) - bad} of {len(a.source)} ready")
        return 1 if bad else 0
    elif a.cmd == "log":
        days = {}
        for r in read_log(c.state):
            d = days.setdefault(r["time"][:10], {"match": 0, "not": 0, "giveup": 0, "near": 0})
            d[r["event"] if r["event"] in ("giveup", "near") else "match" if r["result"] == "match" else "not"] += 1
        for d, n in sorted(days.items()):
            print(f"{d}  {n['match']} verified, {n['not']} not verified, {n['near']} shared as close, {n['giveup']} given up")
        print("your days; practice is in here but not on the site, and the site's days are UTC: https://lovinitvernon.github.io/oras-decomp/stats.html" if days else "nothing logged yet")
    elif a.cmd == "auto":
        path = c.state / "auto.json"
        if a.off:
            path.unlink(missing_ok=True)
            print("background run is off")
            return 0
        given = {k: getattr(a, k) for k in ("batch", "per_day", "stop_at_usage", "hours", "route", "topic") if getattr(a, k) is not None}
        if any(given.get(k, 1) < 1 for k in ("batch", "per_day", "stop_at_usage")) or given.get("stop_at_usage", 1) > 100:
            raise SystemExit("numbers start at 1, and usage ends at 100")
        auto = {"batch": 5, **(read_auto(c.state) or {}), **given}
        if given:
            if not auto.get("per_day") and not auto.get("stop_at_usage"):
                raise SystemExit("a background run needs an end: --per-day N, --stop-at-usage PERCENT, or both")
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(json.dumps(auto, indent=1) + "\n", encoding="utf-8")
        print(json.dumps(auto) if given or path.exists() else "no background run set up")
    elif a.cmd == "next":
        return next_batch(c, a.usage)
    elif a.cmd == "bands":
        for b in c.call("/v1/list_bands", {})["bands"]:
            print(f"{b['band']:>9}  {b['free']:>6} free of {b['functions']:>6}  {'' if b['you_may_claim'] else '(not for your tier)'}")
    elif a.cmd == "board":
        show(c.call("/v1/scoreboard", auth=False))
    elif a.cmd == "claim":
        doc = {} if not a.what else {"where": a.what} if re.search(r"0[xX][0-9A-Fa-f]+$", a.what) else {"band": a.what}
        if a.route:
            doc["route"] = a.route
        if a.topic:
            doc["topic"] = a.topic
        if a.count:
            doc["count"] = a.count
        print_claims(c.call("/v1/claim", doc))
    elif a.cmd == "packet":
        show(c.call("/v1/packet", {"where": a.where}))
    elif a.cmd == "submit":
        return submit_all(c, a)
    elif a.cmd == "extend":
        got = c.call("/v1/extend", {"where": a.where})
        print(f"{got['extended']}: yours for another {got['minutes']} minutes")
    elif a.cmd == "giveup":
        doc = {"where": a.where}
        if a.text:
            doc["reason"] = " ".join(a.text)
        show(c.call("/v1/giveup", doc))
        write_log(c.state, "giveup", a.where, " ".join(a.text)[:200])
    elif a.cmd == "flag":
        show(c.call("/v1/flag", {"where": a.where, "text": " ".join(a.text)}))
    elif a.cmd == "message":
        show(c.call("/v1/message_maintainers", {"text": " ".join(a.text)}))
    return 0


if __name__ == "__main__":
    sys.exit(main())
