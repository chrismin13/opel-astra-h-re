"""C++ method tables and log texts of the CID 8.0.0, from inventory_800.tsv and symbols/800.tsv.

  python3 ecu/cid/re/scripts/tables.py          # writes classes.tsv and strings_by_function.tsv
"""
import collections
import re
import sys
from pathlib import Path

RE = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RE.parents[2]))
from tools.gid_fw import Image                                           # noqa: E402

RODATA, END = 0xBADF0, 0x121288             # constants; the pictures and the FPGA image come later or have no pointers
im = Image("cid800")
d, B = im.d, im.base
lines = [x.rstrip("\n").split("\t") for x in open(RE / "symbols/800.tsv") if x.startswith("func\t")]
name = {int(c[1], 16): c[2] for c in lines}
inv = [dict(zip(("entry", "name", "bytes", "ninstr", "callees", "callers", "data"), x.rstrip("\n").split("\t")))
       for x in open(RE / "inventory_800.tsv").readlines()[1:]]


def cstr(a):
    if not RODATA <= a < END:
        return None
    s = d[a - B:d.find(b"\0", a - B)]
    return s.decode("latin1") if len(s) > 4 and all(31 < c < 127 or c in (9, 10, 13) for c in s) else None


strs, refs = collections.defaultdict(list), collections.defaultdict(list)
for r in inv:
    a = im.func_of(int(r["entry"], 16))                                  # Ghidra splits some functions in two
    for x in r["data"].split(","):
        m = re.match(r"(?:\?ram:)?0*([0-9a-f]+):", x)
        if m:
            v = int(m[1], 16)
            refs[v].append(a)
            s = cstr(v)
            if s and s not in strs[a]:
                strs[a].append(s)

# a zero pair, then {this offset, 0, function} pairs
tables, a = [], RODATA
while a < END:
    n = 0
    while im.u32(a + 8 * n + 4) in name and im.u16(a + 8 * n + 2) == 0:
        n += 1
    if n >= 2 and im.u32(a - 8) == 0 == im.u32(a - 4):
        tables.append((a - 8, n))
    a += 8 * n if n > 1 else 4
with open(RE / "classes.tsv", "w") as f:
    f.write("# C++ method tables of CID 8.0.0 (scripts/tables.py). An object holds the table address; method i is at table + 8 + 8 i.\n")
    f.write("table\tmethods\tclass_guess\tset_by\tfunctions\n")
    for t, n in tables:
        fs = [im.u32(t + 12 + 8 * i) for i in range(n)]
        g = collections.Counter(name[x].split("_")[0] for x in fs if "_" in name[x])
        by = ",".join(f"{x:06x}:{name[x]}" for x in dict.fromkeys(refs.get(t, [])))
        f.write(f"{t:06x}\t{n}\t{g.most_common(1)[0][0] if g else ''}\t{by}\t" + ",".join(f"{x:06x}:{name[x]}" for x in fs) + "\n")
with open(RE / "strings_by_function.tsv", "w") as f:
    f.write("addr\tname\tstrings\n")
    for a in sorted(x for x in strs if strs[x]):
        f.write(f"{a:06x}\t{name[a]}\t" + " | ".join(s.replace("\n", "\\n").replace("\r", "").replace("\t", " ") for s in strs[a]) + "\n")
print(len(tables), "class tables,", sum(bool(s) for s in strs.values()), "functions with texts")
