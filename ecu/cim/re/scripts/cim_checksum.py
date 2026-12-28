#!/usr/bin/env python3
"""CIM (Valeo A3300 / MC9S12DG128) program-checksum algorithm.

Reverse-engineered from the M:10.62 image. The application carries a directory of
9-byte records at CPU 0x4000 (linear 0xF8000):

    86 00 PP  START_hi START_lo  END_hi END_lo  CK_hi CK_lo
    ^marker  ^PPAGE    ^16-bit CPU start/end     ^stored checksum (one's complement)
    ...terminated by a 0x00 byte.

For every record the firmware runs (verify routines 0x0FD43A, and 0x0FD3FF which
also kicks the watchdog via 0x0F00FF during the long loop):

    A = B = 0
    for each byte from START up to (not including) END:
        A += 0x80                       ; adda #$80  -> sets carry if A was >= 0x80
        {B,A} <<= 1 through carry        ; rolb ; rola
        B ^= byte                        ; eorb 1,y+
    stored CK == (~((A<<8)|B)) & 0xFFFF  ; coma/comb then compare

So a block passes iff  one's_complement(accumulator) == stored word.

A whole-program flasher must recompute this for every modified block and write the
matching CK word back into the directory, or the module rejects the image at startup.

Verified: this reproduces all 9 stored checksums in the M:10.62 image (run with
--selftest, pointing at ~/Code/ghidra/cim/img/cim_10_lin.bin).

NOTE: nothing here talks to the car. This is an offline integrity calculator only.
"""
import argparse
import sys

# Linear image = full HCS12 address - 0xE0000 (the 128 KiB upper flash).
IMG_BASE = 0xE0000


def _rd(img: bytes, ppage: int, addr16: int) -> int:
    """Read one byte at CPU address addr16 under the given PPAGE, from a linear image."""
    if 0x4000 <= addr16 < 0x8000:        # fixed window -> 0xF8000
        lin = 0xF8000 + (addr16 - 0x4000)
    elif 0xC000 <= addr16 < 0x10000:     # fixed window -> 0xFC000
        lin = 0xFC000 + (addr16 - 0xC000)
    elif 0x8000 <= addr16 < 0xC000:      # paged window
        lin = (ppage << 14) | (addr16 & 0x3FFF)
    else:
        raise ValueError(f"address {addr16:#06x} not in a flash window")
    return img[lin - IMG_BASE]


def block_checksum(img: bytes, ppage: int, start: int, end: int) -> int:
    """Return the stored-form (one's-complement) checksum for CPU [start, end)."""
    a = b = carry = 0
    y = start
    while y != end:
        t = a + 0x80
        carry = 1 if t > 0xFF else 0
        a = t & 0xFF
        nc = (b >> 7) & 1          # rolb
        b = ((b << 1) | carry) & 0xFF
        carry = nc
        nc = (a >> 7) & 1          # rola
        a = ((a << 1) | carry) & 0xFF
        carry = nc
        b ^= _rd(img, ppage, y)
        y = (y + 1) & 0xFFFF
    return (~((a << 8) | b)) & 0xFFFF


def parse_table(img: bytes):
    """Yield (ppage, start, end, stored_ck) from the directory at CPU 0x4000."""
    o = 0xF8000 - IMG_BASE
    while img[o] != 0:
        if img[o] != 0x86:
            raise ValueError(f"bad record marker {img[o]:#04x} at linear {o + IMG_BASE:#07x}")
        ppage = img[o + 2]
        start = (img[o + 3] << 8) | img[o + 4]
        end = (img[o + 5] << 8) | img[o + 6]
        ck = (img[o + 7] << 8) | img[o + 8]
        yield ppage, start, end, ck
        o += 9


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("image", help="linear CIM flash image (0xE0000-0xFFFFF, 131072 bytes)")
    ap.add_argument("--selftest", action="store_true", help="recompute every block and compare to its stored word")
    args = ap.parse_args(argv)

    img = open(args.image, "rb").read()
    if len(img) != 0x20000:
        print(f"warning: expected 131072 bytes, got {len(img)}", file=sys.stderr)

    ok = True
    for ppage, start, end, ck in parse_table(img):
        comp = block_checksum(img, ppage, start, end)
        match = comp == ck
        ok &= match
        flag = "OK" if match else "FAIL"
        print(f"PPAGE {ppage:02x}  {start:04x}-{end:04x}  stored={ck:04x}  computed={comp:04x}  {flag}")
    if args.selftest:
        print("ALL MATCH" if ok else "MISMATCH")
        return 0 if ok else 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
