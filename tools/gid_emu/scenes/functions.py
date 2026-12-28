"""The screens of the functions (board computer, check control, main screen, settings, test mode, keys), and proof of the
behaviour in ecu/gid/re/notes/08*.md.

  python3 -m tools.gid_emu.scenes.functions OUTDIR [--only name ...]      # pictures (2x) plus a line per check

Every scene starts its own GID (in its own process) with the EEPROM of this car; `ee(address: value)` changes it. The emulator runs 2 to 3 times faster than the
real one here, a scene takes 5 to 30 s.
"""
import argparse
import os
from pathlib import Path

from tools.gid_emu import board as B
from tools.gid_emu.car import Car
from tools.gid_emu.replay import LOGICAL, eeprom_from_logical
from tools.gid_emu.wod import Radio
from tools.gid_fw import Image

OUT, VER, LIGHTS = None, "800", None
BC, KNOB, TURN, MAIN, SETTINGS = 0x01, 0x6B, 0x6A, 0xE0, 0xFF
ALL_CC = {0xA1: [255] * 5}


def ee(changes=None):
    d = LOGICAL.read_bytes()
    if VER.startswith("cid"):
        from tools.gid_emu import cid
        d = cid.eeprom(Image(VER), d)
    d = bytearray(d)
    for a, v in (changes or {}).items():
        v = v if isinstance(v, list) else [v]
        d[a:a + len(v)] = bytes(v)
    return eeprom_from_logical(bytes(d))


class Gid:
    def __init__(self, name, ls="run", changes=None, boot=9000, **k):
        self.name, self.c = name, Car(ls=ls, eeprom=ee(changes), ver=VER, **k)
        self.b, self.bits, self.v, self.lp100 = self.c.b, {}, 0, 8.0
        self.dist = self.fuel = 0.0
        self.t = 0
        if LIGHTS:
            self.c.lights(LIGHTS == "on")
        if boot:
            self.c.run(boot)
            if LIGHTS and k.get("ms", True):
                self.c.radio_text()

    def run(self, ms):
        self.c.run(ms)

    def shot(self, what):
        (OUT / f"{self.name}_{what}.png").write_bytes(self.b.picture(scale=2))

    def best(self, what, ms=3000):
        """The fullest picture of the next ms: the test pages are rewritten all the time, line by line."""
        n, best = -1, None
        for _ in range(ms // 100):
            self.run(100)
            f = self.b.frame()
            k = sum(len(r) - r.count(0) for r in map(bytes, f)) if VER[0] != "c" else sum(len(set(r)) for r in f)
            if k > n:
                n, best = k, f
        (OUT / f"{self.name}_{what}.png").write_bytes(self.b.picture(best, 2))

    def key(self, k, ms=100, wait=400, cid=0x201):
        """Press for ms; like the radio: hold count every 100 ms."""
        for n in range(max(1, ms // 100)):
            self.b.send(B.MS, cid, bytes([1, k, min(n, 255)]))
            self.run(100)
        self.b.send(B.MS, cid, bytes([0, k, max(1, ms // 100) - 1 & 255]))
        self.run(wait)

    def turn(self, n, wait=150):
        for _ in range(abs(n)):
            self.b.send(B.MS, 0x201, bytes([8, TURN, 1 if n > 0 else 255]))
            self.run(wait)

    def set(self, cid, byte, mask, val=None):
        """Change bits of a background frame from now on; sent once at once too if the background does not have it."""
        self.bits.setdefault(cid, {})[byte, mask] = mask if val is None else val

        def f(d):
            d = bytearray(d)
            for (i, m), v in self.bits[cid].items():
                d[i] = d[i] & ~m | v
            return bytes(d)
        self.c.override[cid] = f

    def drive(self, kmh, lp100=8.0, idle_lph=0.8):
        """Speed, distance and fuel counters as the car sends them."""
        now = self.b.ms
        self._adv()
        self.v, self.lp100, self.idle, self.t = kmh, lp100, idle_lph, now

        def d108(d):
            d = bytearray(d)
            r = int(self.v * 128)
            d[0], d[4:6] = 0x13, r.to_bytes(2, "big")
            return bytes(d)

        def d110(d):
            self._adv()
            return bytes([0]) + (int(self.dist * 64) & 0xFFFF).to_bytes(2, "big") + bytes(len(d) - 3)

        def d130(d):
            self._adv()
            return bytes([0]) + (int(self.fuel * 32768) & 0xFFFF).to_bytes(2, "big") + bytes(d[3:])
        self.c.override.update({0x108: d108, 0x110: d110, 0x130: d130})

    def _adv(self):
        s = (self.b.ms - self.t) / 1000 if self.t else 0
        self.t = self.b.ms
        m = self.v / 3.6 * s
        self.dist += m
        self.fuel += m / 1e5 * self.lp100 if self.v else getattr(self, "idle", 0) / 3600 * s

    def log(self, *words):
        return [f"{x[0]:.0f} {x[1]} {x[3].strip()}" for x in self.c.lines(skip=(), mods=()) if any(w in x[3] for w in words)]


def own(f, *a):
    """Run f(*a) in a process of its own: the emulator holds one machine per process."""
    pid = os.fork()
    if not pid:
        code = 1
        try:
            f(*a)
            code = 0
        finally:
            os.sys.stdout.flush()
            os._exit(code)
    if os.waitpid(pid, 0)[1]:
        print("FAIL ", getattr(f, "__name__", f), a, "stopped with an error", flush=True)


def check(what, ok, *info):
    print(("ok   " if ok else "FAIL ") + what, *info)


# ---- main screen ---------------------------------------------------------------------------------------------------------
def standby():
    own(standby_faults)
    own(lambda: Gid("standby", ls=None).shot("no_low_speed_bus"))
    own(no_radio)


def standby_faults():
    g = Gid("standby", ls="ign", boot=2500)
    g.shot("start_2500ms")
    g.run(7000)
    g.shot("ignition_on")
    g.set(0x350, 1, 4)                       # outside temperature marked invalid
    g.run(12000)
    g.shot("temperature_fault")


def no_radio():
    g = Gid("standby", ls="run", ms=False)
    g.shot("no_radio")
    g.key(BC, wait=900)
    g.shot("no_radio_bc")
    g.key(MAIN, wait=900)
    g.shot("no_radio_main_key")


# ---- board computer -----------------------------------------------------------------------------------------------------
def bc():
    g = Gid("bc", changes={0x97: 0x18})
    g.drive(100, 7.5)
    g.run(3000)
    g.key(BC, wait=1000)
    g.shot("bc1_100kmh")
    g.run(20000)
    g.shot("bc1_100kmh_20s")
    g.turn(1)
    g.shot("bc2")
    g.turn(1)
    g.shot("timer")
    g.turn(1)
    g.shot("tyres_no_data")
    g.turn(-3)
    g.key(KNOB, wait=800)
    g.shot("bc1_reset_page")
    g.key(KNOB, wait=300)
    g.shot("bc1_after_all_values")
    g.turn(1)
    g.run(3500)
    g.shot("bc1_reset_page_item2")
    g.key(BC, wait=800)
    g.shot("bc_key_again")
    g.key(MAIN, wait=1000)
    g.shot("main_key")


def units():
    for u, n in enumerate(("europe", "japan", "great_britain", "usa")):
        own(unit, u, n)


def unit(u, n):
    g = Gid("units", changes={0x86: u, 0x324: [0] * 18})     # no stored settings: the default of EEPROM 0x86 counts
    g.drive(100, 7.5)
    g.run(3000)
    g.key(BC, wait=1000)
    g.key(KNOB, wait=600)
    g.key(KNOB, wait=600)                                    # all values to zero
    g.run(14000)
    g.key(BC, wait=1000)
    g.shot(n)


def timer():
    g = Gid("timer")
    g.drive(50)
    g.key(BC, wait=800)
    g.turn(2)
    g.key(KNOB, wait=600)
    g.shot("open")
    g.key(KNOB)
    g.run(5000)
    g.shot("running_5s")
    g.turn(2)
    g.key(KNOB, wait=800)
    g.shot("options")
    g.turn(1)
    g.key(KNOB, wait=800)
    g.shot("options_second")


def tyres():
    g = Gid("tyres", changes={**ALL_CC, 0x97: 0x18})
    g.c.override[0x530] = lambda d: bytes([0x00, 0x00, 57, 58, 55, 56, 0x00, 0x20])
    g.run(3000)
    g.key(BC, wait=1000)
    g.turn(3)
    g.run(1000)
    g.shot("page_bar")


# ---- range -------------------------------------------------------------------------------------------------------------
def rng():
    for name, sensor in (("low", 168), ("warning", 172), ("empty", 179)):
        own(rng1, name, sensor)
    own(rng1, "warning_popup", 172, True)
    own(rng1, "normal_warning_popup", 172, True, {0xD3: 5})  # this car has both limits at 30 km, so only the second warning is seen


def rng1(name, sensor, radio=False, changes=None):
    g = Gid("range", boot=0, ms=radio, changes=changes)
    g.c.override[0x375] = lambda d: bytes([0, sensor])
    g.drive(50, 8.0)
    g.run(12000)
    print("     ", name, *g.log("CalcTankContent =")[-1:])
    g.shot(name)
    g.key(KNOB, wait=1500)
    g.shot(name + "_after_ok")


# ---- slippery road -----------------------------------------------------------------------------------------------------
def ice():
    g = Gid("ice", boot=0)

    def temp(t):
        r = int(t * 8) + 320
        g.set(0x350, 1, 3, r >> 8)
        g.set(0x350, 2, 255, r & 255)
    temp(8)
    g.set(0x145, 3, 255, 50)                                  # cold engine
    g.run(9000)
    g.drive(50)
    temp(1)
    for i in range(80):
        g.run(1000)
        if g.log("ICEWARNING", "ICE_WARNING"):
            break
    g.run(1500)
    print("      popup after", i + 1, "s from 8 to 1 degree")
    g.shot("popup")
    g.key(KNOB, wait=1500)
    g.shot("after_ok")


# ---- check control -----------------------------------------------------------------------------------------------------
CC = [  # number, name, frame, byte, bit
    (1, "brakelight_switch", 0x115, 0, 6), (6, "washer_fluid", 0x350, 0, 7), (7, "brake_pads", 0x350, 1, 4), (8, "coolant_level", 0x350, 1, 3),
    (9, "fog_front_left", 0x340, 0, 5), (10, "fog_front_right", 0x340, 0, 4), (11, "turn_front_left", 0x340, 0, 7), (12, "turn_front_right", 0x340, 0, 6),
    (13, "high_beam_left", 0x340, 0, 3), (14, "high_beam_right", 0x340, 0, 2), (15, "low_beam_left", 0x340, 0, 1), (16, "low_beam_right", 0x340, 0, 0),
    (17, "parking_left", 0x340, 1, 7), (18, "parking_right", 0x340, 1, 6), (19, "brake_left", 0x360, 0, 7), (20, "brake_right", 0x360, 0, 6),
    (21, "trailer_brake", 0x360, 1, 6), (22, "reverse_left", 0x360, 0, 3), (23, "reverse_right", 0x360, 0, 2), (24, "trailer_reverse", 0x360, 1, 4),
    (25, "turn_rear_left", 0x360, 0, 5), (26, "turn_rear_right", 0x360, 0, 4), (27, "trailer_turn_left", 0x360, 1, 2), (28, "trailer_turn_right", 0x360, 1, 1),
    (29, "fog_rear_right", 0x360, 2, 7), (30, "fog_rear_left", 0x360, 1, 0), (31, "trailer_fog", 0x360, 1, 5), (32, "tail_left", 0x360, 0, 1),
    (33, "tail_right", 0x360, 0, 0), (34, "trailer_tail", 0x360, 1, 3), (35, "third_brake_light", 0x360, 1, 7)]
FU_CC = 0x1036460


def entry(g, n, off=4):
    """State of check control message n: 0 idle, 1 waiting, 2 shown before, 3 acknowledged."""
    return g.b.cpu.u32(g.b.at(FU_CC) + 0x5B0 + (n - 1) * 0x18 + off)


def current(g):
    p = g.b.cpu.u32(g.b.at(FU_CC) + 0xA00)
    return (p - g.b.at(FU_CC) - 0x5B0) // 0x18 + 1 if p else 0


def show_cc(g, n, name):
    for _ in range(12):
        g.run(500)
        if current(g) == n and g.b.cpu.u32(g.b.at(FU_CC) + 0x5A8) == 2:
            break
    g.run(1800)
    check(f"message {n} {name}", current(g) == n)
    g.shot(f"{n:02d}_{name}")
    g.key(KNOB, wait=700)


def cc():
    own(cc_lamps)
    own(cc_other)


def cc_lamps():
    g = Gid("cc", changes=ALL_CC)
    for n, name, cid, byte, bit in CC:
        g.set(cid, byte, 1 << bit)
        show_cc(g, n, name)


def cc_other():
    g = Gid("cc", changes=ALL_CC)
    g.set(0x145, 4, 0x40)
    g.set(0x145, 1, 0x40)
    show_cc(g, 2, "power_steering_oil")
    g.b.send(B.LS, 0x160, bytes([8, 0, 0, 0]))
    show_cc(g, 4, "remote_battery")


def cc_tyres():
    ty = [0x00, 0x00, 57, 58, 55, 56, 0x00, 0x20]
    g = Gid("cc", changes={**ALL_CC, 0x97: 0x18})            # 0x97 bit 3: the car has tyre pressure values
    g.c.override[0x530] = lambda d: bytes(ty)
    g.run(1000)
    wheel = [(0, 4, "front_left"), (0, 0, "front_right"), (1, 4, "rear_left"), (1, 0, "rear_right")]
    for k, (by, sh, name) in enumerate(wheel):
        ty[by] |= 3 << sh
        show_cc(g, 36 + k, "tyre_low_" + name)
    for k, (by, sh, name) in enumerate(wheel):
        ty[by] = ty[by] & ~(7 << sh) | 2 << sh
        show_cc(g, 41 + k, "tyre_loss_" + name)
    ty[6] |= 2 << 5
    show_cc(g, 45, "axle_front")
    ty[6] |= 2 << 3
    show_cc(g, 46, "axle_rear")
    ty[7] = 0x25
    show_cc(g, 40, "tyre_check")


def climate():
    """The messages the climate unit of this car sent on 2026-12-04, 22:49; it takes the boxes away itself after 2 s."""
    g = Gid("climate", ls="run")
    r = Radio(g.b, cid=0x6C8)
    g.set(0x698, 4, 2)                                       # climate unit: "my display part is on"; without it its texts are refused
    g.run(3000)
    r.send(bytes.fromhex("c0001b0a23030032003200b02401e059250300450063006f2602e0500041"))
    g.run(600)
    g.shot("line")
    for name, m in (("popup_temperature", "4000110a23030032003300b0a3030032003300b0"), ("popup_all", "4000250a23030032003400b02401e0592602e0500041a3030032003400b0a401e059a502e0500041")):
        r.send(bytes.fromhex(m))
        g.run(600)
        g.shot(name)
        g.run(1000)
        r.send(bytes.fromhex("4100040aa3a4a5"), wait=700)
    g.shot("after_popup")
    g.key(BC, wait=1500)
    r.send(bytes.fromhex("4000250a23030032003400b02401e0592602e0500041a3030032003400b0a401e059a502e0500041"), wait=700)
    g.shot("popup_over_board_computer")
    t0 = g.b.ms
    while g.b.frame()[90][:60].count(1) + g.b.frame()[88][:60].count(1) and g.b.ms - t0 < 12000:
        g.run(250)
    g.key(MAIN, wait=400)
    g.run(13000)
    g.shot("line_silent_for_13s")


def main_pages():
    """Which tabs exist depends on the kind of radio, EEPROM 0x96."""
    for t in (0x08, 0x09, 0x0B, 0x0D, 0x0F):
        own(main_page, t)
    own(petrol)


def main_page(t):
    g = Gid("main", changes={0x96: t}, ms=False)
    g.shot(f"kind_{t:02x}")
    if t in (0x08, 0x0F):
        g.key(SETTINGS, wait=1200)
        g.shot(f"kind_{t:02x}_settings")


def petrol():
    g = Gid("range", changes={0x96: 0x0F}, boot=0, ms=False)
    g.c.override[0x375] = lambda d: bytes([0, 172])
    g.drive(50, 8.0)
    g.run(12500)
    g.shot("popup_with_navigation")


def display_safe():
    """Only the look of the two service popups: the message that asks for them is posted here."""
    own(service_popup, "display_safe", 1, {})
    own(service_popup, "display_safe_not_programmed", 1, {0x84: 0})
    own(service_popup, "program_display", 0, {0x84: 0})


def service_popup(name, mode, changes):
    g = Gid("service", changes=changes)
    g.b.cpu.call(g.b.at(0xB465A), mode)
    g.run(900 if mode == 0 else 2500)
    g.shot(name)


def cc_tyres_psi():
    g = Gid("cc", changes={**ALL_CC, 0x97: 0x18, 0x86: 2, 0x324: [0] * 18})
    g.c.override[0x530] = lambda d: bytes([0x30, 0x00, 45, 58, 55, 56, 0x00, 0x20])
    show_cc(g, 36, "tyre_low_front_left_psi")
    g.key(BC, wait=1000)
    g.turn(3)
    g.run(1000)
    g.shot("tyres_page_psi")


def cc_order():
    """Which message is shown when several are active and nobody presses OK."""
    g = Gid("cc_order", changes=ALL_CC)
    t0 = g.b.ms
    g.set(0x340, 0, 0x02)
    g.set(0x340, 0, 0x01)
    g.set(0x360, 0, 0x80)
    seq, last = [], None
    for _ in range(100):
        g.run(500)
        n = current(g)
        if n != last:
            seq.append((round((g.b.ms - t0) / 1000, 1), n))
            last = n
        if g.b.ms - t0 > 30000 and 0x350 not in g.bits:
            g.set(0x350, 1, 8)                               # coolant level, class 190
    print("      seconds, message:", seq)
    g.set(0x350, 1, 8, 0)
    g.set(0x340, 0, 3, 0)
    g.set(0x360, 0, 0x80, 0)
    t0 = g.b.ms
    while current(g) and g.b.ms - t0 < 90000:
        g.run(500)
    print("      last message gone", round((g.b.ms - t0) / 1000, 1), "s after all signals ended")


def cc_ignition():
    """An acknowledged fault that is still there: what happens after ignition off and on."""
    g = Gid("cc_ignition", changes=ALL_CC)
    g.set(0x340, 0, 2)
    g.run(2000)
    g.key(KNOB)
    print("      after OK: state", entry(g, 15), "shown", current(g))
    g.set(0x170, 0, 6, 0)
    g.run(4000)
    print("      ignition off: state", entry(g, 15), "flag", g.b.cpu.u8(g.b.at(FU_CC) + 0x5B0 + 14 * 0x18))
    g.set(0x170, 0, 6, 4)
    t0, last = g.b.ms, None
    while g.b.ms - t0 < 75000:
        g.run(500)
        x = entry(g, 15), g.b.cpu.u8(g.b.at(FU_CC) + 0x5B0 + 14 * 0x18), current(g)
        if x != last:
            print("      ignition on +", round((g.b.ms - t0) / 1000, 1), "s: state, flag, shown", x)
            last = x


# ---- settings ---------------------------------------------------------------------------------------------------------
def settings():
    g = Gid("settings")
    g.key(SETTINGS, wait=1000)
    names = ("time_date", "language", "units", "contrast", "day_night", "ignition_logic")
    if VER.startswith("cid"):                                # the colour display has no contrast
        names = tuple(n for n in names if n != "contrast")
    for i, n in enumerate(names):
        g.shot(f"menu_{n}")
        if n == "ignition_logic":
            g.key(KNOB, wait=800)
            g.shot(f"open_{n}")
            check("ignition logic switched", g.b.cpu.u8(g.b.at(0x10413B4) + 12) == 0)
            break
        g.key(KNOB, wait=1000)
        g.shot(f"open_{n}")
        if n == "contrast":
            g.turn(-3)
            g.run(400)
            g.shot("contrast_minus_3")
            check("contrast is taken while turning", g.b.cpu.u8(g.b.at(0x10413B4)) == 0xFD)
            g.key(KNOB, wait=700)
        else:
            if n == "units":
                g.turn(3)
                g.key(KNOB, wait=700)
                g.shot("units_usa")
                check("units USA", g.b.cpu.u32(g.b.at(0x10413B4) + 8) == 3)
            if n == "time_date":
                for k in range(3):
                    g.key(KNOB, wait=500)
                    g.shot(f"time_step{k + 1}")
            g.key(SETTINGS, wait=900)
            g.turn(i)                                        # after back the cursor is on the first entry
        g.turn(1)
        g.run(300)
    print("      stored:", g.b.cpu.read(g.b.at(0x10413B4), 0x14).hex())


# ---- test mode --------------------------------------------------------------------------------------------------------
def testmode():
    g = Gid("test", changes=ALL_CC)
    g.key(SETTINGS, ms=5500, wait=800)
    print("     ", *g.log("est mode")[-2:])
    g.shot("settings_after_5s")
    g.key(BC, wait=1500)
    for i in range(7):
        g.run(1000)
        g.best(f"page{i}")
        g.key(BC, wait=900)


# ---- keys -------------------------------------------------------------------------------------------------------------
def keys():
    g = Gid("keys")
    g.c.lines()
    for k in list(range(0x01, 0x02)) + [0x16, 0x17, 0x30, 0x3C, 0x6A, 0x6B, 0x6C, 0x6F, 0x83, 0x84, 0x8E, 0x90, 0x91, 0x92, 0xE0, 0xFE, 0xFF]:
        g.b.send(B.MS, 0x201, bytes([1, k, 0]))
        g.run(60)
        g.b.send(B.MS, 0x201, bytes([0, k, 0]))
        g.run(200)
        print(f"      0x201 key {k:02X}:", *[x.split("Indication: ")[1] for x in g.log("Indication: KeyCode")] or ["not passed on"])
    n = len(g.b.tx)
    g.c.override[0x175] = None
    for left, name in ((0x40, "left up"), (0x50, "left down"), (0x30, "left press"), (0x04, "right up"), (0x05, "right down")):
        g.c.block.add(0x175)
        for _ in range(20):
            g.b.send(B.LS, 0x175, bytes([0, 0, 0, 0, 0, left, 0, 0]))
            g.run(100)
        g.b.send(B.LS, 0x175, bytes(8))
        g.run(300)
        out = [(round(x[0]), hex(x[2]), x[3].hex(" ")) for x in g.b.tx[n:] if x[1] == B.MS and x[2] == 0x206]
        print(f"      0x175 {name}:", len(out), "frames", out[:2], "...", out[-1:])
        n = len(g.b.tx)
    for name, r in (("left roller +1", (1, 0)), ("left roller -1", (31, 0)), ("right roller +1", (0, 1))):
        for _ in range(8):
            g.b.send(B.LS, 0x175, bytes([0, 0, 0, 0, 0, 0, *r]))
            g.run(50)
        g.b.send(B.LS, 0x175, bytes(8))
        g.run(300)
        out = [x[3].hex(" ") for x in g.b.tx[n:] if x[1] == B.MS and x[2] == 0x206]
        print(f"      0x175 {name}: 8 frames in,", len(out), "out", out)
        n = len(g.b.tx)


SCENES = {"standby": standby, "bc": bc, "units": units, "timer": timer, "tyres": tyres, "range": rng, "ice": ice, "cc": cc, "climate": climate, "main_pages": main_pages, "display_safe": display_safe, "cc_tyres": cc_tyres,
          "cc_tyres_psi": cc_tyres_psi, "cc_order": cc_order, "cc_ignition": cc_ignition, "settings": settings, "testmode": testmode, "keys": keys}


def main():
    global OUT, VER, LIGHTS
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out")
    ap.add_argument("--only", nargs="*", choices=SCENES)
    ap.add_argument("--ver", default="800", choices=("800", "801", "cid800", "cid801"))
    ap.add_argument("--lights", choices=("on", "off"), help="night or day colours of the CID; default: as recorded (on)")
    o = ap.parse_args()
    VER, LIGHTS = o.ver, o.lights
    OUT = Path(o.out)
    OUT.mkdir(parents=True, exist_ok=True)
    for n in o.only or SCENES:
        print(n)
        os.sys.stdout.flush()
        own(SCENES[n])


if __name__ == "__main__":
    main()
