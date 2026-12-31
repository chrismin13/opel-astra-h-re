"""Writes engine/source/gid_tables.c: the renderer's lookup tables for a 104 x 112 view (208 x 112 dots).
The same formulas give GBADoom's own tables for its 120 x 128 view (checked by `python3 gen_tables.py --check <GBADoom>/source/tables.c`)."""
import re
import sys
from pathlib import Path

HERE = Path(__file__).parent
M = 1 << 32


def s32(v):
    v &= M - 1
    return v - M if v >> 31 else v


def numbers(text, name):
    m = re.search(rf"\b{name}\s*(?:\[[^\]]*\])+\s*=\s*\{{(.*?)\}}\s*;", text, re.S)
    return [int(x, 0) for x in re.findall(r"-?\b(?:0[xX][0-9a-fA-F]+|\d+)", re.sub(r"//.*|/\*.*?\*/", "", m[1]))]


def fdiv(a, b):
    q = (abs(a) << 16) // abs(b)
    return -q if (a ^ b) < 0 else q


def fmul(a, b):
    return a * b >> 16


def tables(ft, fs, W, VH, projy, light_div):
    """W: columns, VH: view rows, projy: vertical projection, light_div: see scalelight."""
    fc = fs[2048:]
    cxf = (W // 2) << 16
    focal = fdiv(cxf, ft[2048 + 1024])
    v2x = [-1 if t > 2 << 16 else W + 1 if t < -(2 << 16) else max(-1, min(W + 1, (cxf - fmul(t, focal) + 65535) >> 16)) for t in ft[:4096]]
    x2v = []
    for x in range(W + 1):
        i = next(i for i, v in enumerate(v2x) if v <= x)
        x2v.append(((i << 19) - 0x40000000) % M)
    vax = [0 if v == -1 else W if v == W + 1 else v for v in v2x]
    ys = [fdiv(projy << 16, abs(((i - VH // 2) << 16) + 32768)) for i in range(VH)]
    ds = [fdiv(65536, abs(fc[a >> 19])) for a in x2v[:W]]
    sl = [max(0, min(31, (15 - i) * 4 - min(k * 40 // light_div, 47) // 2)) for i in range(16) for k in range(160)]
    return {"viewangletox": vax, "xtoviewangle": x2v, "yslope": ys, "distscale": ds, "scalelight": sl}


def main():
    src = (HERE / "engine/source/tables.c").read_text()
    ft, fs = numbers(src, "finetangent"), numbers(src, "finesine")
    if "--check" in sys.argv:
        gba = Path(sys.argv[sys.argv.index("--check") + 1]).read_text()
        for n, v in tables(ft, fs, 120, 128, 128, 128).items():
            o = [x % M for x in numbers(gba, n)][:len(v)]
            d = [abs(s32(a % M - b)) for a, b in zip(v, o)]
            print(f"{n}: {len(v)} entries, {sum(map(bool, d))} differ, largest difference {max(d)}")
        return
    t = tables(ft, fs, 104, 112, 102, 102)
    out = ["/* Written by gen_tables.py: renderer tables for the GID's 104 x 112 view. Do not edit. */", '#include "tables.h"', ""]
    for n, ty, dim in (("viewangletox", "unsigned char", "[4096]"), ("xtoviewangle", "angle_t", "[105]"), ("yslope", "fixed_t", "[112]"),
                       ("distscale", "fixed_t", "[104]"), ("scalelight", "unsigned char", "[16][160]")):
        v = t[n]
        w = 160 if n == "scalelight" else 16
        rows = [",".join(f"{x}u" if ty == "angle_t" else str(x) for x in v[i:i + w]) for i in range(0, len(v), w)]
        if n == "scalelight":
            rows = [f"{{{r}}}" for r in rows]
        out.append(f"const {ty} {n}{dim} = {{\n" + ",\n".join(rows) + "\n};\n")
    (HERE / "engine/source/gid_tables.c").write_text("\n".join(out))
    print("xtoviewangle[0] =", t["xtoviewangle"][0])
    hot = (HERE / "engine/source/r_hotpath.iwram.c").read_text()
    assert f"clipangle = {t['xtoviewangle'][0]};" in hot, "clipangle in r_hotpath.iwram.c must be xtoviewangle[0]"


if __name__ == "__main__":
    main()
