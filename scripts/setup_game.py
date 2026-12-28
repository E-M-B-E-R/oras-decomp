"""Put your own game files where the project needs them, the same way for everybody.

  python -I scripts/setup_game.py <folder or file> [more ...]

Give it the folder that holds your own Alpha Sapphire and its v1.4 update, dumped from your own
3DS and already decrypted (and armcc.zip, when you have it there). It looks through loose files
and through .3ds, .cci, .cxi, .app and .cia files, takes only the files whose SHA-256 is the one
in config/as-v1.4/orig.sha256, and copies them to orig/as-v1.4/. Omega Ruby too, when it is there.
From armcc.zip it unpacks the one compiler the project uses: ARM's armcc 4.1, build 1049.

Your files are only read, never changed, and nothing leaves your PC. It cannot decrypt anything:
it says when a file is still encrypted, and stops there. Then run scripts/doctor.py.
"""
import argparse
import hashlib
import mmap
import shutil
import struct
import sys
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
VERSIONS = {"as-v1.4": "Alpha Sapphire v1.4", "or-v1.4": "Omega Ruby v1.4"}
MAIN = "as-v1.4"
COMPILER = "4.1/b1049"
CONTAINERS = (".3ds", ".cci", ".cxi", ".app", ".cia", ".ncch")
CODE_MAX = 64 << 20


class Encrypted(Exception):
    pass


def align(n, to):
    return (n + to - 1) // to * to


def unpack_code(data):
    """an ExeFS .code that is stored compressed (backwards LZ77); None when it is not such data."""
    if len(data) < 8:
        return None
    sizes, extra = struct.unpack_from("<II", data, len(data) - 8)
    footer, packed = sizes >> 24, sizes & 0xFFFFFF
    total = len(data) + extra
    if not 8 <= footer <= 11 or not footer <= packed <= len(data) or not extra or total > CODE_MAX:
        return None
    out = bytearray(data) + bytearray(extra)
    src, dst, stop = len(data) - footer, total, len(data) - packed
    while src > stop:
        src -= 1
        flags = out[src]
        for bit in range(7, -1, -1):
            if src <= stop:
                break
            if flags >> bit & 1:
                if src - 2 < stop:
                    return None
                src -= 2
                pair = out[src] | out[src + 1] << 8
                length, back = (pair >> 12) + 3, (pair & 0xFFF) + 3
                if dst - length < stop or dst - 1 + back >= total:
                    return None
                for _ in range(length):
                    dst -= 1
                    out[dst] = out[dst + back]
            else:
                src, dst = src - 1, dst - 1
                if dst < stop:
                    return None
                out[dst] = out[src]
    return bytes(out)


def romfs_files(data, at):
    """(name, bytes) of the modules in a RomFS at `at`."""
    if data[at:at + 4] != b"IVFC":
        return
    master, = struct.unpack_from("<I", data, at + 8)
    block, = struct.unpack_from("<I", data, at + 0x4C)
    if block > 24:
        return
    base = at + align(0x60 + master, 1 << block)
    head = struct.unpack_from("<10I", data, base)
    if head[0] != 0x28:
        return
    pos, end, content = base + head[7], base + head[7] + head[8], base + head[9]
    while pos + 0x20 <= end:
        _, _, start, size, _, length = struct.unpack_from("<IIQQII", data, pos)
        if length > 1024:
            return
        name = data[pos + 0x20:pos + 0x20 + length].decode("utf-16-le", "replace")
        if name.endswith((".cro", ".crs")):
            yield name, data[content + start:content + start + size]
        pos += 0x20 + align(length, 4)


def program_files(data, at):
    """(name in orig/, bytes) of the program (NCCH) at `at`."""
    unit = 0x200 << data[at + 0x18E]
    exefs, romfs = struct.unpack_from("<I", data, at + 0x1A0)[0], struct.unpack_from("<I", data, at + 0x1B0)[0]
    if exefs:
        start = at + exefs * unit
        entries = [struct.unpack_from("<8sII", data, start + 16 * n) for n in range(10)]
        code = [(o, s) for name, o, s in entries if name.rstrip(b"\0") == b".code"]
        if not code:
            raise Encrypted
        for size in (0x400, 0x800):
            yield "exheader.bin", data[at + 0x200:at + 0x200 + size]
        offset, size = code[0]
        raw = data[start + 0x200 + offset:start + 0x200 + offset + size]
        yield "exefs/code.bin", raw
        full = unpack_code(raw)
        if full:
            yield "exefs/code.bin", full
    if romfs:
        start = at + romfs * unit
        if data[start:start + 4] != b"IVFC":
            raise Encrypted
        for name, body in romfs_files(data, start):
            yield "romfs/" + name, body


def container_files(data):
    """(name in orig/, bytes) of a .3ds, .cxi, .app or .cia."""
    if data[0x100:0x104] == b"NCSD":
        unit = 0x200 << data[0x18E]
        at = struct.unpack_from("<I", data, 0x120)[0] * unit
    elif data[0x100:0x104] == b"NCCH":
        at = 0
    elif len(data) > 0x2020 and struct.unpack_from("<I", data, 0)[0] == 0x2020:
        at = align(0x2020, 64)
        for size in struct.unpack_from("<III", data, 8):        # certificates, ticket, title metadata
            at = align(at + size, 64)
    else:
        raise Encrypted
    if data[at + 0x100:at + 0x104] != b"NCCH":
        raise Encrypted
    yield from program_files(data, at)


def manifest(root, version):
    out = {}
    path = root / "config" / version / "orig.sha256"
    for line in path.read_text(encoding="utf-8").splitlines() if path.is_file() else ():
        if line.strip() and not line.startswith("#"):
            digest, name = line.split(None, 1)
            out.setdefault(digest, []).append(name.strip())
    return out


def take_compiler(path, root):
    """unpack the project's compiler from armcc.zip. -> True when it was in there."""
    inner = COMPILER + "/"
    with zipfile.ZipFile(path) as z:
        names = [n.filename for n in z.infolist() if not n.is_dir()]
        exe = [n for n in names if ("/" + n).endswith("/" + inner + "bin/armcc.exe")]
        if not exe:
            return False
        prefix = exe[0][:-len("bin/armcc.exe")]
        target = (root / "toolchain" / "armcc" / COMPILER).resolve()
        for name in names:
            if not name.startswith(prefix):
                continue
            to = (target / name[len(prefix):]).resolve()
            if target not in to.parents:
                raise SystemExit(f"{path.name}: refused, it names a file outside its folder")
            to.parent.mkdir(parents=True, exist_ok=True)
            with z.open(name) as src, open(to, "wb") as dst:
                shutil.copyfileobj(src, dst)
    return True


def main(argv=None, root=ROOT, out=print):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("source", nargs="+")
    a = p.parse_args(argv)
    wanted, have = {v: manifest(root, v) for v in VERSIONS}, {v: set() for v in VERSIONS}
    for v, table in wanted.items():
        for digest, names in table.items():
            for name in names:
                f = root / "orig" / v / name
                if f.is_file() and hashlib.sha256(f.read_bytes()).hexdigest() == digest:
                    have[v].add(name)
    compiler = root / "toolchain" / "armcc" / COMPILER / "bin" / "armcc.exe"

    own, shared = {v: table.keys() - wanted[MAIN].keys() for v, table in wanted.items()}, {}

    def offer(body):
        digest = hashlib.sha256(body).hexdigest()
        for v, table in wanted.items():
            if v != MAIN and not have[v] and digest not in own[v]:      # the two games share files: only a file
                if digest in table:                                     # of its own shows that this one is here
                    shared.setdefault(v, {})[digest] = body
                continue
            found = {digest: body} if have[v] else {**shared.pop(v, {}), digest: body}
            for name, body in [(n, b) for d, b in found.items() for n in table.get(d, ())]:
                if name not in have[v]:
                    to = root / "orig" / v / name
                    to.parent.mkdir(parents=True, exist_ok=True)
                    to.write_bytes(body)
                    have[v].add(name)

    files, locked = [], []
    for given in a.source:
        path = Path(given)
        if not path.exists():
            raise SystemExit(f"{given}: not there")
        files += sorted(f for f in path.rglob("*") if f.is_file()) if path.is_dir() else [path]
    for f in files:
        kind = f.suffix.lower()
        try:
            if kind == ".zip" and not compiler.is_file() and zipfile.is_zipfile(f):
                if take_compiler(f, root):
                    out(f"compiler: armcc 4.1, build 1049, from {f.name}")
            elif kind in (".cro", ".crs"):
                offer(f.read_bytes())
            elif kind in (".bin", ".code", "") and 0 < f.stat().st_size <= CODE_MAX:
                body = f.read_bytes()
                offer(body)
                full = unpack_code(body) if "code" in f.name.lower() else None
                if full:
                    offer(full)
            elif kind in CONTAINERS and f.stat().st_size > 0x400:
                out(f"looking in {f.name} ...")
                with open(f, "rb") as h, mmap.mmap(h.fileno(), 0, access=mmap.ACCESS_READ) as data:
                    for _, body in container_files(data):
                        offer(body)
        except Encrypted:
            locked.append(f.name)
        except (struct.error, IndexError, zipfile.BadZipFile) as e:
            out(f"note  {f.name}: not readable ({e or type(e).__name__})")
        except OSError as e:
            out(f"note  {f.name}: {e.strerror or e}")

    done = True
    for v, label in VERSIONS.items():
        names = {n for ns in wanted[v].values() for n in ns}
        missing = sorted(names - have[v])
        if v != MAIN and not have[v]:
            continue                                # Omega Ruby is optional
        out(f"{label}: {len(names) - len(missing)} of {len(names)} files in place"
            + (f"; missing: {', '.join(missing[:4])}" + (" ..." if len(missing) > 4 else "") if missing else ""))
        if v == MAIN and missing:
            done = False
            if "exefs/code.bin" in missing or "exheader.bin" in missing:
                out("  the program (code.bin, exheader.bin) comes from the v1.4 update, not from the game itself")
    if locked and not done:
        out("not usable as they are: " + ", ".join(locked[:5]) + ". Still encrypted, or another kind of file. "
            "The project cannot decrypt a dump or explain how: your person does that first.")
    if not compiler.is_file():
        done = False
        out("no compiler yet: your person downloads armcc.zip (it holds ARM's armcc 4.1, build 1049) from the `compilers` "
            "release of https://github.com/decompme/compilers in the browser; then run this again with it")
    out("next: python -I scripts/doctor.py" if done else "not complete yet")
    return 0 if done else 1


if __name__ == "__main__":
    for stream in (sys.stdout, sys.stderr):         # a pipe on Windows may not know the é in a file's name
        stream.reconfigure(errors="replace")
    sys.exit(main())
