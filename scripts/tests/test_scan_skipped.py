"""scripts/scan.py's reading of docs/findings/skipped.md, on a made-up list.
    python scripts/tests/test_scan_skipped.py
"""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import scan


class SkippedTests(unittest.TestCase):
    def read(self, text):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "skipped.md"
            path.write_text(text, encoding="utf-8")
            return scan.skipped(path)

    def test_single_and_pair(self):
        self.assertEqual(self.read("| code.bin:0x00000010, DllA:0x00000020 / 0x00000040 | differs | a reason |\n"),
                         {("code.bin", 0x10), ("DllA", 0x20), ("DllA", 0x40)})

    def test_range_takes_both_ends_and_what_lies_between(self):
        got = self.read("| DllA:0x00000100..0x00000200, DllB:0x00000300 | not C++ | a reason |\n")
        for address in (0x100, 0x102, 0x1FC, 0x200):
            self.assertIn(("DllA", address), got)
        for address in (0xFE, 0x202, 0x300):
            self.assertNotIn(("DllA", address), got)
        self.assertIn(("DllB", 0x300), got)

    def test_backwards_range_is_an_error(self):
        with self.assertRaises(ValueError):
            self.read("| DllA:0x00000200..0x00000100 | not C++ | a reason |\n")

    def test_only_the_first_column_counts(self):
        self.assertEqual(self.read("text DllA:0x00000010\n| DllA:0x00000020 | differs | like DllA:0x00000030..0x00000040 |\n"),
                         {("DllA", 0x20)})

    def test_no_file(self):
        self.assertEqual(scan.skipped(Path("does/not/exist.md")), set())


if __name__ == "__main__":
    unittest.main()
