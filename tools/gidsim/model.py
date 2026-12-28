"""GID state model: feed it MS-CAN frames, read back what the GID would be showing.

Sources of truth, in order:
  * bus data drawn by other ECUs (Opera 0x6C1 menus/text, ECC 0x6C8) -> exact
  * GID broadcasts (0x2B0 active application, 0x180 clock, 0x683 OAT) -> exact
  * GID-internal navigation (BC menu, GID settings, timer, popups) -> modelled from the
    0x201 button presses; layout from the Astra-H owner's manual (docs/GID_SIMULATOR.md).
"""

from __future__ import annotations

import json
import os
import time
from collections import Counter, deque

from .decode import (
    KEY_NAMES,
    IsoTpRx,
    parse_items,
    decode_bc,
    decode_clock_180,
    decode_engine_4e8,
    decode_key_201,
    decode_oat_683,
    parse_list,
    range_estimate,
    parse_menu_create,
    parse_menu_pane,
    parse_text_fields,
    split_wod,
)

# 0x2B0 byte 1, verified against button presses in traces/drive_2026-12-03 and parked_2026-12-03
# 0x0A = climate menu (ECC button), seen 2026-12-04 01:51:47 (IMG_9416)
APPS = {0x0C: "main", 0x03: "audio", 0x04: "bc", 0x0D: "settings", 0x0A: "climate"}

# GID-internal pages, reconstructed from the photo session 2026-12-04 (IMG_9265-9300) and the
# matching 0x201 knob events. Every list has "Return" at index 0 (the title row); the items
# below are indices 1..n. "Main" (jump to the main page) ends every page except scrolling lists
# (13 Languages) and sliders (Contrast), as the owner described it: menus, radio-button pages
# (Units, Day / Night, Timer options) and Time, Date (after "Synchron. clock") all have it.
LANGS = ["Deutsch", "English", "Español", "Nederlands", "Français", "Italiano", "Svenska",
         "Português", "Norsk", "Suomi", "Dansk", "Türkçe", "Polski"]  # "13 Languages"
PAGES = {
    "bc_menu": ["BC 1", "BC 2", "Timer", "Main"],
    "bc_reset": ["All values", "dist", "avg_speed", "fuel", "avg_cons", "Main"],
    "bc_timer": ["Start", "Reset", "Options", "Main"],
    "bc_options": ["Driving Time excl. Stops", "Driving Time incl. Stops", "Travel Time", "Main"],
    "settings": ["Time, Date", "Language", "Units", "Contrast", "Day / Night", "Ign. logic", "Main"],
    "set_time": ["Time", "Date", "Synchron. clock automatical.", "Main"],
    "set_lang": LANGS,
    "set_units": ["Europe-SI", "Japan", "Great Britain", "USA", "Main"],
    "set_contrast": [],
    "set_daynight": ["Automatic", "Always day design", "Always night design", "Main"],
}
# Return from a sub-page goes back to its parent with the cursor on the item it came from.
PARENT = {"bc_reset": ("bc_menu", None), "bc_timer": ("bc_menu", 3), "bc_options": ("bc_timer", 3),
          "set_time": ("settings", 1), "set_lang": ("settings", 2), "set_units": ("settings", 3),
          "set_contrast": ("settings", 4), "set_daynight": ("settings", 5)}
CONTRAST = (-11, 11)  # -11 and +10 photographed; +11 assumed
# In test mode the first BC press opens the normal BC menu and later presses step through
# the test pages, then back to the BC menu. Photographed 2026-12-04 (IMG_9401-9406).
TEST_PAGES = ["Heater", "Dimming", "Clock", "OA Temp", "BC", "CC"]
ECC_POPUP_S = 3.0


LIST_ROWS = 6  # rows a list page shows (IMG_9311, 9327)


class GidModel:
    def __init__(self, range_store: str | None = None):
        # Live mode only: the last range the GID sent, with the DPID 11/12 values it was computed
        # from, kept across sessions. The GID shows its held range with the ignition off but
        # only sends it with the ignition ON, so a session that starts parked has no other source.
        self.range_store = range_store
        self.range_saved: dict | None = None
        if range_store:
            try:
                with open(range_store) as f:
                    self.range_saved = json.load(f)
            except (OSError, ValueError):
                pass
        self.reset()

    def reset(self):
        self.t: float | None = None
        self.t_first: float | None = None
        self.isotp = IsoTpRx()
        self.app_raw: int | None = None
        self.radio_on: bool | None = None  # 0x691 byte 4 bit 7 (Opera power)
        self.last_2b0: float | None = None
        self.title_t: float | None = None
        self.status_other: dict[int, dict[int, int]] = {}
        self.band: int | None = None
        self.main_tab = "audio"  # GID-local: knob on the main page moves between music / car tab
        self.clock = None
        self.oat = None
        self.oat_raw = None
        self.range_hold: int | None = None
        self.engine: dict = {}
        self.dpid: dict[int, bytes] = {}
        self.dpid_t: dict[int, float] = {}
        self.ecc: dict[int, str] = {}
        self.ecc_popup: dict | None = None
        self.ecc_popup_until = 0.0
        self.title = ""
        self.audio: dict[int, str] = {}
        self.sources: dict[int, dict[int, str]] = {}  # WOD type -> fields (1 FM/AM, 6 CD, 14 DAB)
        self.menu: dict | None = None  # Opera menu (0x6C1)
        self.ecc_menu: dict | None = None  # climate menu (0x6C8), same format
        self.ecc_title = ""
        self.radio_popup = None  # 0x6C1 cmd 14: the radio's Info popup (IMG_9435), until cmd 41 03 04
        self.audio_popup = None  # 0x6C1 cmd 40 type 03 tags 90-92 (IMG_9439), until cmd 41 03 90
        self.status_attr: dict[int, int] = {}  # 0x6C1 cmd 50 type 03: status-line attributes
        self.ecc_attr: dict[int, int] = {}  # 0x6C8 cmd 50: icon variants (arrows in Air distribution)
        self.standby = False  # 0x2B0 byte 2 = 1: big clock / date screen (wake-up, ignition off)
        self.ui = {"page": "bc_menu", "sel": 1, "bc": 1}
        # GID settings: not on the bus, so start from the user's values and follow the knob.
        self.cfg = {"lang": 1, "units": 0, "contrast": 0, "daynight": 2, "ign_logic": True,
                    "sync_clock": False, "timer_mode": 0}
        self.test = {"enabled": False, "page": 0, "hold_done": False}
        # three counters run together; Options picks the one shown (IMG_9277/9280: switching to
        # Travel Time showed 50 s counted while parked in "excl. stops" mode)
        self.timer = {"running": False, "acc": [0.0, 0.0, 0.0], "last": None}
        self.popup: dict | None = None
        self.ice_armed = True
        self.keylog: deque = deque(maxlen=10)
        self.counts: Counter = Counter()
        self.events: deque = deque(maxlen=30)

    # ------------------------------------------------------------ input

    def feed(self, ts: float, ifc: str, cid: int, d: bytes):
        if self.t_first is None:
            self.t_first = ts
        self._timer_tick(ts)
        self.t = ts
        if ifc.endswith("-tx"):
            return  # our own diagnostic requests
        self.counts[ifc] += 1
        if not ifc.startswith("mscan"):
            return
        if cid in (0x6C1, 0x6C8):
            p = self.isotp.feed(cid, d)
            if p:
                self._display(ts, cid, p)
        elif cid == 0x2B0 and len(d) >= 2:
            self.standby = len(d) >= 3 and d[2] == 0x01
            self.last_2b0 = ts
            if d[1] != self.app_raw:
                self._log(ts, f"0x2B0 app {self.app_raw if self.app_raw is None else hex(self.app_raw)} -> {d[1]:#04x} "
                              f"({APPS.get(d[1], '?')})")
                self._app_changed(d[1])
            self.app_raw = d[1]
            # bytes 4-6 = 03 01 AA while a radio popup is up, 00 00 00 once it is closed
            if len(d) >= 5 and not d[4] and self.radio_popup is not None:
                self._close_radio_popup(ts, "0x2B0")
        elif cid == 0x691 and len(d) >= 5:
            on = bool(d[4] & 0x80)
            if on != self.radio_on:
                self._log(ts, f"radio {'on' if on else 'off'} (0x691)")
                # off: the music tab disappears and can't be selected; on: back to music (IMG_9267)
                self.main_tab = "audio" if on else "car"
            self.radio_on = on
        elif cid == 0x180:
            self.clock = decode_clock_180(d) or self.clock
        elif cid == 0x682:
            self.oat_raw = decode_oat_683(d) or self.oat_raw  # same scaling; test page "Sensor"
        elif cid == 0x683:
            self.oat = decode_oat_683(d) or self.oat
            self._check_ice(ts)
        elif cid == 0x4E8:
            self.engine = decode_engine_4e8(d) or self.engine
        elif cid == 0x546 and d:
            self.dpid[d[0]] = bytes(d[1:8])
            self.dpid_t[d[0]] = ts
            if d[0] == 0x12 and len(d) >= 8 and (d[5] | d[6]):  # non-zero only with ignition ON
                self.range_hold = d[5] | (d[6] << 8)
                self._save_range()
        elif cid == 0x201:
            k = decode_key_201(d)
            if k:
                self._key(ts, k)
        elif cid == 0x208:  # climate panel: same format, key 16 = knob turn, 17 = knob press
            k = decode_key_201(d)
            if k:
                self._ecc_key(ts, k)

    def _log(self, ts, msg):
        self.events.append({"t": ts, "msg": msg})

    # ------------------------------------------------------------ display channels

    def _display(self, ts, cid, payload):
        for cmd, body in split_wod(payload):
            if cid == 0x6C8:
                if cmd in (0x40, 0xC0):
                    mtype, f = parse_text_fields(body)
                    if mtype == 0x0A:
                        if 1 in f:
                            self.ecc_title = f.pop(1).strip()
                        big = {k & 0x7F: v for k, v in f.items() if k & 0x80}
                        self.ecc.update({k: v for k, v in f.items() if not k & 0x80})
                        if cmd == 0x40 and big:
                            self.ecc_popup = big
                            self.ecc_popup_until = ts + ECC_POPUP_S
                            self._log(ts, f"ECC popup {big}")
                elif cmd == 0x10:
                    m = parse_menu_create(body)
                    if m:
                        self.ecc_menu = {"id": m["menu"], "title": None, "left": m["left"], "panes": {},
                                         "left_sel": max(0, m["sel"] - 1), "edge": None, "focus": "left"}
                        self._log(ts, "climate menu opened")
                elif cmd in (0x12, 0x13):
                    pane = parse_menu_pane(body)
                    if pane and self.ecc_menu and pane["menu"] == self.ecc_menu["id"]:
                        old = self.ecc_menu["panes"].get(pane["mask"])
                        if cmd == 0x13 and old:  # update: merge items into the existing pane
                            items = {it["id"]: dict(it) for it in old["items"]}
                            for it in pane["items"]:
                                if it.get("attr_only") and it["id"] in items:
                                    items[it["id"]]["attr"] = it["attr"]
                                else:
                                    items[it["id"]] = it
                            cur = old["cursor"] if pane["cursor"] == 0xFF else pane["cursor"]  # ff: keep the GID's
                            pane = {**old, "cursor": cur, "items": list(items.values())}
                        self.ecc_menu["panes"][pane["mask"]] = pane
                elif cmd == 0x11 and len(body) >= 5 and self.ecc_menu:
                    # focus: [type][menu][1 = left list / 0 = pane][0x88 + pane index << 4][item id, ff none]
                    m = self.ecc_menu
                    m["edge"] = None
                    if body[2] == 1:
                        m["focus"] = "left"
                        ids = [it["id"] for it in m["left"]]
                        if body[4] in ids:
                            m["left_sel"] = ids.index(body[4])
                    else:
                        m["focus"] = "pane"
                elif cmd == 0x50 and body:  # attributes: tags < 0x80 take 2 bytes, >= 0x80 one
                    i = 1
                    while i < len(body):
                        tag = body[i]
                        n = 1 if tag >= 0x80 else 2
                        self.ecc_attr[tag] = int.from_bytes(body[i + 1:i + 1 + n], "big")
                        i += 1 + n
                continue
            # 0x6C1 from the Opera
            if cmd in (0x40, 0xC0):
                mtype, f = parse_text_fields(body)
                if mtype == 0x03:
                    if 1 in f:
                        self._title(ts, f[1].strip())
                    # tags 90 / 91 / 92 (the audio text 10 / 11 / 12 with bit 7) are the radio's
                    # popup: preset buttons, DAB media track skips, TP on/off (IMG_9439 / 9440,
                    # live 2026-12-04 21:55). It shows over every screen, but not while the Info
                    # popup is up (owner); cmd 41 03 90 closes it ~5 s after the last change.
                    pop = {k & 0x7F: v for k, v in f.items() if k & 0x80}
                    if pop and cmd == 0x40 and self.radio_popup is None:
                        if self.audio_popup is None:
                            self._log(ts, f"audio popup {pop}")
                        self.audio_popup = {**(self.audio_popup or {}), **pop}
                    self.audio.update({k: v for k, v in f.items() if k != 1 and not k & 0x80})
                elif mtype in (0x01, 0x05, 0x06, 0x07, 0x09, 0x0E):
                    self.sources.setdefault(mtype, {}).update(f)
            elif cmd == 0x50 and body:  # status attributes, per WOD type (03 main, 01 tuner, 0E DAB, 10)
                i = 1
                tgt = self.status_attr if body[0] == 0x03 else self.status_other.setdefault(body[0], {})
                while i < len(body):
                    tag = body[i]
                    n = 1 if tag >= 0x80 else 2
                    val = int.from_bytes(body[i + 1:i + 1 + n], "big")
                    tgt[tag] = val
                    if body[0] == 0x03 and tag == 0x33 and not val & 0xFF and self.radio_popup is not None:
                        self._close_radio_popup(ts, "cmd 50 tag 33")  # 0101 while a popup is up
                    if tag == 0x82 and body[0] == 0x03:
                        # 0 CD, 1 FM, 2 AM, 3 DAB. Only type 03 is the playing source: type 10
                        # carries the tuner's band (02 AM) while CD plays (live 2026-12-04 22:16:10)
                        self.band = val
                    i += 1 + n
            elif cmd == 0x14 and len(body) > 4:
                # popup: [type][popup id][?][cursor item] + items. The radio's Info button opens it
                # from any screen (0E: traffic station + position, 0F: DAB radio text); the GID
                # marks it in 0x2B0 bytes 4-6 (03 01 AA) and cmd 50 tag 33 = 0101. Close (the one
                # selectable item) or Info again takes it away: tag 33 back to 0100, 2B0 bytes
                # 4-6 to 00, and for 0E also cmd 41 03 04 (live 2026-12-04 21:44-21:51)
                if self.radio_popup is None:
                    self._log(ts, f"radio popup {body[1]:#04x} opened")
                self.radio_popup = {"type": body[0], "id": body[1], "cursor": body[3],
                                    "items": parse_items(body, 4)}
            elif cmd == 0x41 and body:  # delete fields: [type][tag...] (sent when the radio turns off)
                if body[0] == 0x03 and 0x04 in body[1:] and self.radio_popup is not None:
                    self._close_radio_popup(ts, "cmd 41 03 04")  # popup 0E only; 0F gets just tag 33
                if body[0] == 0x03 and self.audio_popup is not None:
                    if 0x90 in body[1:]:
                        self.audio_popup = None
                    else:
                        for tag in body[1:]:
                            if tag & 0x80:
                                self.audio_popup.pop(tag & 0x7F, None)
                tgt = self.audio if body[0] == 0x03 else self.sources.get(body[0], {})
                for tag in body[1:]:
                    tgt.pop(tag, None)
            elif cmd == 0x10:
                m = parse_menu_create(body)
                if m:
                    # byte 4 = id of the selected left item (Audio menu: 03 = DAB, 04 = CD after
                    # returning from the CD page); single-item menus are source pages (pane focus)
                    ids = [it["id"] for it in m["left"]]
                    sel = ids.index(m["hdr_sel"]) if m["hdr_sel"] in ids else 0
                    # the Opera sometimes sends the new title just before cmd 10 (Sound, 01:08:54)
                    pre = self.title if self.title_t is not None and ts - self.title_t < 0.6 else None
                    self.menu = {"id": m["menu"], "style": m["style"], "title": None, "pre_title": pre, "left": m["left"], "panes": {},
                                 "lists": {}, "left_sel": sel, "edge": None,
                                 "focus": "left" if len(m["left"]) > 1 else "pane"}
                    self._log(ts, f"radio menu {m['menu']:#04x} opened")
            elif cmd in (0x30, 0x32) and self.menu is not None:
                lst = parse_list(body)
                if lst:
                    cur = self.menu["lists"].setdefault(lst["list"], {"total": 0, "cursor": 0, "top": 0, "entries": {}})
                    cur["total"] = lst["total"]
                    cur["entries"].update(lst["entries"])
                    if lst["cursor"] is not None:  # the radio places the cursor (and so the window)
                        cur["cursor"] = lst["cursor"]
                        first = lst["first"]
                        cur["top"] = first if first <= lst["cursor"] < first + LIST_ROWS else lst["cursor"]
            elif cmd in (0x12, 0x13):
                pane = parse_menu_pane(body)
                if pane and self.menu and pane["menu"] == self.menu["id"]:
                    if pane["hdr"].startswith("fe"):
                        # the Opera's service pages (SOFTWARE, Sound Testmode; menus 60-62): plain
                        # text rows, nothing to select, no Return / Main (IMG_9434, owner 2026-12-04)
                        self.menu["service"] = True
                    old = self.menu["panes"].get(pane["mask"])
                    if old:
                        ids = {it["id"] for it in pane["items"]}
                        if cmd == 0x13:  # update: merge items, the GID keeps its cursor (ff)
                            items = {it["id"]: dict(it) for it in old["items"]}
                            for it in pane["items"]:
                                if it.get("attr_only") and it["id"] in items:
                                    items[it["id"]]["attr"] = it["attr"]
                                else:
                                    items[it["id"]] = it
                            pane = {**old, "items": list(items.values()), "cursor": old["cursor"] if pane["cursor"] == 0xFF else pane["cursor"]}
                        elif old["cursor"] in ids:  # resent dataset: the cursor is the GID's
                            pane["cursor"] = old["cursor"]
                    self.menu["panes"][pane["mask"]] = pane

    def _title(self, ts, title):
        self.title_t = ts
        if self.menu is not None:
            if self.menu["title"] is None:
                self.menu["title"] = title
            elif title != self.menu["title"]:
                self._log(ts, f"radio menu {self.menu['title']!r} closed -> {title!r}")
                self.menu = None
        self.title = title

    # ------------------------------------------------------------ GID-internal state

    def _app_changed(self, new):
        app = APPS.get(new)
        if app != "climate":
            self.ecc_menu = None  # reopening sends a fresh cmd 10
        old = APPS.get(self.app_raw)
        if app == "main" and old in ("audio", "bc") and self.radio_on is not False:
            # The tab is GID RAM only (never on the bus), but leaving an app that owns a tab lands
            # on that tab: FuBC's Main/Return sends FuMain REQ_MAIN_PAGE_OF_REQ_FU, which selects the
            # requester's tab (firmware 0x93E58 / 0x74AA2, GID_CID_FIRMWARE.md §11). Settings and
            # climate have no tab, so the GID keeps the one it had. Matches every capture so far.
            self.main_tab = "car" if old == "bc" else "audio"
        if app == "bc" and not self.test["enabled"]:
            self.ui = {"page": "bc_menu", "sel": 1, "bc": self.ui.get("bc", 1)}
        elif app == "settings":
            self.ui = {"page": "settings", "sel": 1, "bc": self.ui.get("bc", 1)}

    def _timer_tick(self, ts):
        tm = self.timer
        if tm["running"] and tm["last"] is not None and 0 < ts - tm["last"] < 5:
            dt, e = ts - tm["last"], self.engine or {}
            if e.get("speed", 0) > 0:
                tm["acc"][0] += dt  # driving time excl. stops
            if e.get("rpm", 0) > 0:
                tm["acc"][1] += dt  # incl. stops (engine running: assumed)
            tm["acc"][2] += dt  # travel time
        tm["last"] = ts

    def _check_ice(self, ts):
        if not self.oat or not self.oat["valid"]:
            return
        t = self.oat["temp"]
        if self.ice_armed and -5 <= t <= 3:
            self.popup = {"kind": "ice", "temp": t}
            self.ice_armed = False
            self._log(ts, f"ice warning at {t} °C")
        elif t > 5:
            self.ice_armed = True

    def _active_menu(self):
        app = APPS.get(self.app_raw)
        return self.ecc_menu if app == "climate" else self.menu if app == "audio" else None

    def _ecc_key(self, ts, k):
        if APPS.get(self.app_raw) != "climate":
            return
        if k["state"] == 0x08 and k["key"] == 0x16:
            a = k["arg"]
            self.keylog.append({"t": ts, "key": "ECC_ROT", "arg": a - 0x100 if a & 0x80 else a})
            self._rotate(a - 0x100 if a & 0x80 else a)
        elif k["state"] == 0x01 and k["arg"] == 0 and k["key"] == 0x17:
            self.keylog.append({"t": ts, "key": "ECC_PRESS", "arg": 0})
            self._press(ts)

    def _pane(self):
        m = self._active_menu()
        if not m:
            return None
        if m["focus"] == "left" or len(m["left"]) > 1:
            return m["panes"].get(1 << max(0, min(len(m["left"]) - 1, m["left_sel"])))
        return m["panes"].get(1) or (next(iter(m["panes"].values())) if m["panes"] else None)

    def _key(self, ts, k):
        name = KEY_NAMES.get(k["key"], f"{k['key']:#04x}")
        st, arg = k["state"], k["arg"]
        if st == 0x01 and arg != 0x00:
            # held: SETTINGS long press toggles the GID test mode at counter 0x37 (~5.6 s)
            if k["key"] == 0xFF and arg >= 0x37 and not self.test["hold_done"]:
                self.test["hold_done"] = True
                self.test["enabled"] = not self.test["enabled"]
                self.test["page"] = 0
                self._log(ts, f"test mode {'on' if self.test['enabled'] else 'off'}")
            return
        if st == 0x00:
            if k["key"] == 0xFF:
                self.test["hold_done"] = False
            return
        if st == 0x08:
            delta = arg - 0x100 if arg & 0x80 else arg
            self.keylog.append({"t": ts, "key": name, "arg": delta})
            self._rotate(delta)
            return
        if st == 0x01:  # press
            self.keylog.append({"t": ts, "key": name, "arg": 0})
            if self.popup and k["key"] == 0x6B:
                self.popup = None
                return
            if k["key"] == 0x01:
                self._bc_button(ts)
            elif k["key"] == 0x6B:
                self._press(ts)

    def _close_radio_popup(self, ts, why):
        self._log(ts, f"radio popup {self.radio_popup['id']:#04x} closed ({why})")
        self.radio_popup = None

    def set_test_mode(self, ts, on: bool):
        """The GID's test mode can't be seen on the bus: no broadcast or DPID changes while it is
        on (drive_2026-12-03 19:30, drive_2026-12-04_home 01:22, live 21:27 on Test mode:
        Dimming). In the firmware it is a RAM byte in the BC object, not exported over
        diagnostics (GID_CID_FIRMWARE.md §10). Live mode lets the user set it to match once."""
        self.test.update(enabled=bool(on), page=0)
        self._log(ts, f"test mode set {'on' if on else 'off'} by hand")

    def _bc_button(self, ts):
        if self.test["enabled"]:
            if APPS.get(self.app_raw) != "bc":
                # Coming back from another app (main, climate, audio) reopens the screen BC was
                # left on: the test page it was on, else a fresh BC menu (the first press after
                # the mode is turned on). Leaving the app clears neither FuBC +0x8DD5 nor the page
                # index +0x8DD8 (8.0.1 offsets; +0x8C09 / +0x8C0C in the car's 8.0.0; owner, live 2026-12-04 22:50:16 and 22:50:53: OA Temp again).
                if not self.test["page"]:
                    self.ui = {"page": "bc_menu", "sel": 1, "bc": self.ui.get("bc", 1)}
                return
            self.test["page"] += 1
            if self.test["page"] > len(TEST_PAGES):
                # wraps back to a fresh BC menu, cursor on BC 1, not where it was before the test
                # pages (owner, live 2026-12-04 21:42; firmware 0x74326 rebuilds the screen)
                self.test["page"] = 0
                self.ui = {"page": "bc_menu", "sel": 1, "bc": self.ui.get("bc", 1)}
            return
        self.ui = {"page": "bc_menu", "sel": 1, "bc": self.ui.get("bc", 1)}

    def _on_test_page(self):
        return self.test["enabled"] and self.test["page"] and APPS.get(self.app_raw) == "bc"

    def _rotate(self, delta):
        app = APPS.get(self.app_raw)
        if self._on_test_page() or self.radio_popup:
            return  # the GID ignores the knob on its test pages; a radio popup has only Close
        if app in ("bc", "settings"):
            u = self.ui
            if u["page"] == "set_contrast":
                lo, hi = CONTRAST
                self.cfg["contrast"] = max(lo, min(hi, self.cfg["contrast"] + delta))
                return
            items = PAGES[u["page"]]
            if len(items) > LIST_ROWS:  # a scrolling list (13 Languages): same rules as the radio's lists
                lst = {"total": len(items), "cursor": max(0, u["sel"] - 1), "top": u.get("top", 0), "entries": {}}
                m = {"edge": "return" if u["sel"] == 0 else None}
                self._list_rotate(m, lst, delta)
                u["sel"], u["top"] = (0 if m["edge"] == "return" else lst["cursor"] + 1), lst["top"]
                return
            u["sel"] = max(0, min(len(items), u["sel"] + delta))
        elif app == "main":
            if delta > 0:
                self.main_tab = "car"
            elif self.radio_on is not False:
                self.main_tab = "audio"
        elif app in ("audio", "climate") and self._active_menu():
            self._menu_rotate(self._active_menu(), delta)

    def _menu_rotate(self, m, delta):
        """Opera and climate menus: the GID moves the cursor itself; Return (the title row) sits above the
        list and Main below it, and the cursor stops at both ends (live 2026-12-04 02:14-02:15:
        every press landed where this count says; climate 01:52:26 / 01:52:32 / 01:52:50: a
        press three steps above the first item went back to the list or left the menu)."""
        if m["focus"] == "left":
            m["left_sel"] = max(-1, min(len(m["left"]), m["left_sel"] + delta))
            m["edge"] = "return" if m["left_sel"] < 0 else "main" if m["left_sel"] >= len(m["left"]) else None
            return
        pane = self._pane()
        if not pane or m.get("service"):
            return
        lst = self._pane_list(m, pane)
        if lst is not None:
            self._list_rotate(m, lst, delta)
            return
        items = pane["items"]
        cur = next((it for it in items if it["id"] == pane["cursor"]), None)
        if not m["edge"] and cur and cur.get("scale") and cur["flags"] & 0x80:
            cur["val"] = max(cur["min"], min(cur["max"], cur["val"] + delta * cur["step"]))  # editing an EQ band
            return
        # a list page whose entries haven't arrived yet (cmd 30) still has no Main below it
        main = [] if any(self._is_list_slot(it) for it in items) else ["main"]
        seq = ["return"] + [it["id"] for it in items if it["flags"] & 0x80] + main
        pos = seq.index(m["edge"] or pane["cursor"]) if (m["edge"] or pane["cursor"]) in seq else 1
        new = seq[max(0, min(len(seq) - 1, pos + delta))]
        if new in ("return", "main"):
            m["edge"] = new
        else:
            m["edge"], pane["cursor"] = None, new

    @staticmethod
    def _list_rotate(m, lst, delta):
        """GID list scrolling, as the owner described it on the live run (2026-12-04 02:35):
        going down, the window scrolls one row early so the next entry is always visible under
        the cursor; going up, the cursor stops at the top visible row and the next turn goes to
        Return, which acts like a row above the window: further turns up scroll the list while
        the cursor stays on Return, and turning down leaves Return to the top visible row.
        There is no Main at the end of a list, and on the last entry the row below it is blank."""
        total = lst["total"]
        if not total:
            return
        sel = lambda i: lst["entries"].get(i, {"flags": 0x80})["flags"] & 0x80  # noqa: E731

        def nxt(i, step):
            i += step
            while 0 <= i < total and not sel(i):
                i += step
            return i if 0 <= i < total else None

        for _ in range(abs(delta)):
            if delta < 0:
                if m["edge"] == "return":
                    lst["top"] = max(0, lst["top"] - 1)  # on Return: scroll the list up
                    continue
                up = nxt(lst["cursor"], -1)
                if up is None or up < lst["top"]:
                    m["edge"] = "return"
                else:
                    lst["cursor"] = up
            else:
                if m["edge"] == "return":
                    m["edge"] = None
                    first = lst["top"] if sel(lst["top"]) else nxt(lst["top"], 1)
                    lst["cursor"] = first if first is not None else lst["cursor"]
                    continue
                down = nxt(lst["cursor"], 1)
                if down is None:
                    continue  # last entry: no Main below a list
                lst["cursor"] = down
                # keep one row visible below the cursor; at the very end that row is blank
                # (owner, live run 2026-12-04 02:4x)
                lst["top"] = max(lst["top"], down - lst.get("rows", LIST_ROWS) + 2)

    @staticmethod
    def _is_list_slot(it):
        return bool(it.get("attr", 0) & 0x10 and not it.get("scale") and it.get("text"))

    @classmethod
    def _pane_list(cls, m, pane):
        """The list a page shows: its pane holds one item with attr bit 4 whose text is the list id.
        A pane with another text item besides it (CD-Changer: `Eject all CDs`, `⑤ Load CD`) shows
        that text in a line under the list, which then has five rows (IMG_9359-9361)."""
        for it in pane["items"]:
            if cls._is_list_slot(it):
                lst = m.get("lists", {}).get(ord(it["text"][0]))
                if lst is not None:
                    info = [o for o in pane["items"] if o is not it and "text" in o and not o.get("attr_only")
                            and not (o["flags"] == 0 and o["attr"] == 0 and len(o["text"]) == 1)]
                    lst["rows"] = LIST_ROWS - 1 if info else LIST_ROWS
                    lst["info"] = info[0]["text"] if info else None
                return lst
        return None

    def _goto(self, page, sel=1):
        # long lists open with the current entry on the top row (IMG_9286: English)
        top = max(0, min(len(PAGES.get(page, [])) - LIST_ROWS, sel - 1))
        self.ui.update(page=page, sel=sel, top=top)

    def _press(self, ts):
        app = APPS.get(self.app_raw)
        if self._on_test_page() or self.radio_popup:
            return  # popup: the radio answers Close with cmd 41 03 04
        m = self._active_menu()
        if m is not None and m is self.menu:
            return  # Opera menus: the radio answers the press with a new menu / pane
        if m and m.get("edge"):
            return  # Return / Main: the ECC answers with cmd 11, or the GID leaves the menu
        if m and m["focus"] == "left":
            m["focus"] = "pane"
            return
        if app not in ("bc", "settings"):
            return
        u, cfg, tm = self.ui, self.cfg, self.timer
        page, sel = u["page"], u["sel"]
        items = PAGES[page]
        item = items[sel - 1] if 1 <= sel <= len(items) else None
        if page == "set_contrast":
            self._goto(*PARENT[page])
            return
        if sel == 0:  # Return
            if page in PARENT:
                parent, psel = PARENT[page]
                self._goto(parent, psel if psel is not None else u["bc"])
            # top level: the GID goes to the main page; the bus shows it as 0x2B0 = 0C
            return
        if item == "Main":
            return  # GID switches to the main page (0x2B0 = 0C)
        if page == "bc_menu":
            if sel in (1, 2):
                u["bc"] = sel
                self._goto("bc_reset", 1)
            elif sel == 3:
                self._goto("bc_timer", 1)
        elif page == "bc_reset":
            self._log(ts, f"BC{u['bc']} reset ({item})")
        elif page == "bc_timer":
            if sel == 1:
                tm["running"] = not tm["running"]
                tm["last"] = ts
            elif sel == 2:
                tm.update(running=False, acc=[0.0, 0.0, 0.0])
            elif sel == 3:
                self._goto("bc_options", cfg["timer_mode"] + 1)
        elif page == "bc_options":
            cfg["timer_mode"] = sel - 1
        elif page == "settings":
            target = {1: ("set_time", 1), 2: ("set_lang", cfg["lang"] + 1), 3: ("set_units", cfg["units"] + 1),
                      4: ("set_contrast", 0), 5: ("set_daynight", 1)}.get(sel)
            if target:
                self._goto(*target)
            elif sel == 6:
                cfg["ign_logic"] = not cfg["ign_logic"]  # assumed: toggles in place
        elif page == "set_time" and sel == 3:
            cfg["sync_clock"] = not cfg["sync_clock"]
        elif page == "set_lang":
            cfg["lang"] = sel - 1
        elif page == "set_units":
            cfg["units"] = sel - 1
        elif page == "set_daynight":
            cfg["daynight"] = sel - 1
        self._log(ts, f"GID {u['page']} sel {u['sel']}")

    # ------------------------------------------------------------ output

    def screen(self) -> str:
        app = APPS.get(self.app_raw)
        if self.app_raw is None:
            return "main" if (self.clock or self.audio) else "off"
        if self.t and self.last_2b0 and self.t - self.last_2b0 > 3:
            return "off"  # the GID sends 0x2B0 every second while it is awake
        if self.standby:
            # 0x2B0 byte 2 = 1: no GID application. The clock splash (IMG_9265) only shows while the
            # radio is starting; with the radio off the display is dark (live 2026-12-04 02:15:54).
            return "off" if self.radio_on is False else "standby"
        if app == "bc":
            if self.test["enabled"] and self.test["page"]:
                return "test"
            return self.ui["page"] if self.ui["page"].startswith("bc_") else "bc_menu"
        if app == "settings":
            return self.ui["page"] if self.ui["page"].startswith("set") else "settings"
        if app == "audio":
            if self.menu:
                return "radio_menu"
            return "audio_menu" if self.title == "Audio" else "dwell"
        if app == "main":
            return "main"
        if app == "climate":
            return "climate_menu" if self.ecc_menu else "main"
        return "unknown"

    def _save_range(self):
        if not self.range_store or 0x11 not in self.dpid:
            return
        saved = {"range": self.range_hold, "tc": self.dpid[0x11][4:6].hex(), "rc": self.dpid[0x12][2:4].hex()}
        if self.range_saved and all(self.range_saved.get(k) == v for k, v in saved.items()):
            return
        saved["t"] = self.t
        self.range_saved = saved
        try:
            os.makedirs(os.path.dirname(self.range_store), exist_ok=True)
            with open(self.range_store, "w") as f:
                json.dump(saved, f)
        except OSError:
            pass

    def _bc(self):
        bc = decode_bc(self.dpid)
        if bc.get("range") is not None:
            bc["range_src"] = "live"
        elif self.range_hold is not None:  # the GID keeps showing it after the ignition goes off
            bc["range"], bc["range_src"] = self.range_hold, "held"
        else:
            sv = self.range_saved
            if (sv and 0x11 in self.dpid and 0x12 in self.dpid and sv["tc"] == self.dpid[0x11][4:6].hex()
                    and sv["rc"] == self.dpid[0x12][2:4].hex()):
                # same tank content and RC as when it was last seen: nothing has been driven since
                bc["range"], bc["range_src"] = sv["range"], "saved"
            else:
                est = range_estimate(self.dpid)
                if est:
                    bc["range"], bc["range_src"], bc["range_band"] = est["km"], "estimate", [est["lo"], est["hi"]]
        return bc

    def snapshot(self) -> dict:
        now = self.t or time.time()
        menu = None
        m = self._active_menu() or (self.menu if APPS.get(self.app_raw) != "climate" else None)
        if m:
            pane = self._pane() if m is self._active_menu() else None
            lst = self._pane_list(m, pane) if pane and m is self.menu else None
            menu = {"id": m["id"], "title": self.ecc_title if m is self.ecc_menu else (m["title"] or m.get("pre_title")),
                    "edge": m.get("edge"), "service": bool(m.get("service")),
                    "style": m.get("style", 0),
                    "list": None if lst is None else {"total": lst["total"], "cursor": lst["cursor"], "top": lst["top"],
                                                      "n": lst.get("rows", LIST_ROWS), "info": lst.get("info"),
                                                      "rows": [lst["entries"].get(i) for i in range(lst["top"], min(lst["total"], lst["top"] + lst.get("rows", LIST_ROWS)))]},
                    "left": m["left"], "left_sel": m["left_sel"], "focus": m["focus"], "pane": pane,
                    "src": "ecc" if m is self.ecc_menu else "radio",
                    "attr": {f"{k:02x}": v for k, v in self.ecc_attr.items()} if m is self.ecc_menu else None}
        return {
            "t": self.t,
            "t_first": self.t_first,
            "app_raw": self.app_raw,
            "app": APPS.get(self.app_raw),
            "screen": self.screen(),
            "clock": self.clock,
            "oat": self.oat,
            "oat_raw": self.oat_raw,
            "engine": self.engine,
            "bc": self._bc(),
            "dpid": {f"{k:02X}": v.hex(" ") for k, v in sorted(self.dpid.items())},
            "ecc": {str(k): v for k, v in self.ecc.items()},
            "ecc_popup": ({str(k): v for k, v in self.ecc_popup.items()}
                          if self.ecc_popup and now < self.ecc_popup_until else None),
            "title": self.title,
            "audio": {str(k): v for k, v in self.audio.items()},
            "sources": {str(t): {str(k): v for k, v in f.items()} for t, f in self.sources.items()},
            "menu": menu,
            "ui": self.ui,
            "cfg": self.cfg,
            "standby": self.standby,
            "test": {**self.test, "name": TEST_PAGES[self.test["page"] - 1] if self.test["page"] else None},
            "radio_on": self.radio_on,
            "band": self.band,
            "status_attr": {f"{k:02x}": v for k, v in self.status_attr.items()},
            "radio_popup": self.radio_popup,
            "audio_popup": None if self.audio_popup is None else {str(k): v for k, v in self.audio_popup.items()},
            "main_tab": self.main_tab,
            "ice": {"enable": self.ice_armed, "active": bool(self.popup and self.popup.get("kind") == "ice")},
            "timer_s": self.timer["acc"][self.cfg["timer_mode"]],
            "timer_running": self.timer["running"],
            "popup": self.popup,
            "keys": list(self.keylog),
            "events": list(self.events),
            "counts": dict(self.counts),
        }
