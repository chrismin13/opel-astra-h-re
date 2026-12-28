"""The emulated GID in a quiet car: ignition on, radio and climate unit present, nobody pressing anything.

The background traffic is recorded: LS-CAN from traces/2026-12-06_sport_mode, MS-CAN from the photo session.
Frames that would change what is on the screen (radio texts, buttons) are left out; send those yourself.
"""
import datetime
import itertools

from tools.gid_emu import board as B
from tools.gid_fw import Image
from tools.gid_emu.replay import LOGICAL, LS_LOG, ROOT, eeprom_from_logical, load

MS_LOG = ROOT / "ecu/gid/re/fixtures/ms_quiet_ign_on.log"
MS_KEEP = (0x501, 0x508, 0x46C, 0x4E0, 0x4C1, 0x4C6, 0x691, 0x698, 0x189)
QUIET = (1796338600.0, 1796338610.0)


TX_TABLE = {"800": 0xC0AA8, "801": 0xC1968, "cid800": 0xBB140, "cid801": 0xBBFF0}      # identifiers the display sends: 29 on MS-CAN, 8 on LS-CAN


def loop(frames):
    """[(seconds, id, data)] and the length after which it repeats."""
    t0 = frames[0][0]
    return [(t - t0, i, d) for t, _, i, d in frames], frames[-1][0] - t0 + 0.05


def tx_table(ver):
    if ver not in TX_TABLE:
        from tools.gid_fw import Diff
        TX_TABLE[ver] = Diff("cid800", ver).fwd(TX_TABLE["cid800"])[0]
    return TX_TABLE[ver]


def make_board(ver="800", eeprom=None, **board):
    """GID or, with a version that starts with "cid", the colour display. EEPROM: this car's."""
    if ver.startswith("cid"):
        from tools.gid_emu import cid
        return cid.CidBoard(ver, eeprom or eeprom_from_logical(cid.eeprom(Image(ver), LOGICAL.read_bytes())), **board)
    return B.Board(ver, eeprom=eeprom or eeprom_from_logical(LOGICAL.read_bytes()), **board)


class Car:
    def __init__(self, ls="ign", ms=True, ver="800", when=(2026, 12, 26, 12, 0, 0), eeprom=None, log=True, make=make_board, **board):
        """make: function that returns the board, for other programs than the stock ones."""
        self.b = b = make(ver, eeprom, **board)
        b.rtc.set_time(*when, datetime.date(*when[:3]).isoweekday() % 7)
        if log:
            b.log_on()
        self.own = own = [{b.im.u16(tx_table(ver) + 2 * i) >> 2 for i in r} for r in (range(29), range(29, 37))]
        self.src, self._src_seq = {}, itertools.count()
        self.block = set()          # identifiers to leave out of the background from now on
        self.override = {}          # identifier -> function(data) -> data, to change background signals
        self.opera_sleep_ms = 15000 # real CDC 40 Opera goes silent on MS-CAN ~15 s after GID 0x506/0x450 stop
        self._last_506, self._last_450 = None, None
        b.on_can.append(self._watch_gid)
        if ls:
            self.ignition(ls)
        if ms:
            self.radio(True)

    def _watch_gid(self, ch, cid, data):
        if ch == B.MS and cid == 0x506:
            self._last_506 = self.b.ms
        elif ch == B.MS and cid == 0x450:
            self._last_450 = self.b.ms

    @property
    def opera_on(self):
        """False once the GID has joined MS-CAN and then stopped sending 0x506 or 0x450 for > opera_sleep_ms."""
        if self._last_506 is None:
            return True
        if self.b.ms - self._last_506 >= self.opera_sleep_ms:
            return False
        if self._last_450 is not None and self.b.ms - self._last_450 >= self.opera_sleep_ms:
            return False
        return True

    def radio(self, on):
        """MS-CAN from now on: radio and climate unit present, or silent."""
        self.stop(B.MS)
        if on:
            self.play(B.MS, *loop([f for f in load(MS_LOG) if QUIET[0] <= f[0] < QUIET[1] and f[2] in MS_KEEP and f[2] not in self.own[0]]))

    def ignition(self, ls):
        """LS-CAN from now on: "ign" = ignition on, "run" = engine running, None = silent."""
        self.stop(B.LS)
        if ls:
            self.play(B.LS, *loop([f for f in load(LS_LOG[ls]) if f[2] not in self.own[1]]))

    def play(self, ch, frames, length):
        b, key = self.b, (ch, next(self._src_seq))
        self.src[key] = True

        def step(i, base):
            t, cid, d = frames[i]
            if key not in self.src:
                return
            if cid not in self.block and not (ch == B.MS and cid in (0x501, 0x691) and not self.opera_on):
                f = self.override.get(cid)
                b.send(ch, cid, f(d) if f else d)
            i += 1
            if i == len(frames):
                i, base = 0, base + length * 1000
            b.after(max(0, (base + frames[i][0] * 1000 - b.ms)) * B.IPMS, step, i, base)
        b.after(1, step, 0, b.ms)

    def lights(self, on, dimmer=200):
        """Parking light on or off from now on: decides between the day and night colours while the setting is on automatic."""
        self.override[0x305] = lambda x: x[:2] + bytes([x[2] & 0xBF | (0x40 if on else 0)]) + x[3:]
        self.override[0x235] = lambda x: bytes([x[0], dimmer if on else 0])

    def radio_text(self, title="Radio"):
        """The radio's title text (field 10). While the radio is on, the first one ends the start phase; until then the CID keeps the
        night colours (ecu/cid/re/notes/03)."""
        from tools.gid_emu.wod import Radio
        t = title.encode("utf-16-be")
        body = bytes([3, 0x10, len(title)]) + t
        Radio(self.b).send(b"\x40" + len(body).to_bytes(2, "big") + body, wait=500)

    def stop(self, ch):
        for k in [k for k in self.src if k[0] == ch]:
            del self.src[k]

    def run(self, ms):
        why = self.b.run_ms(ms)
        if why:
            raise RuntimeError(f"stopped: {why} at {self.b.cpu.s.pc:#x} ({self.b.cpu.s.bad_addr:#x})")

    def lines(self, clear=True, skip=("GATEWAY_CAN_MSG_IND", "ROLLING_COUNTER", "DTC_TEST", "ENGINE_RUN_ACTIVE", "uffer", "Time elapsed", "=====",
                                      "ADC=>", "GPS_TIME", "Prio\t"), mods=("Adc", "DCTRL", "PowerMgr", "RTC", "stackLog", "EEPROM")):
        """The interesting log lines so far."""
        out = [x for x in self.b.log if x[1] not in mods and not any(s in x[3] for s in skip) and x[3]]
        if clear:
            self.b.log.clear()
        return out

    def png(self, path, scale=None):
        with open(path, "wb") as f:
            f.write(self.b.picture(scale=scale or 3))
