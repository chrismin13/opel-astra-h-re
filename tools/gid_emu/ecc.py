"""The climate unit (ECC) as the emulated GID meets it: line at the bottom of the main page, popups of the three knobs, climate menu.
The GID draws the popups over the board computer and the radio pages, not over its main page (ecu/gid/re/notes/08c, section 2).

Every message is taken from recordings of this car (traces/drive_2026-12-04_home, gidsim_live_*); only the values are filled in.
Not recorded, so assumed: fan levels 1-7 shown as a digit, and what the windscreen button shows.
"""
from tools.gid_emu import board as B

ASK, GIVE_BACK = bytes.fromhex("480a0000c8000000"), bytes.fromhex("480a060000000000")       # 2E8: the display, please / no longer
MENU, AIR, BLOWER = 0, 1, 3
TITLE = {MENU: "Climate", AIR: "Air distribution", BLOWER: "Automatic blower"}
AC_PAGE = bytes.fromhex("1200880a00021607000000010000014000020000010a01030000010422040000010c2006800017001b005b0074006c00330037006d0041006900720020"
                        "0063006f006e0064006900740069006f006e0069006e00670780000f001b005b0074006c00330037006d006f006e0020002f0020006f006600660880"
                        "0008001b005b0074006c00330037006d0020")
# windscreen, face, feet -> symbol
ARROWS = {(0, 0, 0): 0xE059, (1, 0, 0): 0xE053, (1, 1, 0): 0xE054, (1, 1, 1): 0xE052, (0, 1, 1): 0xE056, (0, 0, 1): 0xE057, (0, 1, 0): 0xE055,
          (1, 0, 1): 0xE058}


def message(kind, data):
    return bytes([kind]) + (len(data) + 1).to_bytes(2, "big") + b"\x0a" + data


def field(no, s):
    return bytes([no, len(s)]) + s.encode("utf-16-be")


LARGE = {0x23: 0xA3, 0x24: 0xA4, 0x26: 0xA5}              # line at the bottom -> popup


class Ecc:
    def __init__(self, car):
        self.car, self.b = car, car.b
        self.temp, self.fan, self.air, self.ac, self.blower = 22, 0, [0, 0, 0], False, 7      # fan 0 = automatic; blower 6 strong, 7 normal, 8 weak
        self.on = True                      # False: the car sleeps
        self.page = None                    # of the climate menu; None = closed
        self.out, self.busy = [], None      # messages waiting, and the one on its way
        self.popup = {}                     # field -> end of its popup in ms
        car.override[0x698] = lambda d: d[:4] + bytes([d[4] | 2]) + d[5:]                    # "my part of the display is on"
        self.b.on_can.append(self.heard)
        self.b.every(5000 * B.IPMS, self.refresh)
        self.b.every(100 * B.IPMS, self.tick)

    # ---- transport: ISO-TP on 6C8, flow control on 2C8 ----------------------------------------------------------
    def send(self, *messages):
        if not self.on:
            return
        self.out.append(b"".join(messages))
        self.next()

    def next(self):
        if self.busy is None and self.out:
            d = self.busy = self.out.pop(0)
            self.since = self.b.ms
            if len(d) < 8:
                self.b.send(B.MS, 0x6C8, bytes([len(d)]) + d + bytes(7 - len(d)))
                self.b.after(20 * B.IPMS, self.sent)
            else:
                self.b.send(B.MS, 0x6C8, bytes([0x10 | len(d) >> 8, len(d) & 255]) + d[:6])

    def sent(self):
        self.busy = None
        self.next()

    def heard(self, ch, cid, d):
        if ch == B.MS and cid == 0x666 and d[0] == 0x48 and d[5] in (0x90, 0x91):       # the GID wants our knob, or gives it back: fine
            self.b.after(20 * B.IPMS, self.b.send, B.MS, 0x668, bytes([0x46, 6, 0x48, d[4], d[3], 0x92 if d[5] == 0x90 else 0x94, d[6], 0]))
        if ch != B.MS or cid != 0x2C8:
            return
        if d[0] == 0x30 and self.busy and len(self.busy) > 7:
            m, t = self.busy, 0
            for n, i in enumerate(range(6, len(m), 7), 1):
                t += 2
                self.b.after(t * B.IPMS, self.b.send, B.MS, 0x6C8, bytes([0x20 | n & 15]) + m[i:i + 7].ljust(7, b"\0"))
            self.b.after((t + 20) * B.IPMS, self.sent)
        elif d[0] == 7 and d[1] == 0x0A:
            self.b.after(30 * B.IPMS, self.report, bytes(d[2:]))

    def tick(self):
        if self.busy and self.b.ms - self.since > 500:          # no answer: the GID is off or busy
            self.busy, self.out = None, []
        gone = [f for f, t in self.popup.items() if self.b.ms > t]
        if gone:
            for f in gone:
                del self.popup[f]
            self.send(message(0x41, bytes(gone)))

    # ---- what is shown ------------------------------------------------------------------------------------------
    def texts(self):
        return {0x23: f"{self.temp}°", 0x24: chr(ARROWS[tuple(self.air)]), 0x25: " " if self.ac else "Eco", 0x26: "\ue050" + (str(self.fan) if self.fan else "A")}

    def title(self):
        return field(1, TITLE[self.page]) if self.page is not None else b""

    def refresh(self):
        self.send(message(0xC0, b"".join(field(f, s) for f, s in self.texts().items()) + self.title()))

    def show(self, *fields):
        """New values, enlarged for 2 s."""
        t = self.texts()
        self.send(message(0x40, b"".join(field(f, t[f]) for f in fields) + b"".join(field(LARGE[f], t[f]) for f in fields)))
        for f in fields:
            self.popup[LARGE[f]] = self.b.ms + 2000

    # ---- the panel ----------------------------------------------------------------------------------------------
    def turn_temp(self, n):
        self.temp = max(16, min(28, self.temp + n))
        self.show(0x23)

    def turn_fan(self, n):
        self.fan = max(1, min(7, (self.fan or 3) + n))
        self.show(0x26)

    def auto(self):
        self.fan, self.air = 0, [0, 0, 0]
        self.show(0x23, 0x24, 0x26)

    def windscreen(self):
        self.air, self.fan = [1, 0, 0], 7
        self.show(0x24, 0x26)

    def knob(self, pressed, n=0):
        """The middle knob, held for n x 100 ms: the GID handles it itself while the menu is open."""
        self.b.send(B.MS, 0x208, bytes([pressed, 0x17, n, 0, 0, 0]))
        if pressed and not n and self.page is None:
            self.b.after(50 * B.IPMS, self.b.send, B.MS, 0x2E8, ASK)

    def turn(self, n):
        self.b.send(B.MS, 0x208, bytes([8, 0x16, n & 255, 0, 0, 0]))

    # ---- the menu -----------------------------------------------------------------------------------------------
    def boxes(self):
        return b"".join(bytes([0x0A + i, 0x80, 0x0A if v else 2, 1, 0, 0x20]) for i, v in enumerate(self.air))

    def arrows(self):
        return bytes(x for i, v in enumerate(self.air) for x in (0xC0 + i, 2 if v else 1))

    def root(self):
        self.page = MENU
        def entry(no, flags, s):
            return bytes([no, 0x80, flags, len(s)]) + s.encode("utf-16-be")
        self.send(message(0x10, bytes.fromhex("000180010180000e") + "Air distribut.".encode("utf-16-be") + entry(2, 0x1A if self.ac else 0x12, "AC")
                          + bytes.fromhex("0380000d") + "Autom. blower".encode("utf-16-be")),
                  message(0x12, bytes.fromhex("00016001000001010000014000020000010a01030000010422040000010c20050000010a23060000010a24070000010a25080000010a26")
                          + self.boxes() + bytes.fromhex("0d000001c0000e000001c1000f000001c20010000001c300")),
                  message(0x50, bytes.fromhex("400101c302") + self.arrows()), message(0x40, self.title()))

    def focus(self, page):
        if page == MENU:
            m = [message(0x11, bytes([0, 1, 0x80, self.page]))]
        else:
            m = [message(0x11, bytes([0, 0, 0x80 | page << 3, 0])),
                 message(0x13, bytes.fromhex("0001600100000a") if page == AIR else bytes([0, 4, 0x16, 1, 0, 0, self.blower]))]
        self.send(*m, message(0x40, field(1, TITLE[page])))
        self.page = page

    def close(self):
        self.page = None
        self.b.send(B.MS, 0x2E8, GIVE_BACK)

    def report(self, r):
        kind, panel, item = r[0], r[1] >> 4, r[2]
        if kind == 0x00:                                                    # the display is ours
            self.root()
        elif kind == 0x06:                                                  # and gone again
            self.page = None
        elif kind == 0xBF and self.page is not None:                        # contents of a page, entry as a bit
            if r[2] == 2:
                self.send(AC_PAGE)
            elif r[2] == 4:
                names = {6: "Strong", 7: "Normal", 8: "Weak"}
                self.send(message(0x12, bytes.fromhex("00041601000001010000014000020000010a01030000010422040000010c20")
                                  + b"".join(bytes([i, 0x80, 0x2C if i == self.blower else 0x24, 1 + len(s), 0xA5, len(s)])
                                             + s.encode("utf-16-be") for i, s in names.items())))
        elif kind == 0x80 and self.page is not None:
            self.pressed(panel, item)

    def pressed(self, panel, item):
        if item == 0xFE or panel == MENU and item == 0:
            self.close()
        elif item == 0:
            self.focus(MENU)
        elif panel == MENU and item in (AIR, BLOWER):
            self.focus(item)
        elif panel == MENU and item == 2:
            self.ac = not self.ac
            self.send(message(0x11, bytes([0, 1, 0x80, 0xFF, 2, 0x88, 0x1B if self.ac else 0x13])))
            self.send(message(0x40, field(0x25, self.texts()[0x25])))
        elif panel == AIR and 0x0A <= item <= 0x0C:
            self.air[item - 0x0A] ^= 1
            self.send(message(0x13, bytes.fromhex("000160010000ff") + self.boxes()), message(0x50, self.arrows()), message(0x40, field(0x24, self.texts()[0x24])))
        elif panel == BLOWER and 6 <= item <= 8:
            self.blower = item
            self.send(message(0x13, bytes.fromhex("000416010000ff") + b"".join(bytes([i, 0x88, 0x2D if i == item else 0x25]) for i in (8, 7, 6))))
