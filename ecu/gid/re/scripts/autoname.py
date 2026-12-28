"""Names that the firmware itself gives away: functions that log "Class::Method" or "Method()", 8.0.0.

  python3 ecu/gid/re/scripts/autoname.py          # writes symbols/auto.tsv, classes.tsv and strings_by_function.tsv
"""
import collections
import csv
import re
import sys
from pathlib import Path

RE = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RE.parents[2]))
from tools.gid_fw import Image                                           # noqa: E402

im = Image("800")
d, B = im.d, im.base
rows = list(csv.DictReader(open(RE / "inventory_800.tsv"), delimiter="\t"))
fn = {int(r["entry"], 16): r for r in rows}
known = {int(r["addr_800"], 16): r["name"] for r in csv.DictReader(open(RE / "symbols/gid_symbols.tsv").readlines()[1:], delimiter="\t")
         if r["addr_800"] and r["kind"] == "func"}


def cstr(a):
    if not 0xC0000 <= a < 0xF31D0:
        return None
    s = d[a - B:d.find(b"\0", a - B)]
    return s.decode("latin1") if len(s) > 4 and all(31 < c < 127 or c in (9, 10, 13) for c in s) else None


strs = collections.defaultdict(list)
refs = collections.defaultdict(list)
for a, r in fn.items():
    for x in r["data"].split(","):
        m = re.match(r"(?:\?ram:)?0*([0-9a-f]+):", x)
        if m:
            v = int(m[1], 16)
            refs[v].append(a)
            s = cstr(v)
            if s and s not in strs[a]:
                strs[a].append(s)

STOP = {"Error", "Unknown", "Invalid", "Message", "Msg", "Time", "Type", "State", "Test", "Template", "WOD"}
owner = collections.defaultdict(collections.Counter)
for a, ss in strs.items():
    for s in ss:
        m = re.match(r"~?([A-Z]\w+)\s?::\s?(~?\w+)", s) or re.match(r"()([A-Z][A-Za-z]+[a-z][A-Z]?\w*)\s?\(\)", s)
        if m and m[2] not in STOP:
            owner[a][(m[1] + "_" if m[1] else "") + m[2]] += 3 if "+++" in s or "---" in s else 1
        m = re.match(r"(?:\w+: )([A-Z][a-z]+(?:[A-Z][a-z]+)+)\(\)", s)
        if m:
            owner[a][m[1]] += 1
names, used = {}, collections.Counter(known.values())
for a, c in sorted(owner.items()):
    if a in known:
        continue
    n, k = c.most_common(1)[0]
    used[n] += 1
    names[a] = (n if used[n] == 1 else f"{n}_{a:x}", k)

with open(RE / "symbols/auto.tsv", "w") as f:
    f.write("# From log texts by scripts/autoname.py: the text names the function that prints it, or the one it is about. Not read by hand.\n")
    f.write("kind\taddr_801\taddr_800\tname\tcomment\n")
    from tools.gid_fw import Diff
    df = Diff("800", "801")
    for a, (n, k) in sorted(names.items()):
        to, ok = df.fwd(a)
        f.write(f"func\t{f'{to:06x}' if ok else ''}\t{a:06x}\t{n}\tlogs \"{strs[a][0][:70].strip()}\"\n".replace("\r", " ").replace("\\n", " "))

# class tables: a zero pair, then {this offset, 0, function} pairs
tables, a = [], 0xC0000
while a < 0xF31D0:
    n = 0
    while im.u32(a + 8 * n + 4) in fn and im.u16(a + 8 * n + 2) == 0:
        n += 1
    if n >= 2 and im.u32(a - 8) == 0 == im.u32(a - 4):
        tables.append((a - 8, n))
    a += 8 * n if n > 1 else 4
allnames = {**{k: v[0] for k, v in names.items()}, **known}
with open(RE / "classes.tsv", "w") as f:
    f.write("# C++ method tables of 8.0.0 (scripts/autoname.py). An object holds the table address; method i is at table + 8 + 8 i.\n")
    f.write("table\tmethods\tclass_guess\tset_by\tfunctions\n")
    for t, n in tables:
        fs = [im.u32(t + 12 + 8 * i) for i in range(n)]
        g = collections.Counter(allnames[x].split("_")[0] for x in fs if x in allnames and "_" in allnames[x])
        f.write(f"{t:06x}\t{n}\t{g.most_common(1)[0][0] if g else ''}\t{','.join(f'{x:06x}' for x in refs.get(t, []))}\t"
                + ",".join(f"{x:06x}" + (":" + allnames[x] if x in allnames else "") for x in fs) + "\n")
with open(RE / "strings_by_function.tsv", "w") as f:
    f.write("addr\tname\tstrings\n")
    for a in sorted(strs):
        f.write(f"{a:06x}\t{allnames.get(a, '')}\t" + " | ".join(s.replace("\n", "\\n").replace("\r", "").replace("\t", " ") for s in strs[a]) + "\n")
print(len(names), "names,", len(tables), "class tables,", len(strs), "functions with texts")
