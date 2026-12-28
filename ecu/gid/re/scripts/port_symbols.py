"""Carry the names of 8.0.0 (symbols/800_*.tsv) over to 8.0.1 -> symbols/801.tsv.

  python3 ecu/gid/re/scripts/port_symbols.py

Columns: kind, address in 8.0.1, name, address in 8.0.0, note. note = "changed" when the function's code differs, "moved" when only offsets
or constants do (compare decomp/800 with decomp/801), "near" when the address was interpolated. Functions that only 8.0.1 has are listed at the end, with their
names from symbols/801_only.tsv.
Object fields and EEPROM addresses are not carried over: EEPROM is the same, object fields moved (notes/01).
"""
import csv
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(ROOT))
from tools.gid_fw import Diff  # noqa: E402

RE = ROOT / "ecu/gid/re"
status = {}
for r in open(RE / "functions.tsv"):
    c = r.rstrip("\n").split("\t")
    if len(c) > 4 and not r.startswith(("#", "addr")):
        status[c[0]] = {"const": "moved", "changed": "changed"}.get(c[4], "")
d = Diff("800", "801")
out, lost, seen = [], [], set()
for f in sorted(RE.glob("symbols/800_*.tsv")):
    for line in open(f):
        c = line.rstrip("\n").split("\t")
        if len(c) != 5 or c[0] not in ("func", "ram", "table", "class"):
            continue
        a, exact = d.fwd(int(c[1], 16))
        if a is None:
            lost.append(c[:3])
            continue
        seen.add(a)
        out.append((c[0], f"{a:0{len(c[1])}x}", c[2], c[1], status.get(c[1], "") or ("" if exact else "near")))
only = {c[1]: c[2] for c in (line.rstrip("\n").split("\t") for line in open(RE / "symbols/801_only.tsv")) if c[0] == "func"}
new = [r for r in csv.DictReader(open(RE / "inventory_801.tsv"), delimiter="\t") if int(r["entry"], 16) not in seen]
out.sort(key=lambda r: (r[0] != "func", int(r[1], 16)))
with open(RE / "symbols/801.tsv", "w") as f:
    f.write("# written by scripts/port_symbols.py from symbols/800_*.tsv\nkind\taddr\tname\taddr_800\tnote\n")
    f.writelines("\t".join(r) + "\n" for r in out)
    f.writelines(f"func\t{r['entry']}\t{only.get(r['entry'], r['name'])}\t\tonly in 8.0.1\n" for r in new)
print(f"{len(out)} names carried over, {len(lost)} not found: {lost[:12]}; {len(new)} functions only in 8.0.1, {sum(r['entry'] not in only for r in new)} of them without a name")
