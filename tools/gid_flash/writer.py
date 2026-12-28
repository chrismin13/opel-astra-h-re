"""Talks to our own flash driver in the GID (loader/loader.c) and uses it to check, test and write the program.

A block of 64 KB is put together in the GID's RAM from what is in flash now plus the bytes that differ, checked there, and only
then written. Until write() runs, nothing in flash has changed.
"""
import struct
import zlib
from pathlib import Path

from .gbf import ROOT, GbfImage, load_gbf, load_stock_800, wrap_ram_sbl

LOADER = Path(__file__).parent / "loader" / "loader.bin"
TX, RX = 0x247, 0x647
BEGIN, MISSING, CRC, COPY, FILL, PROGRAM, ERASE, INFO, EXIT = 0x80, 0x81, 0x82, 0x85, 0x86, 0x87, 0x88, 0x8E, 0x8F
SAYS = ("ok", "already the same", "bad argument", "the block in RAM is not right", "the program is still marked as good",
        "the chip protects this block", "erasing failed", "writing failed", "unknown flash chip")
PAGE, APP_PAGES, PAGES, MARK_PAGE, TEST_PAGE = 0x10000, 0x14, 0x20, 0x13, 0x1F
SLOTS = 8
PACKET = 127 * 7
BOOT_CRC = 0x2d366eb1            # of the bootloader we know inside out and have simulated
SLOWEST = 0.002


class WriterError(Exception):
    pass


def memory(img: GbfImage) -> bytes:
    """What the image puts at 0x0000..0x1FFFFF (full 2 MB chip); 0xFF where it says nothing."""
    m = bytearray(b"\xff" * (PAGES * PAGE))
    o = img.header_len
    for a, n in img.blocks:
        m[a:a + n] = img.raw[o:o + n]
        o += n
    return bytes(m)


def part(page):
    """Offset in the 64 KB block where we begin: the first half of block 0 is the bootloader's."""
    return 0 if page else 0x8000


def known_images():
    """[(name, memory)] of every program we have at hand; their blocks serve as a starting point."""
    out = [("stock 8.0.0", memory(load_stock_800()))]
    candidates = sorted(Path(ROOT, "ecu/gid/custom").glob("*.delta")) + sorted(Path(ROOT, "ecu/gid/custom").glob("*.gbf"))
    doom_gbf = Path.home() / ".cache/ehuconnect/doom/doommenu.gbf"
    if doom_gbf.exists():
        candidates.append(doom_gbf)
    for p in candidates:
        m = memory(load_gbf(str(p)))
        if all(m != x for _, x in out):
            out.append((p.stem, m))
    return out


def differences(old, new, join=28):
    """[(offset, bytes)] that turn old into new. Neighbours closer than `join` bytes go together: a packet costs four frames."""
    out, i, n = [], 0, len(new)
    while i < n:
        if old[i:i + 256] == new[i:i + 256]:
            i += 256
            continue
        if old[i] == new[i]:
            i += 1
            continue
        end = last = i
        while end < n and end - last <= join:
            if old[end] != new[end]:
                last = end
            end += 1
        out.append((i, new[i:last + 1]))
        i = last + 1
    return out


class Writer:
    def __init__(self, link, log):
        self.link, self.log = link, log
        self.packet = 0
        self.frames = self.lost = 0

    # ---- one question, one answer; every command may be repeated safely
    def ask(self, *data, timeout=1.0, tries=8, same=1, match=None):
        """match: what the answer must look like if it does not simply repeat the first `same` bytes of the command."""
        cmd = bytes(data).ljust(8, b"\0")
        for _ in range(tries):
            self.link.drain()
            self.link.send(TX, cmd)
            end = self.link.now() + timeout
            while (left := end - self.link.now()) > 0:
                f = self.link.recv(left, accept_ids={RX})
                if f and (match(f[1]) if match else f[1][:same] == cmd[:same]):
                    return f[1]
        raise WriterError(f"our flash driver does not answer (command {cmd.hex()})")

    def info(self, **k):
        d = self.ask(INFO, **k)
        return {"version": d[1], "maker": d[2], "chip": d[4] << 8 | d[5], "mark": d[6] << 8 | d[7]}

    def crc(self, at, length, ram=False):
        """CRC-32 of flash (or of our RAM)."""
        cmd = bytes([CRC, ram]) + at.to_bytes(3, "big") + length.to_bytes(3, "big")
        return int.from_bytes(self.ask(*cmd, timeout=3.0, same=4)[4:8], "big")

    def page_crcs(self):
        return [self.crc(p * PAGE + part(p), PAGE - part(p)) for p in range(PAGES)]

    # ---- filling RAM
    def send(self, at, data):
        """Up to 889 bytes to RAM. Lost frames are asked for and sent again."""
        self.packet = self.packet % 200 + 1
        r = self.ask(BEGIN, *at.to_bytes(3, "big"), *len(data).to_bytes(2, "big"), self.packet,
                     match=lambda d: d[:2] == bytes([BEGIN, self.packet]))
        if r[2]:
            raise WriterError(f"RAM address {at:#x} refused")
        todo = range(0, (len(data) + 6) // 7)
        first = len(todo)
        for turn in range(200):
            for i in todo:
                self.link.send(TX, bytes([i]) + data[7 * i:7 * i + 7].ljust(7, b"\0"), cf=True)
                self.frames += 1
            r = self.ask(MISSING, self.packet, same=2)
            if r[2] == 0:
                return
            if r[2] == 0xFF:
                raise WriterError("the driver lost track of the packet")
            if turn == 0:
                self.lost += r[2]
                if r[2] > max(3, first // 10) and self.link.byte_delay < SLOWEST:
                    self.link.byte_delay = min(SLOWEST, max(0.0001, self.link.byte_delay) * 2)
                    self.log.note(f"  {r[2]} of {first} frames lost: slower from here ({self.link.byte_delay * 1000:.1f} ms per byte)")
            todo = list(r[3:3 + min(5, r[2])])
        raise WriterError("too many frames get lost")

    def upload(self, slot, page, want, starts):
        """Puts `want` (64 KB) into RAM. starts: [(name, bytes)] of what flash may hold there now."""
        have = self.crc(page * PAGE + part(page), PAGE - part(page))
        base = next((b for _, b in starts if zlib.crc32(b[part(page):]) == have), None)
        if base is None:
            self.ask(FILL, slot, page, 0xFF, timeout=3.0, same=3)
            base = b"\xff" * PAGE
        else:
            self.ask(COPY, slot, page, timeout=3.0, same=3)
        off = part(page)
        base = b"\0" * off + base[off:]
        for at, data in differences(base, b"\0" * off + want[off:]):
            for i in range(0, len(data), PACKET):
                self.send(slot * PAGE + at + i, data[i:i + PACKET])
        got = self.crc(slot * PAGE + off, PAGE - off, ram=True)
        if got != zlib.crc32(want[off:]):
            raise WriterError(f"block {page:02X} arrived wrong in RAM (nothing was written)")

    # ---- changing flash
    def _change(self, what, *cmd):
        said = None
        for _ in range(3):
            said = self.ask(*cmd, timeout=10.0, same=2)[3]        # asking again while it works is harmless
            if said in (0, 1):
                return
            self.log.note(f"  {what}: {SAYS[said] if said < len(SAYS) else said}")
            if said not in (6, 7):
                break
        raise WriterError(f"{what}: {SAYS[said] if said < len(SAYS) else said}")

    def erase(self, page):
        self._change(f"erase block {page:02X}", ERASE, page, 0x5A, 0xA5)

    def program(self, slot, page, want):
        self._change(f"write block {page:02X}", PROGRAM, slot, page, *struct.pack(">I", zlib.crc32(want[part(page):])))

    def leave(self):
        """The driver restarts the GID. False: it did not answer."""
        try:
            self.ask(EXIT, timeout=3.0, tries=2)
            return True
        except WriterError:
            return False


def loader_image():
    return wrap_ram_sbl(0x03FFA000, LOADER.read_bytes())
