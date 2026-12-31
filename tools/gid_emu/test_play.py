"""Checks of the car controls and the stand-in for the climate unit (tools/gid_emu/play.py, ecc.py). About 35 s.

    python3 -m unittest tools.gid_emu.test_play.Radio -v          (also: Climate, Ignition, ColourDisplay)
"""
import unittest

from tools.gid_emu import board as B
from tools.gid_emu import play

BC, MAIN, SETTINGS, KNOB, CLIMATE = 1, 0xE0, 0xFF, 0x6B, 0x17


class Base(unittest.TestCase):
    def setUp(self):
        self.car = play.make_car("stock")
        self.b, self.k = self.car.b, play.Controls(self.car)
        self.run_ms(9000)
        self.main = self.b.frame()

    def run_ms(self, ms):
        for _ in range(ms // 20):
            self.assertIsNone(self.k.run(20))

    def do(self, *events, wait=600):
        for e in events:
            self.k.event(e)
            self.run_ms(wait)
        return self.b.frame()

    def press(self, *codes, ms=100, wait=600):
        for c in codes:
            self.k.event(f"button,{c},1")
            self.run_ms(ms)
            self.do(f"button,{c},0", wait=wait)
        return self.b.frame()


class Radio(Base):
    def test_board_computer(self):
        bc1 = self.press(BC)
        self.assertNotEqual(self.main, bc1)
        bc2 = self.do("knob,1")
        self.assertNotEqual(bc1, bc2)
        self.assertEqual(bc1, self.do("knob,-1"))
        self.assertEqual(bc2, self.do("roller,1"))                      # steering wheel: one click, one line
        self.assertNotEqual(bc2, self.do("press,1", "press,0"))         # opens "Reset BC 2"

    def test_held_button_counts(self):
        frames = []
        send = self.b.send
        self.b.send = lambda ch, cid, d: (frames.append(bytes(d)) if cid == 0x201 else None, send(ch, cid, d))
        self.press(SETTINGS, ms=1000)
        self.assertEqual([bytes([1, 0xFF, n]) for n in range(10)], frames[:10])
        self.assertEqual(bytes([0, 0xFF]), frames[-1][:2])

    def test_page_gone_lets_go(self):
        self.k.event(f"button,{SETTINGS},1")
        self.k.let_go()
        self.assertFalse(self.k.held)


class Climate(Base):
    def test_popups(self):
        """Over the board computer, for 2 s."""
        bc = self.press(BC)
        self.assertNotEqual(bc, self.do("climate,0,1", wait=800))
        self.run_ms(2500)
        self.assertEqual(bc[:100], self.b.frame()[:100])
        self.assertEqual(23, self.k.ecc.temp)

    def test_menu(self):
        """Through the whole menu with the middle knob. The recorded messages: see ecc.py."""
        e = self.k.ecc
        self.press(CLIMATE, wait=900)
        self.assertEqual(0, e.page)
        self.press(CLIMATE)                                             # Air distribution
        self.assertEqual(1, e.page)
        self.press(CLIMATE)
        self.do("air,1")
        self.press(CLIMATE)
        self.assertEqual([1, 1, 0], e.air)
        self.do("air,-2")
        self.press(CLIMATE)                                             # Return
        self.assertEqual(0, e.page)
        self.do("air,1")
        self.press(CLIMATE)
        self.assertTrue(e.ac)
        self.do("air,1")
        self.press(CLIMATE)                                             # Autom. blower
        self.do("air,1")
        self.press(CLIMATE)
        self.assertEqual((3, 8), (e.page, e.blower))
        self.press(MAIN, wait=1500)
        self.assertIsNone(e.page)
        self.assertEqual(self.main[:60], self.b.frame()[:60])


class Ignition(Base):
    def test_sleep_and_wake(self):
        self.do("speed,50", wait=3000)
        self.do("ignition,0", wait=30000)
        self.assertTrue(self.k.asleep)
        self.assertEqual(0, sum(map(sum, self.b.frame())))
        self.do("ignition,2", wait=9000)
        self.assertFalse(self.k.asleep)
        self.assertEqual(1, len(self.b.resets))
        self.assertGreater(sum(map(sum, self.b.frame())), 300)
        self.assertEqual(0, self.k.kmh)

    def test_back_before_it_sleeps(self):
        self.do("ignition,0", wait=15000)
        self.assertEqual(0, sum(map(sum, self.b.frame())))
        self.assertFalse(self.k.asleep)
        self.do("ignition,2", wait=9000)
        self.assertEqual(0, len(self.b.resets))
        self.assertGreater(sum(map(sum, self.b.frame())), 300)


class ColourDisplay(unittest.TestCase):
    def test_day_and_night(self):
        """Day colours after the radio's first title, night with the lights on; the same again after the ignition was off."""
        c = play.make_car("cid")
        k = play.Controls(c)

        def day(ms):
            for _ in range(0, ms, 50):
                k.run(50)
            return c.b.cpu.u8(0x10A9004)
        self.assertEqual(1, day(8000))
        self.assertFalse(hasattr(c.b, "log"))
        bitstream_len = len(c.b.bitstream)
        k.event("lights,1")
        self.assertEqual(0, day(1500))
        k.event("lights,0")
        self.assertEqual(1, day(1500))
        k.event("ignition,0")
        day(30000)
        self.assertTrue(k.asleep)
        k.event("ignition,2")
        self.assertEqual(1, day(9000))
        self.assertEqual(bitstream_len, len(c.b.bitstream))
        self.assertEqual(2, len(c.src))


class FirmwareList(unittest.TestCase):
    def test_versions_and_custom_boot(self):
        self.assertIn("v3", play.FIRMWARE)
        self.assertIn("v1", play.FIRMWARE)
        self.assertEqual("Custom v3", play.FIRMWARE["v3"])
        self.assertEqual("Custom v3 + Doom", play.FIRMWARE["doom"])
        self.assertEqual("v3", play.resolve_firmware("custom"))
        self.assertIsNone(play.missing("v3"))
        self.assertIsNone(play.missing("v1"))
        car = play.make_car("v3")
        k = play.Controls(car)
        for _ in range(9000 // 20):
            self.assertIsNone(k.run(20))
        self.assertGreater(sum(map(sum, car.b.frame())), 300)


if __name__ == "__main__":
    unittest.main()
