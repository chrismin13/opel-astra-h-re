#!/usr/bin/env python3
"""Compares every instruction of cim_dis.py with GNU objdump (an independent HCS12 decoder).

  uv run --with capstone ecu/cim/re/scripts/check_dis.py IMG [OBJDUMP]

OBJDUMP: m68hc11-objdump, from the package binutils-m68hc1x. Without root:
  apt-get download binutils-m68hc1x && dpkg -x binutils-m68hc1x_*.deb x   ->  x/usr/bin/m68hc11-objdump
"""
import collections, re, subprocess, sys, tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from cim_dis import BASE, Prog  # noqa: E402

SAME = {("leas", "ins"), ("leas", "des"), ("orcc", "sei"), ("orcc", "sec"), ("andcc", "cli"), ("andcc", "clc"), ("tfr", "tap"),
        ("tfr", "tpa"), ("tfr", "tsx"), ("tfr", "tsy"), ("exg", "xgdx"), ("exg", "xgdy")}


def main():
    img, dump = sys.argv[1], sys.argv[2] if len(sys.argv) > 2 else "m68hc11-objdump"
    p = Prog(img)
    p = Prog(img, p.calls)
    slots = sorted(p.ins)
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        # each run of instructions, then padding, so that one difference cannot spill into the next run
        off, blob, end = {}, bytearray(), None
        for a in slots:
            if a != end:
                blob += b"\xa7" * 16
            off[len(blob)] = a
            blob += p.b[a - BASE:a - BASE + p.ins[a][2]]
            end = a + p.ins[a][2]
        blob += b"\xa7" * 16
        f.write(blob)
        f.flush()
        out = subprocess.run([dump, "-Dz", "-b", "binary", "-m", "m68hc12", f.name], capture_output=True, text=True, check=True).stdout
    od, last = {}, None
    for line in out.splitlines():
        c = line.split("\t")
        if len(c) < 2 or not re.match(r"\s*[0-9a-f]+:$", c[0]):
            continue
        n = len(c[1].split())
        if len(c) > 2:
            last = int(c[0].strip()[:-1], 16)
            od[last] = [n, c[2].strip()]
        else:
            od[last][0] += n
    bad = collections.defaultdict(list)
    for o, a in off.items():
        m, _, n = p.ins[a]
        g = od.get(o)
        if not g or g[0] != n or (g[1] != m and (m, g[1]) not in SAME):
            bad[m, tuple(g or ())].append(a)
    lap = [a for a in slots if any(a + k in p.ins for k in range(1, p.ins[a][2]))]
    for (m, g), v in bad.items():
        print(f"{len(v):5} {m} / objdump {g}: {' '.join(f'{x:06x}' for x in v[:6])}")
    print(f"{len(off)} instructions compared, {sum(map(len, bad.values()))} differ, {len(lap)} overlap {[hex(x) for x in lap[:6]]}")
    return bool(bad or lap)


if __name__ == "__main__":
    sys.exit(main())
