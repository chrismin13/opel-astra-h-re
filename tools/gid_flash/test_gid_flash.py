"""The flasher against this car's real bootloader, running in the emulator (realboot.py). A few classes can run side by side:

    python3 -m unittest tools.gid_flash.test_gid_flash.Good          (Files, Good, Cuts, Cuts2, Trouble, Laptop, Faults, Rescue, Gm)
"""
import dataclasses
import datetime
import os
import random
import tempfile
import unittest

from tools.gid_flash import procedures as P
from tools.gid_flash.dumper_sbl import build_dumper_sbl
from tools.gid_flash.gbf import ROOT, from_delta, load_gbf, load_stock_800, load_stock_sbl, to_delta
from tools.gid_flash.isotp import GidTester
from tools.gid_flash.link import FrameLog
from tools.gid_flash.loader import build
from tools.gid_flash.realboot import PowerCut, RealLink, board, bootloader, content

real = unittest.skipUnless(bootloader(), "needs the dump of the car's bootloader in ecu/gid/backups")


def custom():
    return load_gbf(ROOT + "/ecu/gid/custom/gid_delta_800_custom_v1.delta")


class Quiet(FrameLog):
    def __init__(self):
        super().__init__(None, echo=False)
        self.lines = []

    def note(self, text, echo=None):
        self.lines.append(text)

    def said(self, text):
        return any(text in x for x in self.lines)


class Car(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.stock, cls.new = load_stock_800(), custom()

    def gid(self, image=None):
        b = board(image or self.stock)
        return b, RealLink(b, Quiet())

    def right(self, b, image):
        self.assertEqual(b.flash_content(), content(image))
        self.assertEqual(b.flash.below, [], "touched the bootloader")
        self.assertFalse(b.in_boot)


class Files(unittest.TestCase):
    def test_images(self):
        sbl, stock = load_stock_sbl(), load_stock_800()
        self.assertEqual((len(sbl.raw), sbl.hdr_ck_stored, sbl.blocks), (2836, 0x2474, [(0x03FFA000, 0x0B00)]))
        self.assertEqual((stock.hdr_ck_stored, stock.app_ck_stored), (0x2A2D, 0x7E91))

    def test_delta(self):
        raw = custom().raw
        self.assertEqual(from_delta(to_delta(raw)), raw)
        with self.assertRaises(ValueError):
            from_delta(b"GIDdelta" + bytes(32) + to_delta(raw)[40:])

    def test_dumper_cannot_write(self):
        d = build_dumper_sbl()
        self.assertLess(len(d.raw), 1024)
        self.assertNotIn(b"\xaa\x0a", d.payload)
        self.assertNotIn(b"\x54\x05", d.payload)

    @unittest.skipUnless(build.CC.exists(), "needs the V850 compiler")
    def test_loader_is_what_the_source_gives(self):
        self.assertEqual(build.compile_loader(), build.BIN.read_bytes())
        self.assertLessEqual(len(build.BIN.read_bytes()), 0x1000)


@real
class Good(Car):
    def test_flash_and_restore(self):
        b, link = self.gid()
        asked = []

        def ask(tick):
            tick()
            asked.append(b.flash.written)
            return "FLASH\n"
        before = datetime.datetime.now().replace(second=0, microsecond=0)
        P.flash(link, link.log, self.new, ask, do_backup=False)
        after = datetime.datetime.now().replace(second=0, microsecond=0) + datetime.timedelta(minutes=1)
        self.assertEqual(asked, [0], "asks before the first write")
        self.right(b, self.new)
        self.assertTrue(link.log.said("program: stock 8.0.0") and link.log.said("The whole flash is as it should be"))
        got = P._read_time(GidTester(link, link.log))
        self.assertIsNotNone(got)
        self.assertTrue(before <= got <= after, f"expected GID clock in [{before}, {after}], got {got}")
        b.flash.clear()
        P.flash(link, link.log, self.stock, do_backup=False)
        self.right(b, self.stock)
        old, new = content(self.stock), content(self.new)
        differ = sum(old[i:i + 0x10000] != new[i:i + 0x10000] for i in range(0, len(old), 0x10000))
        self.assertLessEqual(b.flash.written, differ * 0x10000 + 0x100, "only blocks that differ")

    def test_set_time_and_skip(self):
        b, link = self.gid()
        tp = GidTester(link, link.log)
        P.check(link, link.log, sync_clock=False)
        self.assertEqual(P._read_time(tp), datetime.datetime(2007, 11, 2, 0, 0), "bootloader visit resets clock to build date")
        want = datetime.datetime(2026, 12, 31, 16, 42)
        self.assertEqual(P.set_time(link, link.log, when=want), want)
        self.assertEqual(P._read_time(tp), want)
        before = datetime.datetime.now().replace(second=0, microsecond=0)
        P.check(link, link.log)
        after = datetime.datetime.now().replace(second=0, microsecond=0) + datetime.timedelta(minutes=1)
        got = P._read_time(tp)
        self.assertTrue(before <= got <= after, f"check should restore GID clock, got {got}")
        # Transient clock-write failure must warn without aborting a completed flash
        link.drop = lambda cid, d: cid == 0x246 and len(d) >= 3 and d[1] == 0x3B and d[2] == 0x40
        P.flash(link, link.log, self.stock, do_backup=False)
        link.drop = lambda cid, d: False
        self.assertTrue(link.log.said("WARNING: Could not set GID date/time"))
        self.right(b, self.stock)

    def test_steps_that_change_nothing(self):
        b, link = self.gid()
        P.check(link, link.log)
        self.assertTrue(link.log.said("program: stock 8.0.0"))
        r = P.rehearse(link, link.log, delays=(0.002, 0.001), packets=2)
        self.assertEqual([x["lost"] for x in r.values()], [0, 0])
        P.flash(link, link.log, self.new, do_backup=False, only_load=True)
        with self.assertRaisesRegex(P.FlashError, "Cancelled"):
            P.flash(link, link.log, self.new, lambda tick: "no\n", do_backup=False)
        P._wait_for_program(link, link.log)
        self.assertEqual((b.flash.erased, b.flash.written), ([], 0))
        self.right(b, self.stock)

    def test_long_stay(self):
        """More than 33 s in our driver: the bootloader's millisecond counter is past its half by then."""
        b, link = self.gid()
        w = P.start_writer(link, link.log)
        for _ in range(9):
            link.sleep(5)
            w.info()
        t = b.ms
        P.stop_writer(w)
        self.assertLess(b.starts[-1] - t, 2000)
        self.right(b, self.stock)

    def test_write_test(self):
        b, link = self.gid()
        with tempfile.TemporaryDirectory() as t:
            P.backup_eeprom.__defaults__, was = (t,), P.backup_eeprom.__defaults__
            try:
                P.test_write(link, link.log)
            finally:
                P.backup_eeprom.__defaults__ = was
            self.assertEqual(len(os.listdir(t)), 2)
        self.assertEqual((b.flash.erased, b.flash.written > 60000), ([0x1F0000], True))
        self.right(b, self.stock)

    def test_first_steps_of_december(self):
        b, link = self.gid()
        self.assertEqual(P.probe_boot(link, link.log, do_backup=False)["r74"], "74")
        with tempfile.TemporaryDirectory() as t:
            self.assertEqual(P.dump_boot(link, link.log, out_dir=t, do_backup=False)[0], bootloader())
        self.right(b, self.stock)


class Cut(Car):
    """The supply goes away. Afterwards the old program runs or the bootloader waits, and the same command finishes the job."""

    def cut(self, kind, n, boot):
        b, link = self.gid()
        b.flash.cut = (kind, n)
        with self.assertRaises(PowerCut):
            P.flash(link, link.log, self.new, do_backup=False)
        b.power(link)
        link.sleep(3)
        self.assertEqual(b.in_boot, boot)
        P.flash(link, link.log, self.new, do_backup=False)
        self.right(b, self.new)


@real
class Cuts(Cut):
    def test_while_testing_the_free_block(self):
        self.cut("write", 5000, False)

    def test_while_erasing_the_mark(self):
        self.cut("erase", 1, True)


@real
class Cuts2(Cut):
    def test_while_erasing_a_block(self):
        self.cut("erase", 3, True)

    def test_while_writing(self):
        self.cut("write", 0x20000, True)

    def test_while_writing_the_last_block(self):
        self.cut("write", 278128 - 40, True)


@real
class Trouble(Car):
    def test_frames_get_lost(self):
        b, link = self.gid()
        rnd = random.Random(1)
        ours = lambda cid, d: cid in (0x247, 0x647) and rnd.random() < 0.08
        link.drop = link.lose = link.noack = ours
        P.flash(link, link.log, self.new, do_backup=False)
        self.right(b, self.new)

    def test_start_fails_once(self):
        b, link = self.gid()
        n = [0]

        def drop(cid, d):
            n[0] += cid == 0x246 and d[0] >> 4 == 2
            return n[0] == 100 and cid == 0x246
        link.drop = drop
        P.check(link, link.log)
        self.assertTrue(link.log.said("Start 1 of 3 failed"))
        self.right(b, self.stock)


@real
class Laptop(Car):
    def laptop_dies(self, after, boot):
        """No more frames from the laptop once so many bytes are written."""
        b, link = self.gid()

        class Gone(Exception):
            pass

        def drop(cid, d):
            if b.flash.written >= after:
                raise Gone
        link.drop = drop
        with self.assertRaises(Gone):
            P.flash(link, link.log, self.new, do_backup=False)
        link.drop = lambda cid, d: False
        return b, link

    def test_laptop_dies_and_comes_back_soon(self):
        b, link = self.laptop_dies(0x28000, True)
        link.sleep(5)
        P.flash(link, link.log, self.new, do_backup=False)
        self.assertTrue(link.log.said("still running from before"))
        self.right(b, self.new)

    def test_laptop_dies_and_comes_back_late(self):
        b, link = self.laptop_dies(0x28000, True)
        t = b.ms
        while b.cpu.s.pc >= 0x03FFA000 and b.cpu.s.pc < 0x03FFB000 or b.cpu.s.pc > 0x03FF0000 and b.ms - t < 1000:
            link.sleep(1)
            self.assertLess(b.ms - t, 120e3, "our driver never gives up")
        link.sleep(12)
        self.assertTrue(b.in_boot)
        P.flash(link, link.log, self.new, do_backup=False)
        self.right(b, self.new)


@real
class Faults(Car):
    def test_faulty_chip(self):
        for dead in (0x1F0000, 0x73476):                # the test block does not erase; a place in block 07 does not take its value
            b, link = self.gid()
            b.flash.dead = {dead}
            with self.assertRaisesRegex(P.FlashError, "failed"):
                P.flash(link, link.log, self.new, do_backup=False)
            if dead == 0x1F0000:                        # noticed before anything that matters was touched
                self.assertFalse(set(b.flash.erased) - {0x1F0000})
                P._wait_for_program(link, link.log)

    def test_wrong_bootloader(self):
        b, link = self.gid()
        b.cpu.write(0x7F00, b"\x12")
        with self.assertRaisesRegex(P.FlashError, "not the bootloader"):
            P.flash(link, link.log, self.new, do_backup=False)
        self.assertEqual(b.flash.written, 0)

    def test_nobody_there(self):
        b, link = self.gid()
        link.drop = lambda cid, d: True
        with self.assertRaisesRegex(P.FlashError, "does not answer"):
            P.flash(link, link.log, self.new, do_backup=False)

    def test_low_battery(self):
        b, link = self.gid()
        P.MIN_VOLTS, was = 99, P.MIN_VOLTS
        try:
            with self.assertRaisesRegex(P.FlashError, "too low"):
                P.flash(link, link.log, self.new, do_backup=False)
        finally:
            P.MIN_VOLTS = was


def broken(image, at, code):
    """The image with other code at one address, still carrying the "programmed" mark."""
    raw = bytearray(image.raw)
    i = image.header_len + at - 0x8000
    raw[i:i + len(code)] = code
    return dataclasses.replace(image, raw=bytes(raw))


HANG = b"\x85\x05"                 # br to itself


@real
class Rescue(Car):
    """A program of ours that crashes can still be replaced."""

    def saved(self, at, power_cycles=False):
        b = board(broken(self.new, at, HANG), warm_up=0)
        link = RealLink(b, Quiet())
        if power_cycles:
            # At 0x8650 stock 8.0.0 has not enabled WDT yet: the owner cycles power 5 times, then boot #6 triggers rescue_now (P4.1).
            for _ in range(5):
                link.sleep(0.3)
                b.reset()
            link.sleep(0.5)
        else:
            link.sleep(7)
        self.assertGreater(len(b.starts), 5)
        P.flash(link, link.log, self.stock, do_backup=False)
        self.right(b, self.stock)

    def test_hangs_at_once(self):
        self.saved(0x8650, power_cycles=True)

    def test_hangs_a_little_later(self):
        self.saved(0x73470)                             # first round of the board computer

    def test_good_program_is_left_alone(self):
        b = board(self.new)
        for i in range(7):                              # restarts far apart: never counted together
            b.run_ms(21000)
            b.reset()
        b.run_ms(3000)
        self.assertEqual(len(b.starts), 8)

    def test_good_program_after_many_quick_restarts(self):
        b, seen = board(self.new, warm_up=1000), []
        for i in range(7):                              # a visit to the bootloader, then it runs again
            b.reset()
            b.run_ms(1000)
            seen.append(b.in_boot)
        self.assertIn(True, seen)
        b.run_ms(9000)
        self.assertFalse(b.in_boot)


@real
class Gm(Car):
    """GM's own driver. Only its beginning: the whole transfer takes six minutes here (Slow)."""

    def test_lost_frame_and_way_back_with_ours(self):
        b, link = self.gid()
        b.flash.cut = ("write", 20000)
        n = [0]

        def drop(cid, d):
            n[0] += bool(b.flash.erased) and cid == 0x246 and d[0] >> 4 == 2
            return n[0] == 100 and cid == 0x246
        link.drop = drop
        with self.assertRaises(PowerCut):
            P.flash_gm(link, link.log, self.new, do_backup=False)
        self.assertTrue(link.log.said("once more"))
        b.power(link)
        link.sleep(3)
        self.assertTrue(b.in_boot)

    @unittest.skipUnless(os.environ.get("GID_SLOW"), "GID_SLOW=1: ten minutes")
    def test_whole_transfer(self):
        b, link = self.gid()
        P.flash_gm(link, link.log, self.new, do_backup=False)
        self.right(b, self.new)

    @unittest.skipUnless(os.environ.get("GID_SLOW"), "GID_SLOW=1: ten minutes")
    def test_lost_answer_is_noticed(self):
        b, link = self.gid()
        n = [0]

        def lose(cid, d):
            n[0] += bool(b.flash.erased) and d[:2] == b"\x01\x76"
            return n[0] == 50 and d[:2] == b"\x01\x76"
        link.lose = lose
        with self.assertRaises(P.FlashError):
            P.flash_gm(link, link.log, self.new, do_backup=False)
        b.power(link)
        link.sleep(3)
        self.assertTrue(b.in_boot, "a shifted image must not start")

    @unittest.skipUnless(os.environ.get("GID_SLOW"), "GID_SLOW=1: ten minutes")
    def test_everything_gone_and_back_with_ours(self):
        b, link = self.gid()
        b.flash.cut = ("write", 20000)
        with self.assertRaises(PowerCut):
            P.flash_gm(link, link.log, self.new, do_backup=False)
        b.power(link)
        P.flash(link, link.log, self.stock, do_backup=False)
        self.right(b, self.stock)


@real
class Upper2MB(Car):
    """2 MB images using upper flash (0x140000..0x1FFFFF, e.g. BC + Doom): upper blocks write first while app stays intact."""

    @classmethod
    def setUpClass(cls):
        super().setUpClass()
        # Compact 3-block 2 MB GBF (custom_v1 lower + 2 non-empty upper blocks at 0x140000 and 0x1F0000)
        import struct
        from tools.gid_flash.gbf import gbf_header_checksum, parse_gbf
        base = cls.new
        off = base.header_len
        b0 = base.raw[off:off + base.blocks[0][1]]
        b1 = base.raw[off + base.blocks[0][1]:]
        high = bytearray(b"\xff" * 0xC0000)
        high[0:0x400] = bytes((i * 37 + 11) & 0xFF for i in range(0x400))          # block 0x14
        high[0xB0000:0xB0400] = bytes((i * 53 + 7) & 0xFF for i in range(0x400))  # block 0x1F (TEST_PAGE!)
        payload = b0 + b1 + bytes(high)
        hdr = (
            struct.pack(">H", gbf_header_checksum(payload))
            + base.raw[2:11]
            + bytes([3])
            + struct.pack(">IIIIII", base.blocks[0][0], len(b0), base.blocks[1][0], len(b1), 0x140000, len(high))
        )
        cls.big = parse_gbf(hdr + payload, path="<test-2mb>")

    def test_upper_first_flash_and_restore(self):
        b, link = self.gid()
        P.flash(link, link.log, self.big, do_backup=False)
        self.right(b, self.big)
        # Upper blocks must be written BEFORE lower blocks / MARK_PAGE (0x13) are touched
        i_upper = next(i for i, l in enumerate(link.log.lines) if "upper block 14 written" in l)
        i_lower = next(i for i, l in enumerate(link.log.lines) if "block 00 written" in l)
        self.assertLess(i_upper, i_lower)
        # test-write must refuse when upper flash is occupied (so Doom WAD cannot be wiped accidentally)
        with self.assertRaisesRegex(P.FlashError, "Upper flash"):
            P.test_write(link, link.log)
        # Restore to stock erases upper blocks cleanly with 0 bytes uploaded for upper
        b.flash.clear()
        P.flash(link, link.log, self.stock, do_backup=False)
        self.right(b, self.stock)
        self.assertIn(0x140000, b.flash.erased)
        self.assertIn(0x1F0000, b.flash.erased)

    def test_power_cut_during_upper_keeps_app_bootable(self):
        b, link = self.gid()
        # Power cut after test-write (1 erase) + during first upper block write (0x140000)
        b.flash.cut = ("write", 65600)
        with self.assertRaises(PowerCut):
            P.flash(link, link.log, self.big, do_backup=False)
        b.power(link)
        link.sleep(3)
        self.assertFalse(b.in_boot, "old app must still boot after power cut in upper flash!")
        P.flash(link, link.log, self.big, do_backup=False)
        self.right(b, self.big)

    def test_power_cut_during_lower_skips_done_upper(self):
        b, link = self.gid()
        # Cut during MARK_PAGE erase (after test-write + 2 upper erases = erase #3)
        b.flash.cut = ("erase", 3)
        with self.assertRaises(PowerCut):
            P.flash(link, link.log, self.big, do_backup=False)
        b.power(link)
        link.sleep(3)
        self.assertTrue(b.in_boot)
        b.flash.clear()
        P.flash(link, link.log, self.big, do_backup=False)
        self.right(b, self.big)
        self.assertNotIn(0x140000, b.flash.erased, "upper block 0x14 was already written and must be skipped")
        self.assertNotIn(0x1F0000, b.flash.erased, "upper block 0x1F was already written and must be skipped")

    def test_doommenu_gbf_valid_if_built(self):
        from pathlib import Path
        p = Path.home() / ".cache/ehuconnect/doom/doommenu.gbf"
        if not p.exists():
            self.skipTest("doommenu.gbf not built")
        img = load_gbf(str(p))
        self.assertEqual(len(img.blocks), 3)
        self.assertEqual(img.blocks[2][0], 0x140000)


if __name__ == "__main__":
    unittest.main()
