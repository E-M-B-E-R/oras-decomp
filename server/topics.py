"""parts of the game people can ask for by name ("battles", "the map"), from config/topics.json.
the claim server reads that file from master every hour, so a new topic or another order of
what is needed most is one commit and never a restart. game-free: names and sizes only.

a topic is one of the file's ids; `needed`, the ones marked as needed, most needed first;
`almost-done`, functions somebody's try is a few words away from; or, for people who know the
code, a module (DllGts) or the start of a class name (nn::nex).
"""
import json
import re

ALMOST = 8          # a try with at most this many differing words is almost done, when at least half is right
NEEDED, NEAR = "needed", "almost-done"
ID = re.compile(r"[a-z][a-z0-9-]{1,30}")


def parse(text):
    """the topics of the file; ValueError on anything that is not one."""
    out = []
    doc = json.loads(text)
    for t in doc["topics"] if isinstance(doc, dict) and isinstance(doc.get("topics"), list) else ():
        if not isinstance(t, dict) or not ID.fullmatch(str(t.get("id"))) or t["id"] in (NEEDED, NEAR):
            raise ValueError("a topic without a usable id")
        words = {k: t.get(k) for k in ("name", "what", "why")}
        lists = {k: t.get(k) or [] for k in ("modules", "classes")}
        if not all(v is None or (isinstance(v, str) and len(v) <= 200) for v in words.values()) or not words["name"]:
            raise ValueError(f"{t['id']}: name, what and why are short texts")
        if not all(isinstance(v, list) and all(isinstance(x, str) and x for x in v) for v in lists.values()):
            raise ValueError(f"{t['id']}: modules and classes are lists of names")
        if t.get("needed") is not None and (isinstance(t["needed"], bool) or not isinstance(t["needed"], int)):
            raise ValueError(f"{t['id']}: needed is a number or null")
        out.append({"id": t["id"], "needed": t.get("needed"), **words, **lists})
    if not out:
        raise ValueError("no topics")
    return out


class Topics:
    """facts: {where: (module, class, bytes)} of every function a person writes (server/work.py)."""

    def __init__(self, facts, text=None):
        self.facts, self.list, self.members = facts, [], {}
        if text:
            self.load(text)

    def load(self, text):
        topics = parse(text)
        members = {}
        for t in topics:
            modules, classes = set(t["modules"]), tuple(t["classes"])
            members[t["id"]] = frozenset(w for w, (m, c, _) in self.facts.items()
                                         if m in modules or (classes and c.startswith(classes)))
        self.list, self.members = topics, members       # whole new objects: other threads read them
        return len(topics)

    def needed(self):
        return sorted((t for t in self.list if t["needed"] is not None), key=lambda t: t["needed"])

    def find(self, name):
        """the functions of a topic, a module or a class prefix; None when there is no such thing."""
        got = self.members.get(name.strip().lower())
        if got is not None:
            return got
        want = name.strip()
        got = frozenset(w for w, (m, _, _) in self.facts.items() if m.lower() == want.lower())
        if not got and len(want) >= 3:
            got = frozenset(w for w, (_, c, _) in self.facts.items() if c == want or c.startswith(want + "::"))
        return got or None

    def almost(self, where, words):
        """a try this many words away is almost done: few words, and no more than half of the function."""
        return words is not None and words <= ALMOST and words * 8 <= self.facts.get(where, (0, 0, 0))[2]

    def rank(self):
        """{where: place in the order of what is needed most}, for the needed topics' functions."""
        out = {}
        for n, t in enumerate(self.needed()):
            for w in self.members[t["id"]]:
                out.setdefault(w, n)
        return out

    def summary(self, open_, free, near):
        """one line a topic: how much is open, free and almost done, and the share done in bytes."""
        out = []
        for t in self.list:
            mine = self.members[t["id"]]
            total = sum(self.facts[w][2] for w in mine)
            left = [w for w in mine if w in open_]
            left_bytes = sum(self.facts[w][2] for w in left)
            out.append({"id": t["id"], "name": t["name"], "what": t["what"], "needed": t["needed"], "why": t["why"],
                        "open": len(left), "free": sum(w in free for w in left), "open_bytes": left_bytes,
                        "done_percent": round(100 * (total - left_bytes) / total, 1) if total else None,
                        "almost_done": sum(self.almost(w, near.get(w)) for w in left)})
        return sorted(out, key=lambda t: (t["needed"] is None, t["needed"] or 0, -t["open_bytes"]))
