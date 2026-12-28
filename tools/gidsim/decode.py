"""Frame decoders for the GID emulator.

Everything here comes from the captures in traces/ (see docs/GID_SIMULATOR.md for the
evidence behind each field). Fields marked "tentative" are best guesses that still need a
side-by-side check against the real GID screen.
"""

from __future__ import annotations

import math
import re

LINE_RE = re.compile(r"\((\d+\.\d+)\)\s+(\S+)\s+([0-9A-Fa-f]{3,8})#([0-9A-Fa-f]*)")


def parse_candump_line(line: str):
    """`(ts) iface ID#DATA` -> (ts, iface, id, bytes) or None."""
    m = LINE_RE.match(line)
    if not m:
        return None
    ts, ifc, cid, data = m.groups()
    try:
        return float(ts), ifc, int(cid, 16), bytes.fromhex(data)
    except ValueError:
        return None


# ---------------------------------------------------------------- ISO-TP (passive)

class IsoTpRx:
    """Passive ISO-TP reassembly per CAN ID (we only listen, never send flow control)."""

    def __init__(self):
        self.buf: dict[int, bytearray] = {}
        self.exp: dict[int, int] = {}
        self.sn: dict[int, int] = {}

    def reset(self):
        self.buf.clear()
        self.exp.clear()
        self.sn.clear()

    def feed(self, cid: int, d: bytes) -> bytes | None:
        if not d:
            return None
        pci = d[0] >> 4
        if pci == 0:
            n = d[0] & 0x0F
            return bytes(d[1 : 1 + n]) if n else None
        if pci == 1 and len(d) >= 2:
            self.exp[cid] = ((d[0] & 0x0F) << 8) | d[1]
            self.buf[cid] = bytearray(d[2:])
            self.sn[cid] = 1
            return None
        if pci == 2 and cid in self.buf:
            if (d[0] & 0x0F) != (self.sn[cid] & 0x0F):
                del self.buf[cid]  # lost a frame: drop the message
                return None
            self.sn[cid] += 1
            self.buf[cid] += d[1:]
            if len(self.buf[cid]) >= self.exp[cid]:
                return bytes(self.buf.pop(cid)[: self.exp[cid]])
        return None


# ---------------------------------------------------------------- WOD display messages

def split_wod(payload: bytes) -> list[tuple[int, bytes]]:
    """A 0x6C1/0x6C8 ISO-TP payload is a chain of `[cmd u8][len u16 BE][body]` records."""
    out = []
    i = 0
    while i + 3 <= len(payload):
        cmd = payload[i]
        ln = (payload[i + 1] << 8) | payload[i + 2]
        body = payload[i + 3 : i + 3 + ln]
        if len(body) < ln:
            break
        out.append((cmd, body))
        i += 3 + ln
    return out


def _u16(b: bytes, i: int) -> int:
    return (b[i] << 8) | b[i + 1]


def _s16(b: bytes, i: int) -> int:
    v = _u16(b, i)
    return v - 0x10000 if v & 0x8000 else v


def _utf16(b: bytes, i: int, n: int) -> str:
    return b[i : i + 2 * n].decode("utf-16-be", errors="replace")


def _strip_fmt(text: str) -> str:
    """U+25B6 followed by a character holding the length of the rest is a format marker on list
    entries (station names) and on the CD-changer page items ("▶ 7 ① CD in"), not text."""
    if len(text) >= 2 and text[0] == "\u25b6" and ord(text[1]) == len(text) - 2:
        return text[2:]
    return text


def parse_text_fields(body: bytes) -> tuple[int, dict[int, str]]:
    """cmd 0x40/0xC0 body: `[type] ([tag][nchars][utf16...])*`."""
    if not body:
        return -1, {}
    mtype = body[0]
    fields: dict[int, str] = {}
    j = 1
    while j + 2 <= len(body):
        tag, n = body[j], body[j + 1]
        if j + 2 + 2 * n > len(body):
            break
        fields[tag] = _utf16(body, j + 2, n)
        j += 2 + 2 * n
    return mtype, fields


def parse_items(b: bytes, j: int) -> list[dict]:
    """Menu items: text `[id][flags][attr][n][utf16*n]`; when flags & 0x10, a scale
    `[id][flags][attr][kind] val:s16 min:s16 max:s16 step:u16 ([n][utf16*n])*2`; when
    flags & 0x08, an attribute-only update `[id][flags][attr]` (climate radio buttons, cmd 13)."""
    items = []
    while j + 3 <= len(b):
        iid, flags, attr = b[j], b[j + 1], b[j + 2]
        if flags & 0x08 and not flags & 0x10:
            items.append({"id": iid, "flags": flags & ~0x08, "attr": attr, "attr_only": True})
            j += 3
            continue
        if j + 4 > len(b):
            break
        # sliders always have flags bit 0 (11 / 91); flags 90 with attr bit 4 is a list slot
        # holding the list id as text (CD-Changer `05 90 10 02 0022 0000`, 01:08:26)
        if flags & 0x10 and not (attr & 0x10 and not flags & 0x01):
            if j + 12 > len(b):
                break
            kind = b[j + 3]
            val, vmin, vmax, step = _s16(b, j + 4), _s16(b, j + 6), _s16(b, j + 8), _u16(b, j + 10)
            k = j + 12
            labels = []
            for _ in range(2):
                if k >= len(b):
                    break
                n = b[k]
                labels.append(_utf16(b, k + 1, n))
                k += 1 + 2 * n
            items.append({"id": iid, "flags": flags, "attr": attr, "kind": kind, "scale": True,
                          "val": val, "min": vmin, "max": vmax, "step": step or 1, "labels": labels})
            j = k
        else:
            n = b[j + 3]
            if j + 4 + 2 * n > len(b):
                break
            items.append({"id": iid, "flags": flags, "attr": attr, "text": _strip_fmt(_utf16(b, j + 4, n))})
            j += 4 + 2 * n
    return items


def parse_menu_create(body: bytes) -> dict | None:
    """cmd 0x10: `[type][menu][sel][?][?]` + left-column items."""
    if len(body) < 5:
        return None
    # byte 2: 01 = a left column (Audio), 02 = full width with no left rail (CD-Changer, the
    # Opera's test pages), 00 = the usual left rail
    return {"type": body[0], "menu": body[1], "sel": body[2], "style": body[2], "hdr_sel": body[4], "hdr": body[2:5].hex(),
            "left": parse_items(body, 5)}


def parse_menu_pane(body: bytes) -> dict | None:
    """cmd 0x12 (dataset) / 0x13 (update): `[type][menu][pane mask]` + 5-byte header
    (byte 4 = cursor item id) + 6-byte column records `[col# 1..n]...` + items."""
    if len(body) < 8:
        return None
    hdr = body[3:8]
    j = 8
    cols = []
    # column records look like `[n] 00 00 01 [x] [w]`; items never have flags=0,attr=0,len=1 here
    while (j + 6 <= len(body) and body[j] == len(cols) + 1
           and body[j + 1] == 0 and body[j + 2] == 0 and body[j + 3] == 1):
        cols.append(body[j : j + 6].hex())
        j += 6
    return {"type": body[0], "menu": body[1], "mask": body[2], "cursor": hdr[4],
            "hdr": hdr.hex(), "cols": cols, "items": parse_items(body, j)}


def parse_list(body: bytes) -> dict | None:
    """cmd 0x30 (list chunk) / 0x32 (CD list): `[type] [list id u16] [last index u16]
    [cursor u16, FFFF = keep] [count] [first index u16]`, then `count` entries
    `[flags][attr][n][UTF-16 * n]`. Station names (attr 0x10) start with U+25B6 and a character
    holding the length of the rest; that prefix is a format marker, not text (60 FM Station list,
    2026-12-04 01:02:15). The page's pane points at the list with an item whose attr has bit 4
    set and whose first character is the list id.
    The third field is the last index, not a count: every list on the live runs has one entry
    more than it says (62 FM Station: 0..63 with 107.5 MHz at 63; CD list: 0 with one entry),
    so `total` here is that field + 1."""
    if len(body) < 10:
        return None
    lid, total, cur, count, first = _u16(body, 1), _u16(body, 3), _u16(body, 5), body[7], _u16(body, 8)
    entries = {}
    j = 10
    for k in range(count):
        if j + 3 > len(body):
            break
        flags, attr, n = body[j], body[j + 1], body[j + 2]
        text = _strip_fmt(_utf16(body, j + 3, n))
        entries[first + k] = {"flags": flags, "attr": attr, "text": text}
        j += 3 + 2 * n
    return {"type": body[0], "list": lid, "total": total + 1, "cursor": None if cur == 0xFFFF else cur,
            "first": first, "entries": entries}


# ---------------------------------------------------------------- broadcast frames

def decode_clock_180(d: bytes):
    """GID clock/date broadcast. Time verified against the PC clock over 46 min; the day is
    byte 4 >> 3 (3 on 2026-12-03, 4 on 2026-12-04 as on the GID photo). Byte 1 is always 03."""
    if len(d) < 7:
        return None
    hour = ((d[4] & 0x07) << 2) | (d[5] >> 6)
    return {"day": d[4] >> 3, "year": 2000 + d[2], "month": d[3], "hour": hour,
            "minute": d[5] & 0x3F, "second": d[6] & 0x3F}


def decode_oat_683(d: bytes):
    """Displayed outside temperature (0x682 = raw sensor). value/2 - 40 °C."""
    if len(d) < 3:
        return None
    return {"valid": bool(d[1]), "temp": d[2] / 2 - 40}


def decode_engine_4e8(d: bytes):
    if len(d) < 6:
        return None
    return {"rpm": ((d[2] << 8) | d[3]) / 4, "speed": ((d[4] << 8) | d[5]) / 128}


def decode_key_201(d: bytes):
    """Radio panel buttons: `[state 01 press/held | 00 release | 08 rotate] [key] [arg]`."""
    if len(d) < 3:
        return None
    return {"state": d[0], "key": d[1], "arg": d[2]}


KEY_NAMES = {0xFF: "SETTINGS", 0x01: "BC", 0x6A: "KNOB_ROT", 0x6B: "KNOB_PRESS"}


def _le16(b, i):
    return b[i] | (b[i + 1] << 8)


def range_estimate(dp: dict[int, bytes]) -> dict | None:
    """Range the GID holds while it does not send it (ignition not ON), from DPIDs 11 and 12.

    Firmware CRange::CalcRange (0x8154E): range = TC-Dist / RC-Dist, rounded (with a little
    hysteresis). TC-Dist is DPID 11 b4-5 (1/500 L, exact). RC-Dist is a float in L/km that
    DPID 12 b2-3 sends truncated to 0.001 L/km, so the result is a band about 1.3 % wide
    (for example 489-496 km). The exact float stays in the GID's RTC RAM (0x4A), which no
    diagnostic service reads."""
    if 0x11 not in dp or 0x12 not in dp:
        return None
    tc = _le16(dp[0x11], 4) / 500  # litres
    rc = _le16(dp[0x12], 2)  # 0.001 L/km, truncated
    if not tc or not rc:
        return None
    lo = round(tc * 1000 / (rc + 1))
    hi = round(tc * 1000 / rc)
    return {"km": round(tc * 1000 / (rc + 0.5)), "lo": lo, "hi": hi}


def decode_bc(dp: dict[int, bytes]) -> dict:
    """BC values from the GID's DPID answers (0x246 AA 01 xx -> 0x546 [dpid] b0..b6)."""
    r: dict = {}
    flags = dp[0x10][6] if 0x10 in dp else 0
    for n, (bit, o_dist, o_spd, o_fuel, o_cons) in {1: (0x10, 0, 2, 0, 2), 2: (0x20, 3, 4, 3, 4)}.items():
        # DPID 10 b6 bit 4 / 5: that slot's fuel counter is in 0.1 L; clear = 0.1 mL, which
        # would overflow at 6.5 L. Live 2026-12-04 02:25: 0x5989 = 2.29 L, the GID showed 2.2 L
        # (truncated); 12-03: bit set, 0x6D = 10.9 L over 107.6 km. A BC reset clears the bit.
        coarse = bool(flags & bit)
        bc = {"fuel_coarse": coarse}
        if 0x0D in dp:
            bc["dist"] = _le16(dp[0x0D], o_dist) / 10
        if 0x0E in dp:
            bc["avg_speed"] = dp[0x0E][o_spd]
        if 0x0F in dp:
            raw = _le16(dp[0x0F], o_fuel)
            bc["fuel"] = raw / 10 if coarse else math.floor(raw / 1000) / 10
        if 0x10 in dp:
            bc["avg_cons"] = _le16(dp[0x10], o_cons) / 10  # 0.1 L/100 km in both cases (7B = 12.3 live)
        r[f"bc{n}"] = bc
    if 0x10 in dp:
        raw = _le16(dp[0x10], 0) / 10
        if flags & 0x01:
            r["inst"] = {"value": 0.0, "unit": "l100", "cutoff": True}
        elif flags & 0x0E:
            r["inst"] = {"value": raw, "unit": "l100"}
        else:
            r["inst"] = {"value": raw, "unit": "lh"}
    if 0x0C in dp:
        r["fuel_flow_lh"] = dp[0x0C][2] / 10  # tentative: tracks load/RPM
    if 0x0E in dp:
        r["speed"] = _le16(dp[0x0E], 0) / 128
    if 0x12 in dp:
        # km, LE (F2 01 = 498; 02 02 = 514 on the GID photo 2026-12-04). Firmware (CRange DPID
        # builder 0x80A70): sent only while the CRange state is 2, i.e. ignition ON (0x450 b2 = 06),
        # else 0. Byte 6 bit 7 is fuel-sensor-valid, not range-valid: in ACC it is 84 with range 0.
        # The GID keeps showing the last range from its RTC RAM (IMG_9268: 515).
        r["range"] = _le16(dp[0x12], 4) or None
        r["rc_time"] = _le16(dp[0x12], 0) / 10  # test page "RC-Time" 8.6 = 56 00
        r["rc_dist"] = _le16(dp[0x12], 2) / 10  # test page "RC-Dist" 7.3 = 49 00
    if 0x10 in dp:
        r["fco"] = bool(dp[0x10][6] & 0x01)  # test page "FCO" (fuel cut-off)
    if 0x0B in dp:
        r["coolant"] = dp[0x0B][4] - 40
        r["oat_bc"] = dp[0x0B][3] / 2 - 40
    if 0x11 in dp:
        # test page 5 (firmware CRange DPID builder 0x80A70): b0 = raw fuel sensor (FF = invalid,
        # ignition off), b1 = TC-Inst in 0.5 L (4F = 39.5 l on IMG_9405), TC-Time = b2-3 and
        # TC-Dist = b4-5 in 1/500 L, shown truncated (4A8F = 38.1 l, 4A28 = 37.9 l).
        d11 = dp[0x11]
        r["fuel_sensor"] = None if d11[0] == 0xFF else d11[0]
        r["tc_inst"] = None if d11[0] == 0xFF else d11[1] / 2
        r["tc_time"], r["tc_dist"] = (math.floor(_le16(d11, i) / 50) / 10 for i in (2, 4))
    if 0x15 in dp:
        # test page 1 "LCD-Temp": 0.1 °C - 40 (027E = 23.8 -> 24 °C on IMG_9401); b6 heater state
        # (42 = COOL on the photo); DPID 14 holds two more LCD temperatures (b0-1, b2-3) and b4-5
        r["lcd_temp_heater"] = math.floor(_le16(dp[0x15], 4) / 10 - 40 + 0.5)
        r["heat_state"] = {0x42: "COOL"}.get(dp[0x15][6], f"{dp[0x15][6]:02X}")
    if 0x13 in dp:
        r["voltage"] = dp[0x13][5] / 10
        # test page 2 "LED/LCD-Temp": 0.5 °C - 40, rounded (BE = 55 °C on IMG_9402;
        # live 02:26-02:27 D8 / DA = 68 / 69 °C as the owner read them)
        r["lcd_temp"] = math.floor(dp[0x13][3] / 2 - 40 + 0.5)
    return r
