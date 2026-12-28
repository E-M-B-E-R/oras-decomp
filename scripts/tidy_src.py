"""Keep src/ in order: no function twice, and every source whose class is known in its class's folder.

  python -I scripts/tidy_src.py            what is not in order (exit 1 when a function is there twice)
  python -I scripts/tidy_src.py --apply    put it in order; then: python -I scripts/report.py record

Repeats: a function in two files, where the ledger counts one of them and the other file, in
unsorted/, holds nothing else. That leftover is removed. Any other repeat is only listed.
Sorting: src/<program>/unsorted/<file>.cpp, when config/as-v1.4/functions.csv gives all its functions
the same class, goes to src/<program>/<namespace>/<Class>/<file>.cpp. Nothing in a file changes, and
paths named in the docs and scripts follow. What has no known class stays in unsorted/.
Headers: a class of the game that several headers define is listed; nothing in include/ is changed.
"""
import argparse
import csv
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
MARK = re.compile(r"^//!\s+(\S+)", re.M)
CLASS = re.compile(r"[A-Za-z_]\w*(::[A-Za-z_]\w*)*")
TEXT = {".md", ".py", ".html", ".json", ".yml", ".cmd"}


def norm(where):
    module, _, addr = where.rpartition(":")
    return ("" if module in ("", "code.bin") else module + ":") + f"0x{int(addr, 16):08X}"



def home(name):
    """the folders of a class: a::B -> [a, B]; a template by its name alone, also when the table
    has it as the compiler writes it (N2nn3nex10TimedQueueI...EE -> [nn, nex, TimedQueue]); None: unknown."""
    if re.match(r"N\d", name):
        parts, at = [], 1
        while m := re.match(r"\d+", name[at:]):
            at += m.end() + int(m.group())
            parts.append(name[at - int(m.group()):at])
        return parts if parts and all(CLASS.fullmatch(p) for p in parts) else None
    name = name.split("<")[0]
    return name.split("::") if CLASS.fullmatch(name) else None


def plan(root):
    """-> (leftovers to remove, other repeats {where: files}, moves {old: new})"""
    held, inside = {}, {}
    for f in sorted((root / "src").rglob("*.cpp")):
        name = f.relative_to(root).as_posix()
        inside[name] = [norm(w) for w in MARK.findall(f.read_text(encoding="utf-8", errors="replace"))]
        for w in inside[name]:
            held.setdefault(w, []).append(name)
    with open(root / "config/as-v1.4/matched.csv", encoding="utf-8", newline="") as f:
        counted = {norm(r["where"]): r["source"] for r in csv.DictReader(f)}
    with open(root / "config/as-v1.4/functions.csv", encoding="utf-8", newline="") as f:
        classes = {norm(f"{r['module']}:{r['start']}"): r["class"] for r in csv.DictReader(f)}
    gone, repeats = set(), {}
    for w, names in held.items():
        if len(names) > 1:
            old = [n for n in names if n != counted.get(w) and "/unsorted/" in n and inside[n] == [w]]
            gone.update(old if counted.get(w) in names else [])
            if len(set(names) - gone) > 1:
                repeats[w] = names
    moves, taken = {}, {n.lower() for n in inside}
    for name, places in inside.items():
        parts = name.split("/")
        kinds = {classes.get(w, "") for w in places}
        if name in gone or parts[2] != "unsorted" or len(kinds) != 1 or not home(min(kinds)):
            continue
        new = "/".join([*parts[:2], *home(kinds.pop()), parts[-1]])
        if new.lower() not in taken and len(new) < 180:
            moves[name] = new
            taken.add(new.lower())
    return sorted(gone), repeats, moves



def classes_twice(root):
    """{class: headers} for a class of the game (no Unk_ guess) that several headers define."""
    token = re.compile(r"\bnamespace\s+(\w+(?:::\w+)*)\s*\{|\b(?:class|struct)\s+(\w+)\b(?:\s*:[^;{]*)?\s*\{|([{}])")
    found = {}
    for f in sorted((root / "include").rglob("*.h")):
        text = re.sub(r"//[^\n]*|/\*.*?\*/", "", f.read_text(encoding="utf-8", errors="replace"), flags=re.S)
        depth = []
        for m in token.finditer(text):
            if m[3] == "}":
                if depth:
                    depth.pop()
                continue
            if m[2] and depth and not any("Unk_" in d for d in [*depth, m[2]]):
                found.setdefault("::".join([*filter(None, depth), m[2]]), set()).add(f.relative_to(root).as_posix())
            depth.append(m[1] or m[2] or "")
    return {k: sorted(v) for k, v in found.items() if len(v) > 1}


def apply(root, gone, moves):
    for name in gone:
        (root / name).unlink()
    for old, new in moves.items():
        (root / new).parent.mkdir(parents=True, exist_ok=True)
        (root / old).rename(root / new)
    listed = subprocess.run(["git", "ls-files", "-z"], cwd=root, capture_output=True, text=True, encoding="utf-8")
    named = re.compile(r"src/\w+/unsorted/\w+\.cpp")
    for name in listed.stdout.split("\0"):
        f = root / name
        if f.suffix in TEXT and not name.startswith(("src/", "tools/")) and f.is_file():
            raw = f.read_bytes()
            text = raw.decode("utf-8", errors="surrogateescape")
            new = named.sub(lambda m: moves.get(m.group(0), m.group(0)), text)
            if new != text:
                f.write_bytes(new.encode("utf-8", errors="surrogateescape"))
                print(f"  names in {name} follow")


def main(argv=None, root=ROOT):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--apply", action="store_true")
    a = p.parse_args(argv)
    gone, repeats, moves = plan(root)
    left = sum(1 for _ in (root / "src").glob("*/unsorted/*.cpp")) - len(gone) - len(moves)
    print(f"leftovers of functions that are counted elsewhere: {len(gone)}")
    print(f"sources that belong in a class folder: {len(moves)}; no known class, they stay in unsorted: {left}")
    for w, names in repeats.items():
        print(f"twice, look at it: {w}  {', '.join(names)}")
    for name, headers in classes_twice(root).items():
        print(f"class in several headers, make it one: {name}  {', '.join(headers)}")
    if a.apply:
        apply(root, gone, moves)
        print("done. now: python -I scripts/report.py record")
        return 1 if repeats else 0
    return 1 if gone or repeats else 0


if __name__ == "__main__":
    sys.exit(main())
