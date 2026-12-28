"""Regression checks for the GID emulator against the 2026-12-03 captures.

    python3 -m unittest tools.gidsim.test_gidsim -v
"""

import os
import struct
import tempfile
import threading
import time
import unittest
from datetime import datetime

from .server import ROOT, Live, Replay, load_log

DRIVE = os.path.join(ROOT, "traces", "drive_2026-12-03", "can.log")
PARKED = os.path.join(ROOT, "traces", "parked_2026-12-03", "can.log")
PHOTOS = os.path.join(ROOT, "traces", "photos_2026-12-04_0050", "can.log")
HOME = os.path.join(ROOT, "traces", "drive_2026-12-04_home", "can.log")
LIVE = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_0213", "can.log")
TESTWRAP = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_2140", "can.log")
SERVICE = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_2119", "can.log")
PRESETS = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_2153", "can.log")
CDLIVE = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_2214", "can.log")
BCRETURN = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_2233", "can.log")
TESTBACK = os.path.join(ROOT, "traces", "gidsim_live_2026-12-04_2249", "can.log")


def at(rep: Replay, hms: str):
    d = datetime.fromtimestamp(rep.t0)
    h, m, s = (float(x) for x in hms.split(":"))
    rep.seek(datetime(d.year, d.month, d.day, int(h), int(m)).timestamp() + s)
    return rep.model.snapshot()


@unittest.skipUnless(os.path.exists(DRIVE), "drive capture missing")
class Drive(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(DRIVE)

    def test_clock_and_oat(self):
        s = at(self.rep, "19:22:00")
        self.assertEqual((s["clock"]["hour"], s["clock"]["minute"]), (19, 21))
        self.assertEqual((s["clock"]["day"], s["clock"]["month"], s["clock"]["year"]), (3, 12, 2026))
        self.assertAlmostEqual(s["oat"]["temp"], 7.5)

    def test_test_page_coolant(self):  # the user read 66-68 °C on the GID test page
        s = at(self.rep, "19:30:10")
        self.assertEqual((s["screen"], s["test"]["page"]), ("test", 4))  # BC x5: BC menu, then pages 1-4
        self.assertTrue(66 <= s["bc"]["coolant"] <= 68)
        self.assertEqual(at(self.rep, "19:31:45")["screen"], "bc_menu")  # 3 more presses wrap back

    def test_trip_values_consistent(self):
        bc = at(self.rep, "19:40:00")["bc"]
        for n in ("bc1", "bc2"):
            b = bc[n]
            self.assertAlmostEqual(b["fuel"] / b["dist"] * 100, b["avg_cons"], delta=0.3)

    def test_radio_settings_menu(self):
        s = at(self.rep, "19:50:24")
        self.assertEqual(s["screen"], "radio_menu")
        m = s["menu"]
        self.assertEqual(m["title"], "Settings")
        self.assertEqual([i["text"] for i in m["left"]], ["RDS", "REG", "TP", "DAB", "Volumes"])
        self.assertEqual(m["pane"]["cursor"], 7)

    def test_equalizer_local_edit_matches_radio(self):
        # two knob clicks after pressing 800 Hz: GID-local value -4, which the Opera confirms at 19:50:31.8
        s = at(self.rep, "19:50:30")
        band = next(i for i in s["menu"]["pane"]["items"] if i["id"] == 0x0B)
        self.assertEqual(band["val"], -4)
        s = at(self.rep, "19:50:32.0")
        band = next(i for i in s["menu"]["pane"]["items"] if i["id"] == 0x0B)
        self.assertEqual((band["val"], s["menu"]["pane"]["cursor"]), (-4, 0x0C))

    def test_ecc_popup(self):
        s = at(self.rep, "19:36:45.9")
        self.assertEqual(s["ecc_popup"], {"35": "23°"})


@unittest.skipUnless(os.path.exists(PARKED), "parked capture missing")
class Parked(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(PARKED)

    def test_bc_navigation(self):
        self.assertEqual(at(self.rep, "20:12:50")["screen"], "bc_menu")
        s = at(self.rep, "20:13:12")
        self.assertEqual((s["screen"], s["ui"]["bc"]), ("bc_reset", 1))
        s = at(self.rep, "20:13:28")
        self.assertEqual((s["screen"], s["ui"]["bc"]), ("bc_reset", 2))
        self.assertEqual(at(self.rep, "20:13:45")["screen"], "main")  # exit via the title row

    def test_reset_clears_slots(self):
        self.assertGreater(at(self.rep, "20:13:00")["bc"]["bc1"]["dist"], 100)
        self.assertEqual(at(self.rep, "20:13:40")["bc"]["bc1"]["dist"], 0)
        self.assertEqual(at(self.rep, "20:13:40")["bc"]["bc2"]["dist"], 0)



# Screen photos taken during these captures (docs/img/gid_photos/, times from EXIF).
@unittest.skipUnless(os.path.exists(PHOTOS), "photo-session capture missing")
class PhotoSession(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(PHOTOS)

    def test_gid_pages_match_photos(self):
        expect = [  # (time, photo, screen, cursor)
            ("00:51:36.7", 9266, "standby", None), ("00:52:47.6", 9268, "main", None),
            ("00:53:14.7", 9269, "bc_menu", 1), ("00:53:36.1", 9271, "bc_reset", 2),
            ("00:53:48.9", 9272, "bc_reset", 6), ("00:54:10.7", 9273, "bc_reset", 0),
            ("00:54:25.0", 9274, "bc_menu", 3), ("00:54:57.0", 9277, "bc_timer", 1),
            ("00:55:18.4", 9278, "bc_options", 1), ("00:55:32.6", 9279, "bc_options", 3),
            ("00:55:43.5", 9280, "bc_timer", 3), ("00:55:52.6", 9281, "bc_timer", 4),
            ("00:56:18.4", 9283, "settings", 1), ("00:57:14.5", 9284, "set_time", 1),
            ("00:57:25.0", 9286, "set_lang", 2), ("00:57:36.2", 9287, "set_lang", 1),
            ("00:57:55.3", 9288, "set_lang", 12), ("00:58:09.2", 9290, "set_units", 1),
            ("00:58:16.3", 9291, "settings", 4), ("00:58:26.0", 9293, "set_contrast", None),
            ("00:58:58.2", 9296, "set_daynight", 1), ("00:59:18.0", 9299, "settings", 6),
            ("00:59:33.5", 9300, "settings", 0),
        ]
        for t, photo, screen, sel in expect:
            s = at(self.rep, t)
            self.assertEqual(s["screen"], screen, f"IMG_{photo}")
            if sel is not None:
                self.assertEqual(s["ui"]["sel"], sel, f"IMG_{photo}")

    def test_tabs_and_settings_values(self):
        self.assertEqual(at(self.rep, "00:52:47.6")["main_tab"], "car")  # IMG_9268
        self.assertEqual(at(self.rep, "00:59:53.7")["main_tab"], "audio")  # IMG_9301
        self.assertEqual(at(self.rep, "00:58:26.0")["cfg"]["contrast"], -11)  # IMG_9293
        self.assertEqual(at(self.rep, "00:58:30.8")["cfg"]["contrast"], 10)  # IMG_9294
        self.assertEqual(at(self.rep, "00:59:02.3")["cfg"]["daynight"], 0)  # IMG_9297, day design
        self.assertEqual(at(self.rep, "00:59:09.4")["cfg"]["daynight"], 2)  # IMG_9298

    def test_timer(self):
        self.assertEqual(round(at(self.rep, "00:54:57.0")["timer_s"]), 0)  # excl. stops, parked
        self.assertAlmostEqual(at(self.rep, "00:55:43.5")["timer_s"], 50, delta=1.5)  # travel time

    def test_date(self):
        c = at(self.rep, "00:56:18.4")["clock"]
        self.assertEqual((c["day"], c["month"], c["year"], c["hour"], c["minute"]), (4, 12, 2026, 0, 56))


@unittest.skipUnless(os.path.exists(HOME), "drive-home capture missing")
class DriveHome(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(HOME)

    def test_radio_off_car_tab(self):
        s = at(self.rep, "01:21:50")
        self.assertEqual((s["radio_on"], s["main_tab"], s["screen"]), (False, "car", "main"))  # IMG_9398

    def test_return_from_app_selects_its_tab(self):
        # a replay started mid-session in the BC: no knob turn seen on the main page, yet leaving the
        # BC lands on the car tab (FuMain REQ_MAIN_PAGE_OF_REQ_FU)
        rep = Replay(BCRETURN)
        s = at(rep, "22:33:09.5")
        self.assertEqual((s["screen"], s["main_tab"]), ("main", "car"))

    def test_test_pages(self):  # IMG_9401-9406, then back to the BC menu (IMG_9407)
        for t, name in [("01:22:17.6", "Heater"), ("01:22:22.3", "Dimming"), ("01:22:25.9", "Clock"),
                        ("01:22:28.5", "OA Temp"), ("01:22:30.9", "BC"), ("01:22:33.3", "CC")]:
            self.assertEqual(at(self.rep, t)["test"]["name"], name)
        self.assertEqual(at(self.rep, "01:22:35.5")["screen"], "bc_menu")

    def test_climate_menu(self):  # IMG_9416-9430
        expect = [("01:51:50.1", "left", 0, None), ("01:52:11.2", "pane", 0, {10: 1, 11: 0, 12: 0}),
                  ("01:52:15.6", "pane", 0, {10: 1, 11: 1, 12: 1}), ("01:52:22.5", "pane", 0, {10: 0, 11: 0, 12: 1}),
                  ("01:52:30.0", "left", 1, None), ("01:52:43.1", "left", 2, {6: 0, 7: 0, 8: 1}),
                  ("01:52:47.7", "pane", 2, {6: 0, 7: 1, 8: 0})]
        for t, focus, left, checks in expect:
            s = at(self.rep, t)
            m = s["menu"]
            self.assertEqual((s["screen"], m["focus"], m["left_sel"]), ("climate_menu", focus, left), t)
            if checks:
                got = {it["id"]: int(bool(it["attr"] & 8)) for it in m["pane"]["items"] if it["id"] in checks}
                self.assertEqual(got, checks, t)

    def test_tp_indicator(self):  # IMG_9410-9412: TP, [TP], TP
        self.assertEqual(at(self.rep, "01:50:50.6")["status_attr"].get("80"), 3)
        self.assertEqual(at(self.rep, "01:50:52.8")["status_attr"].get("80"), 1)

    def test_bc_test_page_values(self):  # IMG_9404/9405
        s = at(self.rep, "01:22:31")
        bc = s["bc"]
        self.assertEqual((bc["range"], bc["rc_time"], bc["rc_dist"], bc["fco"]), (514, 8.6, 7.3, False))
        self.assertEqual(bc["voltage"], 14.4)
        self.assertEqual((s["oat"]["temp"], s["oat_raw"]["temp"]), (10.0, 10.5))
        self.assertEqual((bc["tc_time"], bc["tc_dist"]), (38.1, 37.9))  # IMG_9405

    def test_heater_and_dimming_pages(self):  # IMG_9401 / 9402
        bc = at(self.rep, "01:22:17.5")["bc"]
        self.assertEqual((bc["lcd_temp_heater"], bc["heat_state"]), (24, "COOL"))
        self.assertEqual(at(self.rep, "01:22:22.2")["bc"]["lcd_temp"], 55)


@unittest.skipUnless(os.path.exists(PHOTOS), "photo capture missing")
class RadioPages(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(PHOTOS)

    def test_station_list(self):  # IMG_9311
        m = at(self.rep, "01:02:18.3")["menu"]
        lst = m["list"]
        self.assertEqual((m["title"], lst["total"], lst["top"], lst["cursor"]), ("60 FM Station", 62, 8, 10))
        self.assertEqual([r["text"] for r in lst["rows"]][2:6], ["Search available stations", "VIRAL", "88.6", "HiT 88.9"])

    def test_list_scrolling(self):  # owner's description of the live run, 2026-12-04 02:35
        from .model import GidModel
        lst, m = {"total": 10, "cursor": 2, "top": 0, "entries": {1: {"flags": 0}}}, {"edge": None}

        def go(d):
            GidModel._list_rotate(m, lst, d)
            return lst["cursor"], lst["top"], m["edge"]
        self.assertEqual(go(3), (5, 1, None))  # scrolls one early: entry 6 stays visible below
        self.assertEqual(go(9), (9, 5, None))  # stops on the last entry with a blank row below, no Main
        self.assertEqual(go(-4), (5, 5, None))  # up to the top visible row, no scrolling
        self.assertEqual(go(-1), (5, 5, "return"))  # then Return
        self.assertEqual(go(-3), (5, 2, "return"))  # more turns up scroll the list under Return
        self.assertEqual(go(1), (2, 2, None))  # down leaves Return to the top visible row

    def test_list_page_without_entries_has_no_main(self):  # station list before its cmd 30 arrives
        from .model import GidModel
        g = GidModel()
        pane = {"cursor": 5, "items": [{"id": 5, "flags": 0x80, "attr": 0x10, "text": "\x02"}]}
        m = {"focus": "pane", "edge": None, "lists": {}}
        g._pane = lambda: pane
        g._menu_rotate(m, 3)
        self.assertEqual(m["edge"], None)
        g._menu_rotate(m, -1)
        self.assertEqual(m["edge"], "return")

    def test_language_list_scrolling(self):  # IMG_9286-9288: opens on English, up through Return to Deutsch
        ui = at(self.rep, "00:57:25.0")["ui"]
        self.assertEqual((ui["page"], ui["sel"], ui["top"]), ("set_lang", 2, 1))
        ui = at(self.rep, "00:57:36.2")["ui"]
        self.assertEqual((ui["sel"], ui["top"]), (1, 0))
        ui = at(self.rep, "00:57:55.3")["ui"]  # Türkçe, with Polski still visible below
        self.assertEqual((ui["sel"], ui["top"]), (12, 7))

    def test_sound_title_and_sliders(self):  # IMG_9363 (title sent before cmd 10), IMG_9366
        self.assertEqual(at(self.rep, "01:08:56")["menu"]["title"], "Sound")
        p = at(self.rep, "01:09:05.8")["menu"]["pane"]
        bass = [it for it in p["items"] if it.get("scale")][1]
        self.assertEqual((bass["val"], bool(bass["flags"] & 0x80)), (9, True))

    def test_cd_page(self):  # IMG_9349 / 9355: CD: field 1, Track: field 2 (cmd 40 type 06)
        s = at(self.rep, "01:07:46.4")
        p = s["menu"]["pane"]
        self.assertEqual(s["sources"]["6"]["1"], "Scan Magazine")
        self.assertIn("؁", [it["text"] for it in p["items"]])  # layout record -> CD field 1
        labels = [it["text"] for it in p["items"] if it["flags"] == 0x82]
        self.assertEqual(labels, ["\x1b[rmCD:", "\x1b[rmTrack:"])
        s = at(self.rep, "01:08:06.2")
        self.assertEqual((s["menu"]["pane"]["cursor"], s["sources"]["6"]["2"]), (12, "Invalid CD!"))

    def test_cd_changer(self):  # IMG_9359-9361: list 0022 (not a slider), five rows, info line
        m = at(self.rep, "01:08:27.5")["menu"]
        self.assertEqual((m["style"], m["pane"]["items"][0].get("scale")), (2, None))
        lst = m["list"]
        self.assertEqual((lst["n"], lst["total"], lst["info"]), (5, 7, "Eject all CDs"))
        lst = at(self.rep, "01:08:37.9")["menu"]["list"]  # IMG_9360: cursor on 5, 2..6 shown
        self.assertEqual((lst["cursor"], lst["top"], lst["info"]), (5, 2, "➄  Load CD"))
        m = at(self.rep, "01:08:45.3")["menu"]  # IMG_9361: on Return, blank info line
        self.assertEqual((m["edge"], m["list"]["top"], m["list"]["info"]), ("return", 0, ""))


@unittest.skipUnless(os.path.exists(LIVE), "live session missing")
class LiveSession(unittest.TestCase):
    """First live run (2026-12-04 02:13, ignition on, engine off): radio on, Audio menu, CD page,
    back, FM, radio off. Each knob press must land where the radio's answer says it did."""

    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(LIVE)

    def menu(self, hms):
        s = at(self.rep, hms)
        return s, s["menu"]

    def test_gid_power(self):
        self.assertEqual(at(self.rep, "02:14:20")["screen"], "off")  # radio off: 0x2B0 b2 = 1, dark
        self.assertEqual(at(self.rep, "02:14:27")["screen"], "standby")  # radio starting: clock splash
        self.assertEqual(at(self.rep, "02:15:56")["screen"], "off")  # radio switched off again

    def test_audio_menu_cursor(self):
        _, m = self.menu("02:14:34.9")  # opened with DAB selected (cmd 10 byte 4 = 03)
        self.assertEqual((m["id"], m["left_sel"]), (0, 2))
        _, m = self.menu("02:14:38.2")  # +4 -2 past Main and back: CD, and the CD page opens
        self.assertEqual((m["left_sel"], m["edge"]), (3, None))
        _, m = self.menu("02:15:37.9")  # many turns against both ends, then FM: FM page opens
        self.assertEqual((m["left_sel"], m["edge"]), (0, None))

    def test_source_page_return(self):
        _, m = self.menu("02:14:39.2")  # CD page: cursor on Extras
        self.assertEqual((m["id"], m["focus"], m["pane"]["cursor"]), (0x21, "pane", 0x16))
        _, m = self.menu("02:14:43.4")  # turned up past the top: Return (pressed -> Audio menu)
        self.assertEqual(m["edge"], "return")


class BcDecode(unittest.TestCase):
    def test_fuel_units_and_average(self):
        from .decode import decode_bc
        # live 2026-12-04 02:25:40, the GID showed 12.3 L/100 km and 2.2 L on BC1 and BC2
        dp = {0x0D: bytes.fromhex("b80000b8000000"), 0x0F: bytes([0x89, 0x59, 0x00, 0x6C, 0x59, 0x00, 0x00]),
              0x10: bytes.fromhex("08007b007b0000")}
        bc = decode_bc(dp)
        self.assertEqual((bc["bc1"]["avg_cons"], bc["bc1"]["fuel"], bc["bc2"]["fuel"]), (12.3, 2.2, 2.2))
        self.assertEqual(bc["bc1"]["dist"], 18.4)
        # 12-03 drive: unit bits set, 0.1 L
        dp = {0x0F: bytes([0x6D, 0x00, 0, 0x89, 0x02, 0, 0]), 0x10: bytes.fromhex("66006700590030")}
        bc = decode_bc(dp)
        self.assertEqual((bc["bc1"]["fuel"], bc["bc2"]["fuel"]), (10.9, 64.9))


class FakeOpCom:
    """Stands in for the OP-COM: hands out capture frames as 0x91 packets, then 'unplugs'."""

    def __init__(self, frames, fail_after=True):
        self.frames, self.fail_after, self.sent, self.closed = list(frames), fail_after, [], False

    def read_frame(self, timeout=0.05):
        if not self.frames:
            if self.fail_after:
                raise OSError("device unplugged")
            time.sleep(timeout)
            return None
        cid, d = self.frames.pop(0)
        return bytes([0x91]) + struct.pack(">I", cid) + bytes([len(d)]) + d

    @staticmethod
    def parse_can_rx(f):
        return struct.unpack_from(">I", f, 1)[0], f[6:6 + f[5]]

    def send_can(self, cid, data):
        self.sent.append((cid, bytes(data)))
        return None, []

    def read_can_for(self, duration):
        return []

    def open_mscan(self, filters=None, promiscuous=False):
        self.sent.append(("open", promiscuous))

    def close(self):
        self.closed = True


@unittest.skipUnless(os.path.exists(HOME), "home capture missing")
class LiveMode(unittest.TestCase):
    def test_live_feed_reconnect_dab_and_mark(self):
        frames = [(f[2], f[3]) for f in load_log(HOME)[:3000]]
        ops, calls = [FakeOpCom(frames), FakeOpCom([], fail_after=False)], []

        def opener():
            calls.append(1)
            if len(calls) == 1:
                raise OSError("[Errno 2] No such file or directory: '/dev/ttyUSB0'")
            return ops.pop(0), "fake"

        with tempfile.TemporaryDirectory() as tmp:
            live = Live("/dev/fake", poll=True, opener=opener, log_dir=tmp, range_store=None)
            live.RETRY = 0.05
            live.thread = threading.Thread(target=live.run, daemon=True)
            live.thread.start()
            deadline = time.time() + 10
            while len(calls) < 3 and time.time() < deadline:  # no port, capture, unplug, reconnect
                time.sleep(0.05)
            self.assertEqual(len(calls), 3)
            self.assertEqual(live.frames, len(frames))
            s = live.model.snapshot()
            self.assertIsNotNone(s["clock"])
            self.assertIsNotNone(s["app"])
            live.control("mark", "test mark")
            live.control("testmode", True)
            self.assertTrue(live.model.snapshot()["test"]["enabled"])
            live.control("dab", None)
            while live.actions and time.time() < deadline:
                time.sleep(0.05)
            time.sleep(0.3)
            live.close()
            op = live.op
            self.assertTrue(op.closed)
            self.assertIn((0x50D, bytes.fromhex("1d21421620000000")), op.sent)  # dab --once heartbeat
            self.assertIn(("open", True), op.sent)  # back to promiscuous after the unlock
            self.assertTrue(any(c == 0x246 for c, _ in op.sent if c != "open"))  # BC polling
            with open(os.path.join(tmp, "can.log")) as fh:
                self.assertEqual(sum(1 for _ in fh), len(frames))
            with open(os.path.join(tmp, "events.log")) as fh:
                ev = fh.read()
            self.assertIn("USER-MARK: test mark", ev)
            self.assertIn("GID test mode set on by hand", ev)
            self.assertIn("no OP-COM: device unplugged", ev)
            self.assertIn("DAB unlock: burst sent, no ACK", ev)


@unittest.skipUnless(os.path.exists(SERVICE), "service-page capture missing")
class ServicePages(unittest.TestCase):
    def test_sound_testmode_has_no_cursor(self):  # IMG_9434: no Return / Main, knob does nothing
        rep = Replay(SERVICE)
        m = at(rep, "21:24:56")["menu"]
        self.assertEqual((m["id"], m["title"], m["service"]), (60, "Sound Testmode", True))
        rep.model._menu_rotate(rep.model._active_menu(), 1)
        rep.model._menu_rotate(rep.model._active_menu(), -3)
        self.assertIsNone(rep.model.snapshot()["menu"]["edge"])
        m = at(rep, "21:23:10")["menu"]
        self.assertTrue(m["service"])
        self.assertIsNone(m["edge"])  # SOFTWARE page: the knob turns in the capture leave it alone
        self.assertEqual(at(rep, "21:21:00")["status_attr"]["01"], 0x0707)  # IMG_9433: REG shown anyway


@unittest.skipUnless(os.path.exists(TESTWRAP), "test-mode capture missing")
class TestModeWrap(unittest.TestCase):
    def test_info_popup(self):  # IMG_9435-9438: radio Info popup, opened and closed by the radio
        rep = Replay(TESTWRAP)
        p = at(rep, "21:44:17")["radio_popup"]
        self.assertEqual((p["id"], p["cursor"]), (0x0E, 3))
        texts = {it["id"]: it["text"] for it in p["items"]}
        self.assertEqual((texts[22], texts[21], texts[18], texts[3]), ("Traffic stations", "Position", "Front", "Close"))
        self.assertIsNone(at(rep, "21:44:19.0")["radio_popup"])  # Close pressed at 21:44:18.55
        p = at(rep, "21:48:33")["radio_popup"]
        self.assertEqual(p["id"], 0x0F)  # DAB: one line of radio text
        self.assertIn("Radio text is not available", [it.get("text") for it in p["items"]])
        self.assertIsNone(at(rep, "21:48:41")["radio_popup"])

    def test_knob_ignored_and_fresh_bc_menu(self):  # live 21:41-21:42, test mode set by hand
        rep = Replay(TESTWRAP)
        s = at(rep, "21:41:50.5")  # knob turned on Test mode: Dimming
        self.assertEqual((s["screen"], s["test"]["page"], s["ui"]["sel"]), ("test", 2, 1))
        s = at(rep, "21:42:10")  # BC past the last page: the BC menu, cursor on BC 1
        self.assertEqual((s["screen"], s["ui"]["sel"]), ("bc_menu", 1))


@unittest.skipUnless(os.path.exists(TESTBACK), "test-mode return session missing")
class TestModeReturn(unittest.TestCase):  # live 22:49-22:51: BC from another app reopens the test page
    def test_bc_reopens_test_page(self):
        rep = Replay(TESTBACK)
        s = at(rep, "22:50:00")
        self.assertEqual((s["screen"], s["test"]["name"]), ("test", "OA Temp"))
        self.assertEqual(at(rep, "22:50:10")["screen"], "climate_menu")
        self.assertEqual(at(rep, "22:50:16.5")["screen"], "main")  # climate menu Return
        s = at(rep, "22:50:17")  # BC from the main page: OA Temp again, not the BC menu
        self.assertEqual((s["screen"], s["test"]["name"]), ("test", "OA Temp"))
        self.assertEqual(at(rep, "22:50:50")["screen"], "main")
        s = at(rep, "22:50:54")  # and again after the main page
        self.assertEqual((s["screen"], s["test"]["name"]), ("test", "OA Temp"))


if __name__ == "__main__":
    unittest.main()


@unittest.skipUnless(os.path.exists(PRESETS), "preset-button session missing")
class AudioPopup(unittest.TestCase):  # IMG_9439: FM preset 1 over the car tab, live 21:55
    @classmethod
    def setUpClass(cls):
        cls.rep = Replay(PRESETS)

    def test_preset_popup(self):
        s = at(self.rep, "21:55:38.85")
        self.assertEqual(s["audio_popup"], {"16": "\u2781 MUSIC892"})
        s = at(self.rep, "21:55:40.0")
        self.assertEqual((s["screen"], s["audio_popup"]), ("main", {"16": "\u2780 DEEJAY"}))
        self.assertNotIn("144", s["audio"])  # popup tags stay out of the audio text
        self.assertIsNone(at(self.rep, "21:55:45")["audio_popup"])  # cmd 41 03 90 at 21:55:44.57


@unittest.skipUnless(os.path.exists(CDLIVE), "CD live session missing")
class BandFromType03(unittest.TestCase):
    def test_type10_does_not_change_band(self):  # type 10 says AM (02) at 22:16:10 while CD plays
        self.assertEqual(at(Replay(CDLIVE), "22:16:15")["band"], 0)


class RangeHold(unittest.TestCase):
    """Range is only on the bus with the ignition ON; parked, the emulator falls back to the last
    value it saw (live mode, saved across sessions), else to the TC-Dist / RC-Dist estimate."""

    # 22:30 session: ignition off, the GID showed 493 km
    DP11 = bytes.fromhex("11FF00924A8F4900")
    DP12_OFF = bytes.fromhex("1267004C00000004")

    def feed(self, m, *frames):
        for i, d in enumerate(frames):
            m.feed(1000.0 + i, "mscan", 0x546, d)
        return m.snapshot()["bc"]

    def test_acc_zero_is_not_a_range(self):  # 0213: flags 84 (fuel sensor valid) but range 0
        from .model import GidModel
        bc = self.feed(GidModel(), bytes.fromhex("1266007800000084"))
        self.assertNotEqual(bc["range"], 0)

    def test_tc_inst_is_byte1_half_litres(self):  # IMG_9405: TC-Inst 39.5 l, TC-Time 38.1, TC-Dist 37.9
        from .decode import decode_bc
        bc = decode_bc({0x11: bytes.fromhex("654F8F4A284A00")})
        self.assertEqual((bc["tc_inst"], bc["tc_time"], bc["tc_dist"], bc["fuel_sensor"]), (39.5, 38.1, 37.9, 0x65))

    def test_estimate_band_contains_gid_value(self):
        from .model import GidModel
        bc = self.feed(GidModel(), self.DP11, self.DP12_OFF)
        self.assertEqual(bc["range_src"], "estimate")
        lo, hi = bc["range_band"]
        self.assertTrue(lo <= 493 <= hi, (lo, hi))

    def test_saved_range_survives_a_new_session(self):
        from .model import GidModel
        with tempfile.TemporaryDirectory() as tmp:
            store = os.path.join(tmp, "range.json")
            on = bytes.fromhex("1267004C00ED0184")  # ignition ON: 493 km
            bc = self.feed(GidModel(range_store=store), self.DP11, on, self.DP12_OFF)
            self.assertEqual((bc["range"], bc["range_src"]), (493, "held"))
            bc = self.feed(GidModel(range_store=store), self.DP11, self.DP12_OFF)
            self.assertEqual((bc["range"], bc["range_src"]), (493, "saved"))
            moved = bytes.fromhex("11FF00924A6F4900")  # tank content changed: driven since
            self.assertEqual(self.feed(GidModel(range_store=store), moved, self.DP12_OFF)["range_src"], "estimate")
