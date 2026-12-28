"""Checks of the GID emulator against the recordings and against itself (about 40 s).

    python3 -m unittest tools.gid_emu.test_gid_emu -v
"""
import unittest

from tools.gid_assets import Assets
from tools.gid_emu import board as B
from tools.gid_emu import cancheck
from tools.gid_emu.car import Car
from tools.gid_emu.replay import LOGICAL, ROOT, eeprom_from_logical
from tools.gid_emu.wod import Radio, draw, icon_codes

EEPROMS = ROOT / "ecu/gid/re/eeprom"
DRIVE = ROOT / "traces/drive_2026-12-03/can.log"


def page_ok(e, k):
    p = e[32 * k:32 * k + 32]
    return sum(v << 8 if i % 2 == 0 else v for i, v in enumerate(p[:30])) & 0xFFFF == int.from_bytes(p[30:], "little")


class Eeprom(unittest.TestCase):
    def test_checksums(self):
        for f in ("mygid_25c080.bin", "reference_25c080_2012.bin"):
            e = (EEPROMS / f).read_bytes()
            self.assertEqual([k for k in range(1, 32) if not page_ok(e, k)], [], f)

    def test_image_from_diagnostic_dump(self):
        e = eeprom_from_logical(LOGICAL.read_bytes())
        self.assertTrue(all(page_ok(e, k) for k in range(1, 32)))


class SameScreens(unittest.TestCase):
    """8.0.0 and 8.0.1 draw the same; only the alignment of one entry of page 4C differs."""
    PAGES = (0x01, 0x05, 0x17, 0x1B, 0x46, 0x4C, 0x60, 0x92)

    def pictures(self, ver):
        c = Car(ver=ver)
        c.run(7000)
        r = Radio(c.b, force=True)
        r.fu = r.pfu = 3
        icons, scr, out = icon_codes(ver), Assets(ver).screens(), {}
        for name, s in scr.items():
            kind, tid = name.split()
            if kind == "page" and int(tid, 16) in self.PAGES:
                c.b.log.clear()
                draw(c, r, kind, int(tid, 16), s, icons)
                out[int(tid, 16)] = B.png(c.b.frame(), 1)
        return out

    def test_pages(self):
        a, b = self.pictures("800"), self.pictures("801")
        self.assertEqual(set(a), set(self.PAGES))
        self.assertEqual(len(set(a.values())), len(self.PAGES), "a page message got lost: two pictures are the same")
        self.assertEqual([p for p in a if a[p] != b[p]], [0x4C])


class Sends(unittest.TestCase):
    """Fed with the recorded drive, the emulated GID sends every message as often as the real one did."""

    def test_same_messages_same_rate(self):
        if not DRIVE.exists():
            self.skipTest(f"recording not present: {DRIVE}")
        real, emu = cancheck.ms(DRIVE, 300, 40, lsbg="run")
        for cid, n, m, _, _, la, lb, _ in cancheck.compare(real, emu):
            with self.subTest(id=hex(cid)):
                self.assertTrue(n and m, (n, m))
                self.assertEqual(la, lb)
                if n > 10 and cid not in (0x4EC, 0x450, 0x4F0, 0x4E8, 0x506):      # these also go out on every change of a value from LS-CAN
                    self.assertLessEqual(abs(n - m), 1 + n // 50)


if __name__ == "__main__":
    unittest.main()
