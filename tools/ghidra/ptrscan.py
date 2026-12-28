#!/usr/bin/env python3
"""Find 32-bit string pointers in the raw GID image by scanning (old approach).

Replaced by `python3 -m tools.gid_fw xref`, which decodes the instructions and needs no
listing export. Needs a listing made at base 0x7FE4.

Usage: python3 tools/ghidra/ptrscan.py <image.bin> <asm.txt> [lo] [hi]
"""
import struct
import sys
import re
import bisect

BASE = 0x7FE4          # file offset 0 == this address
RODATA_LO = 0x0C1618
RODATA_HI = 0x0F2D48

def load_functions(asm_path):
    starts, names = [], []
    pat = re.compile(r'^; ==== (\S+) @ (?:ram:)?([0-9a-fA-F]+)')
    with open(asm_path, 'r', errors='replace') as f:
        for line in f:
            m = pat.match(line)
            if m:
                starts.append(int(m.group(2), 16))
                names.append(m.group(1))
    order = sorted(range(len(starts)), key=lambda i: starts[i])
    return [starts[i] for i in order], [names[i] for i in order]

def main():
    img = open(sys.argv[1], 'rb').read()
    starts, names = load_functions(sys.argv[2])
    lo = int(sys.argv[3], 0) if len(sys.argv) > 3 else RODATA_LO
    hi = int(sys.argv[4], 0) if len(sys.argv) > 4 else RODATA_HI

    def fn_at(addr):
        i = bisect.bisect_right(starts, addr) - 1
        return (names[i], starts[i]) if i >= 0 else ('?', 0)

    hits = []
    for off in range(0, len(img) - 3, 4):
        ptr = struct.unpack_from('<I', img, off)[0]
        if lo <= ptr < hi:
            addr = off + BASE
            # only record if the pointer looks deliberate: target is preceded by NUL
            toff = ptr - BASE
            if toff <= 0 or img[toff - 1] != 0:
                continue
            end = img.find(b'\x00', toff)
            s = img[toff:end].decode('ascii', 'replace')
            if len(s) < 3 or any(ord(c) < 32 for c in s):
                continue
            hits.append((addr, ptr, fn_at(addr), s))

    by_fn = {}
    for addr, ptr, (fname, fentry), s in hits:
        by_fn.setdefault((fname, fentry), []).append((addr, ptr, s))

    print(f'# {len(hits)} string pointers from {len(by_fn)} functions')
    for (fname, fentry), items in sorted(by_fn.items(), key=lambda kv: -len(kv[1])):
        print(f'\n## {fname} @ 0x{fentry:06x}  ({len(items)} refs)')
        for addr, ptr, s in items[:25]:
            print(f'   0x{addr:06x} -> 0x{ptr:06x}  {s[:80]}')

if __name__ == '__main__':
    main()
