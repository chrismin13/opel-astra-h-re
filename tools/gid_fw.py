#!/usr/bin/env python3
"""GID Delta firmware (8.0.0 = this car, 8.0.1), Corsa-D GID and colour display (CID) decoder, differ and address mapper.

Reads the images straight from the committed SPS database (sps/2011/blobs), so it needs
neither Ghidra nor an extracted .bin. Images are V850, linked at 0x7FE4 (file offset 0x1C
= reset vector 0x8000, as the image header says).

  python3 -m tools.gid_fw info
  python3 -m tools.gid_fw map --from 801 0x74326 0xc1968     # 8.0.1 address -> 8.0.0
  python3 -m tools.gid_fw diff                               # changed code, constants, data
  python3 -m tools.gid_fw funcs ecu/gid/re/functions.tsv     # function map of both versions
  python3 -m tools.gid_fw xref 800 "marriage"                # who uses a string / an address
  python3 -m tools.gid_fw dis 800 0x238de [end]
  python3 -m tools.gid_fw diff c801 c203ds                   # any two versions: Corsa normal / driving school
  python3 -m tools.gid_fw checksum                           # application checksum of every version
  python3 -m tools.gid_fw image 800 gid_delta_800.bin        # write the raw image
  python3 -m tools.gid_fw sweep 800 sweep_800.tsv            # input for tools/ghidra/SweepFix.java
"""
import argparse
import bisect
import collections
import functools
import gzip
import os
import re
import struct
import subprocess
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BLOBS = {'800': '8102313', '801': '8454383'}  # GID Delta: Astra-H / Zafira-B
# Corsa-D GID (S44xx). "ds" = driving school build.
CORSA = {'c800': '7736290', 'c102ds': '8067118', 'c801': '8454413', 'c203ds': '8483111',
         'c810': '9373254', 'c204ds': '9868870', 'c814ds': '9868867'}
# Colour display (CID), same program family. 6 MB of each image are pictures. cid800 = Astra-H / Zafira-B, same day as GID 800.
CID = {'cid800': '8102308', 'cid801': '8454378', 'cidc800': '7736282', 'cidc801': '8454408', 'cidc810': '9373251',
       'cidg800': '8102317', 'cidg801': '8454418', 'cide800': '8102325', 'cide801': '8454398'}  # c Corsa-D, g Gamma, e Epsilon
ALL = {**BLOBS, **CORSA, **CID}
RAM = (0x01000000, 0x01080000)
RAM_CID = (0x01000000, 0x01800000)
REG = ['r0', 'r1', 'r2', 'sp', 'gp', 'tp'] + ['r%d' % i for i in range(6, 30)] + ['ep', 'lp']
CC = ['v', 'l', 'e', 'nh', 'n', 'r', 'lt', 'le', 'nv', 'nl', 'ne', 'h', 'p', 'sa', 'ge', 'gt']
FMT1 = ['mov', 'not', 'divh', 'jmp', 'satsubr', 'satsub', 'satadd', 'mulh',
        'or', 'xor', 'and', 'tst', 'subr', 'sub', 'add', 'cmp']
FMT2 = ['mov', 'satadd', 'add', 'cmp', 'shr', 'sar', 'shl', 'mulh']
FMT6 = {0x30: 'addi', 0x31: 'movea', 0x32: 'movhi', 0x33: 'satsubi',
        0x34: 'ori', 0x35: 'xori', 0x36: 'andi', 0x37: 'mulhi'}

# text has the address-like operand removed; it is in val, and kind says what it is:
# call, bc (short branch), imm32, hi (movhi), lo (16-bit displacement), tab (switch table)
Ins = collections.namedtuple('Ins', 'addr len text kind val')


def s16(x):
    return x - 0x10000 if x & 0x8000 else x


class Image:
    def __init__(self, ver):
        self.ver = ver
        self.ram = RAM_CID if ver in CID else RAM
        with gzip.open(os.path.join(ROOT, 'sps/2011/blobs', ALL[ver])) as f:
            self.d = f.read()
        entry, self.length, self.flash_top = struct.unpack_from('>3I', self.d, 12)
        self.base = entry - 0x1C
        self.end = self.base + len(self.d)
        self.sec = {}
        for m in re.finditer(rb'\.(?:text|rodata|secinfo|ROM\.dat|bss|data)\0*', self.d):
            name = m.group().rstrip(b'\0').decode()
            a, n = struct.unpack_from('<II', self.d, m.start() + 8)
            if name not in self.sec and len(m.group()) <= 8 + 4 and n:
                self.sec[name] = (a, n)
        self.ts, self.te = self.sec['.text'][0], sum(self.sec['.text'])
        self.ins = self._sweep()
        self.index = {i.addr: n for n, i in enumerate(self.ins)}

    def u16(self, a):
        return struct.unpack_from('<H', self.d, a - self.base)[0]

    def u32(self, a):
        return struct.unpack_from('<I', self.d, a - self.base)[0]

    def _sweep(self):
        out, a = [], self.ts
        while a < self.te:
            i = self.decode(a)
            out.append(i)
            a += i.len
            if i.text.startswith('switch'):  # halfword table, ends where the first case starts
                end, ent = self.te, []
                while a + 2 * len(ent) < end:
                    o = s16(self.u16(a + 2 * len(ent))) * 2
                    if o > 0:
                        end = min(end, a + o)
                    ent.append(a + o)
                out.append(Ins(a, 2 * len(ent), 'table', 'tab', tuple(ent)))
                a += 2 * len(ent)
        return out

    def decode(self, a):
        def mk(n, text, kind=None, val=None):
            return Ins(a, n, text, kind, val)
        h = self.u16(a)
        op, r1, r2 = (h >> 5) & 0x3F, h & 31, h >> 11
        x, y = REG[r1], REG[r2]
        if op == 2 and r2 == 0:
            return mk(2, 'switch ' + x)
        if op == 3 and r2 == 0:
            return mk(2, 'jmp [%s]' % x)
        if op >> 2 == 0xB:
            d = ((h >> 11) << 4) | (((h >> 4) & 7) << 1)
            return mk(2, 'b' + CC[h & 15], 'bc', a + (d - 0x200 if d & 0x100 else d))
        if op < 0x10:
            if r2 == 0 and 4 <= op < 8:  # V850E reuses these codes to extend a byte / halfword
                return mk(2, '%s %s' % (('zxb', 'sxb', 'zxh', 'sxh')[op - 4], x))
            return mk(2, '%s %s,%s' % (FMT1[op], x, y) if op != 3 else 'sld/sst %04x' % h)
        if op < 0x18:
            if op == 0x10 and r2 == 0:
                return mk(2, 'callt %d' % (h & 63))
            signed = op < 0x14 or op == 0x17
            return mk(2, '%s %d,%s' % (FMT2[op - 16], r1 - 32 if signed and r1 & 16 else r1, y))
        if op < 0x2C:
            return mk(2, 'sld/sst %03x,%s' % (h & 0x7FF, y))
        h2 = self.u16(a + 2)
        if op == 0x31 and r2 == 0:
            return mk(6, 'mov32 ' + x, 'imm32', h2 | self.u16(a + 4) << 16)
        if op in (0x32, 0x33) and r2 == 0:
            return mk(4, 'dispose %04x,[%s]' % (h & 0x3F | h2 & 0xFFE0, REG[h2 & 31]))
        if op in (0x3C, 0x3D):
            if h2 & 1 and r2 == 0:
                n = {0x0B: 6, 0x13: 6, 0x1B: 8}.get(h2 & 31, 4)
                return mk(n, 'prepare ' + self.d[a - self.base:a - self.base + n].hex())
            if h2 & 1:
                return mk(4, 'ld.bu %s,%s' % (x, y), 'lo', s16(h2 & ~1 | op & 1))
            d = (h & 0x3F) << 16 | h2
            return mk(4, 'jr' if r2 == 0 else 'jarl ' + y, 'call', a + (d - 0x400000 if d & 0x200000 else d))
        if op in (0x30, 0x31):
            return mk(4, '%s %s,%s' % (FMT6[op], x, y), 'lo', s16(h2))
        if op == 0x32:
            return mk(4, 'movhi %s,%s' % (x, y), 'hi', h2)
        if op in FMT6:
            return mk(4, '%s %#x,%s,%s' % (FMT6[op], h2, x, y))
        if op in (0x38, 0x3A):
            return mk(4, '%s.b %s,%s' % ('ld' if op == 0x38 else 'st', x, y), 'lo', s16(h2))
        if op in (0x39, 0x3B):
            return mk(4, '%s.%s %s,%s' % ('ld' if op == 0x39 else 'st', 'hw'[h2 & 1], x, y), 'lo', s16(h2 & ~1))
        if op == 0x3E:
            return mk(4, '%s1 %s,%d' % (('set', 'not', 'clr', 'tst')[h >> 14], x, h >> 11 & 7), 'lo', s16(h2))
        if h2 & 1:
            return mk(4, 'ld.hu %s,%s' % (x, y), 'lo', s16(h2 & ~1))
        return mk(4, 'ext %04x %04x' % (h, h2))

    @functools.cached_property
    def values(self):
        """Per instruction: ('abs', address) with movhi pairs joined, ('off', n), ('call', a) or None."""
        hi, res = {}, []
        for i in self.ins:
            p = re.split('[ ,]', i.text)
            store = p[0][:3] == 'st.' or p[0][3:] == '1'
            v = None
            if i.kind == 'lo':
                v = ('abs', (hi[p[1]] + i.val) & 0xFFFFFFFF) if p[1] in hi else ('off', i.val)
            elif i.kind == 'imm32':
                v = ('abs', i.val)
            elif i.kind == 'call':
                v = ('call', i.val)
            res.append(v)
            if i.kind == 'hi' and p[1] == 'r0':
                hi[p[2]] = i.val << 16
            elif i.kind == 'call' and p[0] == 'jarl':
                for r in [1] + list(range(6, 20)):  # caller-saved
                    hi.pop(REG[r], None)
            elif not store and i.kind != 'bc' and p[0] not in ('cmp', 'tst'):
                hi.pop(p[-1], None)
        return res

    @functools.cached_property
    def funcs(self):
        f = {i.val for i in self.ins if i.text.startswith('jarl') and i.val in self.index} | {self.ts}
        local = {i.val for i in self.ins if i.kind == 'bc' or i.text == 'jr'}
        for i in self.ins:
            if i.kind == 'tab':
                local.update(i.val)
        for i, nx in zip(self.ins, self.ins[1:]):
            ends = i.text in ('jmp [lp]', 'jr') or i.text.startswith('dispose') and not i.text.endswith('[r0]')
            if ends and nx.addr not in local and nx.kind != 'tab':
                f.add(nx.addr)
        return sorted(f)

    @functools.cached_property
    def vcalls(self):
        """Indirect calls: the compiler loads the absolute return address into lp, then jmp [rX].

        Ghidra takes the jmp for the end of the function unless told otherwise. The return
        addresses also prove the load base: each one is the instruction after its jmp."""
        out, lp = set(), None
        for i, v, nx in zip(self.ins, self.values, self.ins[1:]):
            if i.text.split(',')[-1].split()[-1] == 'lp' and v and v[0] == 'abs':
                lp = v[1]
            elif i.text.startswith('jmp [r'):
                if lp == nx.addr:
                    out.add(i.addr)
                lp = None
        return out

    def func_of(self, a):
        n = bisect.bisect_right(self.funcs, a) - 1
        return self.funcs[n] if n >= 0 and a < self.te else None

    def cstr(self, a):
        """ASCII string at a, or None."""
        o = a - self.base
        if not 0 <= o < len(self.d):
            return None
        e = self.d.find(b'\0', o)
        s = self.d[o:e]
        ok = len(s) >= 4 and all(32 <= c < 127 or c in b'\r\n\t' for c in s)
        return s.decode('ascii') if ok else None


    def text_at(self, a):
        """ASCII or UTF-16 text at a (display strings are UTF-16LE), or ''."""
        s = self.cstr(a)
        if s:
            return repr(s)
        o, out = a - self.base, []
        while o + 1 < len(self.d) and len(out) < 80:
            c = self.d[o] | self.d[o + 1] << 8
            if not 0x20 <= c < 0x2100:
                return repr(''.join(out)) if c == 0 and len(out) > 1 else ''
            out.append(chr(c))
            o += 2
        return ''


def _align(ta, tb):
    """Aligned index pairs and (a, n, b, m) hunks, with git's histogram diff."""
    with tempfile.TemporaryDirectory() as t:
        for n, toks in (('a', ta), ('b', tb)):
            with open(os.path.join(t, n), 'w') as f:
                f.write('\n'.join(toks) + '\n')
        out = subprocess.run(['git', 'diff', '--no-index', '--no-color', '--histogram', '-U0', 'a', 'b'],
                             cwd=t, capture_output=True, text=True).stdout
    pairs, hunks, ia, ib = [], [], 0, 0
    for m in re.finditer(r'^@@ -(\d+)(?:,(\d+))? \+(\d+)(?:,(\d+))? @@', out, re.M):
        s1, n1, s2, n2 = (1 if x is None else int(x) for x in m.groups())
        s1 -= bool(n1)
        s2 -= bool(n2)
        assert s1 - ia == s2 - ib
        pairs += zip(range(ia, s1), range(ib, s2))
        hunks.append((s1, n1, s2, n2))
        ia, ib = s1 + n1, s2 + n2
    assert len(ta) - ia == len(tb) - ib
    pairs += zip(range(ia, len(ta)), range(ib, len(tb)))
    return pairs, hunks


class Diff:
    """Version a against version b."""

    def __init__(self, va='800', vb='801'):
        a, b = self.a, self.b = Image(va), Image(vb)
        self.pairs, self.hunks = _align([i.text for i in a.ins], [i.text for i in b.ins])
        self.code = {a.ins[x].addr: b.ins[y].addr for x, y in self.pairs}
        self.data, self.dhunks = {}, []
        lo = lambda im: im.sec['.rodata'][0]
        # everything after .text, word by word, with address-like words blanked for the alignment
        ta, tb = ([self._tok(im, im.u32(p)) for p in range(lo(im), im.end - 3, 4)] for im in (a, b))
        pr, hk = _align(ta, tb)
        for x, y in pr:
            self.data[lo(a) + 4 * x] = lo(b) + 4 * y
        self.dhunks = [(lo(a) + 4 * x, n, lo(b) + 4 * y, m) for x, n, y, m in hk]
        self.votes = collections.defaultdict(collections.Counter)  # RAM, from aligned operands
        for x, y in self.pairs:
            p, q = a.values[x], b.values[y]
            if p and q and p[0] == q[0] == 'abs':
                self.votes[p[1]][q[1]] += 1
        self._ram = sorted(k for k in self.votes if a.ram[0] <= k < a.ram[1])

    @staticmethod
    def _tok(im, v):
        if im.te <= v < im.end:
            return 'P' + im.text_at(v)  # pointers to strings match by content
        return 'P' if im.ts <= v < im.te or im.ram[0] + 0x100 <= v < im.ram[1] else '%08x' % v

    def fwd(self, v):
        """Address in a -> (address in b, exact), or (None, False)."""
        if v < self.a.ts:
            return v, True
        if v < self.a.te:
            for k in range(8):
                if v - k in self.code:
                    return self.code[v - k] + k, k == 0
            return None, False
        if v < self.a.end:
            e = self.data.get(v & ~3)
            return (None, False) if e is None else (e + (v & 3), True)
        if v in self.votes:
            return self.votes[v].most_common(1)[0][0], True
        n = bisect.bisect(self._ram, v)  # RAM nobody addresses directly: both neighbours must agree
        if self.a.ram[0] <= v < self.a.ram[1] and 0 < n < len(self._ram):
            lo, hi = ((self.votes[k].most_common(1)[0][0] - k) for k in self._ram[n - 1:n + 1])
            if lo == hi:
                return v + lo, True
        return None, False

    def back(self, v):
        if not hasattr(self, '_inv'):
            self._inv = {y: x for x, y in self.code.items()}
            self._inv.update({y: x for x, y in self.data.items()})
            for k, c in self.votes.items():
                self._inv.setdefault(c.most_common(1)[0][0], k)
        if v < self.b.ts:
            return v, True
        if v in self._inv:
            return self._inv[v], True
        for k in range(1, 8 if v < self.b.te else 4):
            if v - k in self._inv and v < self.b.end:
                return self._inv[v - k] + k, v >= self.b.te
        return None, False

    def same(self, u, v):
        return u == v or self.fwd(u)[0] == v or v in self.votes.get(u, ())

    @functools.cached_property
    def fmap(self):
        """[(a_func, b_func, status, [notes])] in 8.0.1 order, removed ones last."""
        a, b = self.a, self.b
        hit = collections.defaultdict(collections.Counter)
        for x, y in self.code.items():
            hit[b.func_of(y)][a.func_of(x)] += 1
        edits, consts = collections.Counter(), collections.defaultdict(list)
        for s1, n1, s2, n2 in self.hunks:
            fs = {b.func_of(b.ins[k].addr) for k in range(s2, s2 + n2)} or \
                 {b.func_of(b.ins[max(s2 - 1, 0)].addr)}
            for f in fs:
                edits[f] += max(n1, n2)
        for x, y in self.pairs:
            p, q = a.values[x], b.values[y]
            if p and q and p != q and p[0] != 'call' and not (p[0] == q[0] == 'abs' and self.same(p[1], q[1])):
                consts[b.func_of(b.ins[y].addr)].append((p[1], q[1]))
        out, used = [], set()
        for f in b.funcs:
            if not hit[f]:
                out.append((None, f, 'added', []))
                continue
            g = hit[f].most_common(1)[0][0]
            used.add(g)
            st = 'changed' if edits[f] else 'const' if consts[f] else 'same'
            out.append((g, f, st, sorted(set(consts[f]))))
        return out + [(g, None, 'removed', []) for g in a.funcs if g not in used]


def func_strings(im):
    out = collections.defaultdict(list)
    for i, v in zip(im.ins, im.values):
        if v and v[0] == 'abs' and im.te <= v[1] < im.end:
            s = im.cstr(v[1])
            if s and s not in out[im.func_of(i.addr)]:
                out[im.func_of(i.addr)].append(s)
    return out


def cmd_info(_):
    for v in ALL:
        im = Image(v)
        bad = sum(i.val not in im.index for i in im.ins if i.kind in ('call', 'bc'))
        print('%s: base %#x, end %#x, %d bytes; .text %#x+%#x: %d instructions, %d functions, '
              '%d virtual calls, %d branches leave .text or miss an instruction start' %
              (v, im.base, im.end, len(im.d), im.ts, im.te - im.ts, len(im.ins), len(im.funcs), len(im.vcalls), bad))
        for n, (s, l) in sorted(im.sec.items(), key=lambda kv: kv[1]):
            print('   %-9s %#010x %#8x' % (n, s, l))


def app_checksum(d):
    """Checksum the firmware itself tests (0xA58A4 in 8.0.1): 0 minus every byte of 0x8000-0x13FFFB,
    16 bits, big-endian in the last two bytes of flash. Flash between the image and its trailer is FF."""
    top = struct.unpack_from('>I', d, 20)[0]
    body, trailer = d[0x1C:-0x20], d[-0x20:-4]
    return -(sum(body) + 0xFF * (top - 0x8000 - len(body)) + sum(trailer)) & 0xFFFF


def gbf_header_checksum(d):
    """GM GBF 2-byte header checksum: 16-bit sum of (-b & 0xFF) over payload after header."""
    hl = 12 + 8 * d[11]
    return sum((-b) & 0xFF for b in d[hl:]) & 0xFFFF


def cmd_checksum(_):
    for v in ALL:
        d = Image(v).d
        got, want = app_checksum(d), struct.unpack('>H', d[-2:])[0]
        hgot, hwant = gbf_header_checksum(d), struct.unpack('>H', d[:2])[0]
        print('%-7s app %04x/%04x %-5s  hdr %04x/%04x %s' % (
            v, want, got, 'ok' if got == want else 'WRONG',
            hwant, hgot, 'ok' if hgot == hwant else 'WRONG'))


def cmd_map(o):
    to = o.to or {'800': '801', '801': '800'}.get(o.frm, '801')
    f = Diff(o.frm, to).fwd
    for x in o.addr:
        r, exact = f(int(x, 0))
        print(x, '->', '(no counterpart)' if r is None else '%#x%s' % (r, '' if exact else ' (mid-instruction)'))


def hexs(x):
    return '-' if x is None else '%06x' % x


def cmd_diff(o):
    d = Diff(o.a or '800', o.b or '801')
    a, b = d.a, d.b
    print('instructions: %d -> %d, %d aligned, %d hunks (-%d +%d)' % (
        len(a.ins), len(b.ins), len(d.pairs), len(d.hunks), sum(h[1] for h in d.hunks), sum(h[3] for h in d.hunks)))
    print('functions:', dict(collections.Counter(m[2] for m in d.fmap)))
    st = func_strings(b), func_strings(a)
    for g, f, s, c in d.fmap:
        if s == 'same':
            continue
        shown = ' '.join('%d>%d' % p for p in c[:12]) + (' ...' if len(c) > 12 else '')
        strs = (st[0].get(f) if f else st[1].get(g)) or []
        print('%s %s %-7s %s %s' % (hexs(g), hexs(f), s, shown, strs[:2] or ''))
    print('\ndata hunks (after .text)')
    for x, n, y, m in d.dhunks:
        print('%06x+%d %06x+%d\n  - %r\n  + %r' % (x, 4 * n, y, 4 * m, a.d[x - a.base:][:4 * n][:200],
                                                   b.d[y - b.base:][:4 * m][:400]))
    bad = [(x, y) for x, y in d.data.items() if not d.same(a.u32(x), b.u32(y))]
    print('aligned data words that differ and are not a moved address:', len(bad))
    for x, y in bad:
        print('  %06x %06x  %08x %08x  %s' % (x, y, a.u32(x), b.u32(y), a.text_at(a.u32(x))))


def cmd_funcs(o):
    d = Diff()
    sa, sb = func_strings(d.a), func_strings(d.b)
    ends = {}
    for im in (d.a, d.b):
        ends.update({(im.ver, f): e for f, e in zip(im.funcs, im.funcs[1:] + [im.te])})
    with open(o.out, 'w') as f:
        f.write('# GID Delta function map, written by: python3 -m tools.gid_fw funcs\n')
        f.write('addr_800\taddr_801\tsize_800\tsize_801\tstatus\tstrings\n')
        for g, h, s, _ in d.fmap:
            strs = sb.get(h) if h else sa.get(g)
            f.write('\t'.join((hexs(g), hexs(h), str(ends['800', g] - g) if g else '-',
                               str(ends['801', h] - h) if h else '-', s,
                               ' | '.join(repr(x)[1:-1] for x in (strs or [])[:4]))) + '\n')


def cmd_xref(o):
    im = Image(o.ver)
    try:
        want = int(o.what, 0)
        hit = lambda v: v == want
    except ValueError:
        hit = lambda v: im.te <= v < im.end and o.what in (im.cstr(v) or '')
    for i, v in zip(im.ins, im.values):
        if v and v[0] != 'off' and hit(v[1]):
            print('%06x in %06x  %-16s %#x %r' % (i.addr, im.func_of(i.addr), i.text, v[1], im.cstr(v[1]) or ''))
    for p in range(im.sec['.rodata'][0], im.end - 3, 4):
        if hit(im.u32(p)):
            print('%06x data word  %#x' % (p, im.u32(p)))


def cmd_dis(o):
    im = Image(o.ver)
    s = int(o.start, 0)
    e = int(o.end, 0) if o.end else next((f for f in im.funcs if f > s), im.te)
    for i, v in zip(im.ins, im.values):
        if s <= i.addr < e:
            note = ''
            if v and v[0] != 'off':
                note = '%#x' % v[1] + (' %r' % im.cstr(v[1]) if v[0] == 'abs' and im.cstr(v[1]) else '')
            elif i.val is not None:
                note = '%#x' % i.val if i.kind in ('bc', 'hi') else str(i.val)
            print('%06x  %-24s %s' % (i.addr, i.text, note))


def cmd_image(o):
    with open(o.out, 'wb') as f:
        f.write(Image(o.ver).d)


def cmd_sweep(o):
    im = Image(o.ver)
    fs = set(im.funcs)
    with open(o.out, 'w') as f:
        f.write('#\t%x\t%x\t%x\n' % (im.ts, im.te, im.sec['.ROM.dat'][0]))
        for i in im.ins:
            f.write('%x\t%d\t%s\n' % (i.addr, i.len, 'T' if i.kind == 'tab' else 'F' if i.addr in fs
                                         else 'C' if i.addr in im.vcalls else 'I'))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = p.add_subparsers(required=True)

    def cmd(name, fn, *args):
        q = sp.add_parser(name)
        for a in args:
            q.add_argument(a, **({'choices': list(ALL)} if a == 'ver' else {'nargs': '?'} if a in ('end', 'a', 'b') else {}))
        q.set_defaults(fn=fn)
        return q
    cmd('info', cmd_info)
    cmd('checksum', cmd_checksum)
    cmd('diff', cmd_diff, 'a', 'b')
    q = cmd('map', cmd_map)
    q.add_argument('--from', dest='frm', choices=list(ALL), default='801')
    q.add_argument('--to', choices=list(ALL))
    q.add_argument('addr', nargs='+')
    cmd('funcs', cmd_funcs, 'out')
    cmd('xref', cmd_xref, 'ver', 'what')
    cmd('dis', cmd_dis, 'ver', 'start', 'end')
    cmd('image', cmd_image, 'ver', 'out')
    cmd('sweep', cmd_sweep, 'ver', 'out')
    o = p.parse_args()
    o.fn(o)


if __name__ == '__main__':
    main()
