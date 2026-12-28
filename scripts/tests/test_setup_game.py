"""scripts/setup_game.py with made-up files: nothing here is from a game.
    python -m unittest discover -s scripts/tests -p test_setup_game.py
"""
import hashlib
import io
import struct
import sys
import tempfile
import unittest
import zipfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import setup_game as g  # noqa: E402

CODE = bytes(range(256)) * 8 + b"abcabcabcabc" * 100
HEADER = bytes(range(255, -1, -1)) * 4
MODULE, STATIC = b"CRO made up" * 50, b"CRS made up" * 9


def pack(data):
    """compress backwards as the ExeFS does: runs of three bytes and more, else single bytes."""
    body, pos = bytearray(), len(data)          # body is written back to front
    while pos > 0:
        flags, group = 0, bytearray()
        for bit in range(7, -1, -1):
            if pos <= 0:
                break
            best = (0, 0)
            for back in range(3, min(0x1002, len(data) - pos) + 1):
                n = 0
                while n < 18 and n < pos and data[pos - 1 - n] == data[pos - 1 - n + back]:
                    n += 1
                if n > best[0]:
                    best = (n, back)
                if n == 18:
                    break
            if best[0] >= 3:
                pair = (best[0] - 3) << 12 | (best[1] - 3)
                flags |= 1 << bit
                group += bytes([pair >> 8, pair & 255])
                pos -= best[0]
            else:
                group.append(data[pos - 1])
                pos -= 1
        body.append(flags)
        body += group
    packed = bytes(reversed(body))
    size = len(packed) + 8
    return packed + struct.pack("<II", 8 << 24 | size, len(data) - size)


def romfs(files):
    meta, content = b"", b""
    for name, body in files.items():
        raw = name.encode("utf-16-le")
        meta += struct.pack("<IIQQII", 0, 0xFFFFFFFF, len(content), len(body), 0xFFFFFFFF, len(raw)) + raw
        meta += b"\0" * (-len(raw) % 4)
        content += body + b"\0" * (-len(body) % 16)
    data_at = g.align(0x28 + len(meta), 16)
    level = struct.pack("<10I", 0x28, 0x28, 0, 0x28, 0, 0x28, 0, 0x28, len(meta), data_at) + meta
    head = bytearray(0x1000)
    head[:4] = b"IVFC"
    struct.pack_into("<I", head, 8, 0x20)
    struct.pack_into("<I", head, 0x4C, 12)
    return bytes(head) + level + b"\0" * (data_at - len(level)) + content


def ncch(code, files, scramble=False):
    exefs = bytearray(0x200) + code
    struct.pack_into("<8sII", exefs, 0, b".code", 0, len(code))
    if scramble:
        exefs[:16] = b"\x91" * 16
    exefs += b"\0" * (-len(exefs) % 0x200)
    head = bytearray(0xA00)
    head[0x100:0x104] = b"NCCH"
    head[0x200:0x600] = HEADER
    struct.pack_into("<I", head, 0x1A0, 5)
    struct.pack_into("<I", head, 0x1B0, 5 + len(exefs) // 0x200)
    return bytes(head) + bytes(exefs) + romfs(files)


class SetupTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root, self.src = Path(self.tmp.name) / "p", Path(self.tmp.name) / "dump"
        self.src.mkdir()
        (self.root / "config/as-v1.4").mkdir(parents=True)
        want = {"exheader.bin": HEADER, "exefs/code.bin": CODE, "romfs/DllX.cro": MODULE, "romfs/static.crs": STATIC}
        (self.root / "config/as-v1.4/orig.sha256").write_text(
            "# made up\n" + "".join(f"{hashlib.sha256(b).hexdigest()}  {n}\n" for n, b in want.items()))
        self.want = want

    def tearDown(self):
        self.tmp.cleanup()

    def go(self, *paths):
        out = []
        return g.main([str(p) for p in paths or [self.src]], self.root, out.append), "\n".join(out)

    def compiler(self):
        raw = io.BytesIO()
        with zipfile.ZipFile(raw, "w") as z:
            z.writestr("armcc/4.1/b1049/bin/armcc.exe", "x")
            z.writestr("armcc/4.1/b713/bin/armcc.exe", "other")
        (self.src / "armcc.zip").write_bytes(raw.getvalue())

    def in_place(self):
        for name, body in self.want.items():
            self.assertEqual((self.root / "orig/as-v1.4" / name).read_bytes(), body, name)

    def test_the_game_and_the_update_are_put_together(self):
        self.compiler()
        card = bytearray(0x4000)
        card[0x100:0x104] = b"NCSD"
        struct.pack_into("<I", card, 0x120, 0x20)
        (self.src / "game.3ds").write_bytes(bytes(card) + ncch(b"the old program!" * 9, {"static.crs": STATIC, "DllX.cro": b"old"}))
        cia = bytearray(g.align(0x2020, 64))
        struct.pack_into("<I", cia, 0, 0x2020)
        struct.pack_into("<III", cia, 8, 0x100, 0x50, 0x70)
        body = bytes(cia) + b"\1" * 0x100 + b"\2" * 0x80 + b"\3" * 0x80
        (self.src / "update.cia").write_bytes(body + ncch(pack(CODE), {"DllX.cro": MODULE, "other.bin": b"no"}))
        got, out = self.go()
        self.assertEqual(got, 0, out)
        self.in_place()
        self.assertTrue((self.root / "toolchain/armcc/4.1/b1049/bin/armcc.exe").is_file())
        self.assertFalse((self.root / "toolchain/armcc/4.1/b713").exists())
        self.assertEqual(self.go()[0], 0)                       # a second run changes nothing

    def test_loose_files_and_what_is_missing(self):
        self.compiler()
        (self.src / "code.bin").write_bytes(pack(CODE))
        (self.src / "DllX.cro").write_bytes(MODULE)
        got, out = self.go()
        self.assertEqual(got, 1)
        self.assertIn("2 of 4", out)
        self.assertIn("exheader.bin", out)
        (self.src / "exheader.bin").write_bytes(HEADER)
        (self.src / "static.crs").write_bytes(STATIC)
        self.assertEqual(self.go()[0], 0)
        self.in_place()

    def test_omega_ruby_is_set_up_only_when_it_is_there(self):
        self.compiler()
        theirs = {"exheader.bin": HEADER, "exefs/code.bin": b"another program" * 9, "romfs/static.crs": STATIC}
        (self.root / "config/or-v1.4").mkdir()
        (self.root / "config/or-v1.4/orig.sha256").write_text(
            "".join(f"{hashlib.sha256(b).hexdigest()}  {n}\n" for n, b in theirs.items()))
        for name, body in self.want.items():
            (self.src / name.split("/")[-1]).write_bytes(body)
        got, out = self.go()
        self.assertEqual((got, "Omega" in out), (0, False))
        self.assertFalse((self.root / "orig/or-v1.4").exists())     # though the two share files
        (self.src / "or").mkdir()
        (self.src / "or/code.bin").write_bytes(theirs["exefs/code.bin"])
        got, out = self.go()
        self.assertIn("Omega Ruby v1.4: 3 of 3", out)
        for name, body in theirs.items():
            self.assertEqual((self.root / "orig/or-v1.4" / name).read_bytes(), body)

    def test_an_encrypted_dump_is_named_and_left(self):
        (self.src / "a.cxi").write_bytes(ncch(CODE, {}, scramble=True))
        (self.src / "b.cia").write_bytes(b"\x55" * 0x5000)
        got, out = self.go()
        self.assertEqual(got, 1)
        self.assertIn("a.cxi, b.cia", out)
        self.assertIn("cannot decrypt", out)
        self.assertIn("armcc 4.1, build 1049", out)
        self.assertFalse((self.root / "orig").exists())

    def test_a_zip_cannot_write_outside(self):
        with zipfile.ZipFile(self.src / "armcc.zip", "w") as z:
            z.writestr("4.1/b1049/bin/armcc.exe", "x")
            z.writestr("4.1/b1049/../../../../../evil.txt", "x")
        with self.assertRaises(SystemExit):
            self.go()
        self.assertFalse((Path(self.tmp.name) / "evil.txt").exists())


if __name__ == "__main__":
    unittest.main()
