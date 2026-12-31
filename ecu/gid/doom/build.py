"""Builds Doom for the GID Delta: compiles engine/ and port/ and joins them with the game data.

    python3 ecu/gid/doom/build.py [-j N]                 Doom alone, all nine maps
    python3 ecu/gid/doom/build.py --menu                 Doom as a line in the board computer menu of our custom 8.0.0, first map only

Needs tools/v850_toolchain/build.sh and convert_wad.sh to have run once. Result in ~/.cache/ehuconnect/doom (menu version: doommenu.*):
  doomgid.elf / .map     the program with symbols
  doomgid.bin            flash image from 0x8000 to the end of the game data
"""
import argparse
import re
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).parent
CACHE = Path.home() / ".cache/ehuconnect"
CC = CACHE / "v850-elf/bin/v850-elf-gcc"
OUT = CACHE / "doom"
BASE, FLASH_END = 0x8000, 0x200000
BESIDE, CONST = 0x140000, 0x12B400                  # menu version (port/beside_stock.ld): program and data, constants
SHARED = [0x8010, 0x8040, 0x8050, 0x8060, 0x8090]   # vectors that Doom needs too, in the order of _shared_vectors in start.S
FAST = {"r_hotpath.iwram.c", "gid.c", "util.c", "v_video.c"}          # the rest is built for size
# No small data (-msda): the assembler gets its byte loads and symbol table wrong.
FLAGS = "-mv850e -fno-strict-aliasing -fno-common -ffreestanding -std=gnu2x -ffunction-sections -mdisable-callt -mno-prolog-function -w".split()


def symbols(elf):
    out = subprocess.run([CC.with_name("v850-elf-nm"), "-n", elf], check=True, capture_output=True, text=True).stdout
    return {m[2][1:] if m[2].startswith("_") else m[2]: int(m[1], 16) for m in re.finditer(r"^(\w+) \w (\S+)$", out, re.M)}


def menu_image(high, const, shared):
    """The custom 8.0.0 with a Doom section, and behind it Doom. Returns (raw_flash_from_8000, gbf_bytes)."""
    sys.path[:0] = [str(HERE.parents[2]), str(HERE)]
    from ecu.gid.custom.build_gid_custom import build_image
    from ecu.gid.custom.sections import jump
    from tools.gid_flash.gbf import gbf_header_checksum, parse_gbf
    from wad import logo
    patches = [(v, bytes.fromhex("63fffdff"), jump(v, shared + 16 * i)) for i, v in enumerate(SHARED)]      # was: st.w lp, -4[sp]
    raw, *_ = build_image(["sport", "service", "doom"], {(0x63, 0): logo()}, (CONST, const), patches)
    length, top = struct.unpack_from(">2I", raw, 16)
    app, tail = raw[0x1C:0x1C + length], raw[0x1C + length:]
    # Package as a validated 3-block GM GBF (0x8000 app+const, 0x13FFE0 footer, 0x140000 Doom+WAD) for tools.gid_flash
    payload = app + tail + high
    hdr = (
        struct.pack(">H", gbf_header_checksum(payload))
        + raw[2:11]
        + bytes([3])
        + struct.pack(">IIIIII", BASE, len(app), top, len(tail), BESIDE, len(high))
    )
    gbf = hdr + payload
    parse_gbf(gbf)  # self-check header & app checksums
    flat = (app.ljust(top - BASE, b"\xff") + tail).ljust(BESIDE - BASE, b"\xff") + high
    return flat, gbf


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-j", type=int, default=6)
    ap.add_argument("--keep-wad", action="store_true", help="use the game data as it is")
    ap.add_argument("--menu", action="store_true", help="beside the stock program, started from its board computer menu")
    a = ap.parse_args()
    name = "doommenu" if a.menu else "doomgid"
    if not a.keep_wad or not (OUT / f"{name}.wad").exists():
        subprocess.run([sys.executable, HERE / "wad.py", "-o", OUT / f"{name}.wad", *(["--maps", "1"] if a.menu else [])],
                       check=True, stdout=subprocess.DEVNULL)
    obj = OUT / ("obj_menu" if a.menu else "obj")
    obj.mkdir(parents=True, exist_ok=True)
    src = [*sorted((HERE / "engine/source").glob("*.c")), *sorted((HERE / "port").glob("*.[cS]"))]
    inc = [f"-I{HERE / d}" for d in ("port/libc", "engine/include", "port")]

    def cc(s):
        o = obj / (s.name + ".o")
        opt = "-O2" if s.name in FAST else "-Os"
        return o, subprocess.run([CC, opt, *FLAGS, *(["-DBESIDE_STOCK"] if a.menu else []), *inc, "-c", s, "-o", o], capture_output=True, text=True)
    with ThreadPoolExecutor(a.j) as ex:
        res = list(ex.map(cc, src))
    bad = [r.stderr for _, r in res if r.returncode]
    if bad:
        sys.exit("\n".join(bad))
    elf = OUT / f"{name}.elf"
    link = subprocess.run([CC, "-mv850e", "-nostdlib", "-Wl,--gc-sections", f"-Wl,-Map={OUT / name}.map",
                           f"-L{HERE / 'port'}", "-T", HERE / "port" / ("beside_stock.ld" if a.menu else "gid.ld"),
                    *[o for o, _ in res], "-o", elf], capture_output=True, text=True)
    if link.returncode:
        sys.exit(link.stderr)
    def contents(*sel):
        subprocess.run([CC.with_name("v850-elf-objcopy"), "-O", "binary", *sel, elf, OUT / "code.bin"], check=True)
        return (OUT / "code.bin").read_bytes()
    s = symbols(elf)
    start = BESIDE if a.menu else BASE
    const = contents("-j", ".rodata") if a.menu else b""
    code, wad = contents(*(["-R", ".rodata"] if a.menu else [])), (OUT / f"{name}.wad").read_bytes()
    at = s["_wad_start"] - start
    assert len(code) <= at
    img = code.ljust(at, b"\xff") + wad
    room = FLASH_END - start - len(img)
    print(f"program {at + len(const):,} + game data {len(wad):,}: {len(img):,} of {FLASH_END - start:,} bytes from {start:#x} ({room:,} free)"
          + (f", {len(const):,} from {CONST:#x}" if a.menu else ""))
    print(f"internal RAM: {s['_iram_end'] - s['_iram_start']:,} of 16,384 used, {s['_stack'] - s['_iram_end']:,} for the stack")
    print(f"external RAM: {s['_heap_start'] - 0x1000000:,} of 524,288 fixed, {s['_heap_end'] - s['_heap_start']:,} for the heap")
    if room < 0:
        sys.exit("does not fit")
    if a.menu:
        import hashlib
        img, gbf = menu_image(img, const, s["shared_vectors"])
        from ecu.gid.custom.build_gid_custom import VERSION_STR
        ver_path = OUT / f"{name}_{VERSION_STR}.gbf"
        ver_path.write_bytes(gbf)
        (OUT / f"{name}.gbf").write_bytes(gbf)
        sha = hashlib.sha256(gbf).hexdigest()[:12]
        print(f"wrote {ver_path} ({VERSION_STR}, sha256 {sha}, {len(gbf):,} bytes, validated 3-block GBF; also {OUT / f'{name}.gbf'})")
    (OUT / f"{name}.bin").write_bytes(img)


if __name__ == "__main__":
    main()
