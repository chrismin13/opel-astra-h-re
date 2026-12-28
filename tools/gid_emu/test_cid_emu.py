"""Checks of the colour display (CID) in the emulator and of the extracted pictures (about 45 s; the classes can run side by side).

    python3 -m unittest tools.gid_emu.test_cid_emu -v
"""
import struct
import unittest

from tools.cid_assets import Assets
from tools.gid_emu.car import Car, tx_table
from tools.gid_emu.wod import Radio, draw, icon_codes


def size(png):
    return struct.unpack(">II", png[16:24])


class Pictures(unittest.TestCase):
    def test_versions_are_the_same(self):
        a, b = Assets("cid800"), Assets("cid801")
        self.assertEqual([a.palette(k) for k in range(8)], [b.palette(k) for k in range(8)])
        self.assertEqual(a.text_tables(), b.text_tables())
        self.assertEqual(set(a.screens()), set(b.screens()))
        self.assertEqual(len(a.screens()), 103)

    def test_start_pictures(self):
        self.assertEqual(len(Assets("cid800").start_pictures()), 22)


class Boot(unittest.TestCase):
    """Both versions start from reset with this car's traffic, load the FPGA and draw the same screens."""
    PAGES = (0x01, 0x05, 0x17, 0x1B, 0x46, 0x60, 0x0F)

    def pictures(self, ver):
        c = Car(ver=ver)
        c.run(6000)
        start = c.b.picture(scale=1)
        r = Radio(c.b, force=True)
        r.fu = r.pfu = 3
        icons, scr, out = icon_codes(ver), Assets(ver).screens(), {}
        for name, s in scr.items():
            kind, tid = name.split()
            if kind == "page" and int(tid, 16) in self.PAGES:
                c.b.log.clear()
                draw(c, r, kind, int(tid, 16), s, icons)
                out[int(tid, 16)] = c.b.picture(scale=1)
        return start, out

    def test_pages(self):
        (sa, a), (sb, b) = self.pictures("cid800"), self.pictures("cid801")
        self.assertEqual(size(sa), (400, 234))
        self.assertEqual(sa, sb)
        self.assertEqual(set(a), set(self.PAGES))
        self.assertEqual(len(set(a.values())), len(self.PAGES), "a page message got lost: two pictures are the same")
        self.assertEqual([hex(p) for p in a if a[p] != b[p]], [])


class DayNight(unittest.TestCase):
    """ecu/cid/re/notes/03 and 04: lights off is not enough for the day colours while the radio is on; it must have sent a title first."""

    def test_radio_off(self):
        c = Car(ver="cid800", ls="run")
        c.lights(False)
        c.override[0x691] = lambda d: d[:4] + bytes([d[4] & ~2]) + d[5:]
        c.run(7000)
        self.assertEqual(c.b.cpu.u8(0x10A9004), 1)

    def test_lamp(self):
        """PWM 1 by night follows the dimmer, by day it is full."""
        c = Car(ver="cid800", ls="run")
        for on, dimmer, percent in ((True, 128, 62.7), (True, 1, 2.0), (False, 0, 100)):
            c.lights(on, dimmer)
            c.run(7000 if percent == 62.7 else 2500)
            self.assertAlmostEqual(c.b.cpu.u16(0xFFFFF64E) / 0x1864 * 100, percent, delta=0.5)

    def test_switch(self):
        c = Car(ver="cid800", ls="run")

        def day():
            return c.b.cpu.u8(0x10A9004)      # g_template_db: 1 = day pictures
        c.lights(False)
        c.run(7000)
        self.assertEqual(day(), 0)
        c.radio_text()
        self.assertEqual(day(), 1)
        c.lights(True)
        c.run(1500)
        self.assertEqual(day(), 0)


class Sends(unittest.TestCase):
    """The colour display sends the same identifiers as the GID, as often."""

    def test_same_as_gid(self):
        got = {}
        for ver in ("800", "cid800"):
            c = Car(ver=ver, ls="run")
            c.run(6000)
            n = len(c.b.tx)
            c.run(6000)
            got[ver] = {}
            for t, ch, i, d in c.b.tx[n:]:
                got[ver].setdefault((ch, i), []).append(bytes(d))
        a, b = got["800"], got["cid800"]
        self.assertEqual(set(a), set(b))
        self.assertGreater(len(a), 15)
        for k in a:
            with self.subTest(id=hex(k[1])):
                self.assertLessEqual(abs(len(a[k]) - len(b[k])), 2)
                self.assertEqual({len(x) for x in a[k]}, {len(x) for x in b[k]})

    def test_identifier_table(self):
        ids = [[c.im.u16(tx_table(v) + 2 * i) for i in range(37)] for v, c in ((v, Car(ver=v, ls=None, ms=False).b) for v in ("800", "cid800", "cid801"))]
        self.assertEqual(ids[0], ids[1])
        self.assertEqual(ids[0], ids[2])


if __name__ == "__main__":
    unittest.main()
