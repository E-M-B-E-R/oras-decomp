"""scripts/tidy_src.py on a made-up src/."""
import io
import sys
import tempfile
import unittest
from contextlib import redirect_stdout
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import tidy_src as t  # noqa: E402


class TidyTests(unittest.TestCase):
    def test_the_folder_of_a_class(self):
        self.assertEqual(t.home("app::bag::Bar"), ["app", "bag", "Bar"])
        self.assertEqual(t.home("N2nn3nex10TimedQueueINS0_1AEEE"), ["nn", "nex", "TimedQueue"])
        self.assertEqual(t.home("a::Vec<b::C>"), ["a", "Vec"])
        self.assertIsNone(t.home(""))

    def test_leftovers_go_and_known_classes_get_their_folder(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            def put(name, text):
                (root / name).parent.mkdir(parents=True, exist_ok=True)
                (root / name).write_text(text, encoding="utf-8")
            put("src/main/a/Net.cpp", "//! 0x00000010 x\n//! 0x00000020 y\n")
            put("src/main/unsorted/sub_00000010.cpp", "//! code.bin:0x00000010 z\n")       # a leftover
            put("src/main/unsorted/two.cpp", "//! 0x00000020 z\n//! 0x00000030 z\n")          # holds more: only listed
            put("src/main/unsorted/sub_00000040.cpp", "//! 0x00000040 z\n")
            put("src/DllX/unsorted/f.cpp", "//! DllX:0x00000004 z\n")
            put("src/DllX/unsorted/g.cpp", "//! DllX:0x00000008 z\n")                         # no class: stays
            put("config/as-v1.4/matched.csv", "where,symbol,source,key\n0x00000010,x,src/main/a/Net.cpp,k\n0x00000020,y,src/main/a/Net.cpp,k\n")
            put("config/as-v1.4/functions.csv", "module,start,class\ncode.bin,00000040,\nDllX,00000004,app::bag::Bar\nDllX,00000008,?\n")
            gone, repeats, moves = t.plan(root)
            self.assertEqual(gone, ["src/main/unsorted/sub_00000010.cpp"])
            self.assertEqual(list(repeats), ["0x00000020"])
            self.assertEqual(moves, {"src/DllX/unsorted/f.cpp": "src/DllX/app/bag/Bar/f.cpp"})
            with redirect_stdout(io.StringIO()):
                t.main(["--apply"], root)
            self.assertEqual((root / "src/DllX/app/bag/Bar/f.cpp").read_text(), "//! DllX:0x00000004 z\n")
            self.assertEqual(t.plan(root)[0::2], ([], {}))


if __name__ == "__main__":
    unittest.main()
