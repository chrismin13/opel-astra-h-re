"""The GID circuit board around the CPU: CAN controllers, EEPROM, clock chip, display, serial ports, ADC, timer.

Everything here is derived from how the firmware drives the parts (ecu/gid/re/notes/06_hardware.md).
Time is counted in instructions: IPMS of them are one millisecond.
"""
import heapq
import itertools
import re
from pathlib import Path

from tools.gid_fw import Diff, Image
from tools.gid_emu.cpu import Cpu

ROOT = Path(__file__).resolve().parents[2]
EEPROM_DUMP = ROOT / "ecu/gid/re/eeprom/mygid_25c080.bin"
IPMS = 10_000          # instructions per millisecond (32 MHz CPU on 16-bit external flash; not measured)
W, H = 208, 128        # visible pixels; the frame buffer is 224 wide

IRQ_TICK, IRQ_AD, IRQ_CSI0 = 1, 29, 43
IRQ_U0 = {"err": 46, "rx": 47, "tx": 48}
IRQ_CAN = [{"rx": 31, "tx": 32, "err": 33}, {"rx": 34, "tx": 35, "err": 36}]
MS, LS = 0, 1


KBIT = (95.238, 33.333)                     # MS-CAN, LS-CAN


class Rtc:
    """PCF8583 clock / 240-byte RAM at I2C address 0xA0, bit-banged on port pins P2.3 (SDA) and P2.4 (SCL)."""

    def __init__(self):
        self.mem = bytearray(256)
        self.sda = self.scl = 1
        self.out = 1
        self.state, self.bits, self.byte, self.ptr, self.reading = None, 0, 0, 0, False

    def lines(self, scl, sda):
        if scl and self.scl and sda != self.sda:             # start / stop
            self.state = "addr" if not sda else None
            self.bits = self.byte = 0
            self.out = 1
        elif scl and not self.scl:                           # rising edge: sample
            if self.state in ("addr", "ptr", "data") and self.bits < 8:
                self.byte = self.byte << 1 | sda
            elif self.state == "read" and self.bits == 8:
                self.nack = sda
            self.bits += 1
        elif not scl and self.scl and self.state:            # falling edge: drive / next bit
            if self.bits == 9:
                self.bits = 0
                self.out = 1
                if self.state == "addr":
                    self.state = ("read" if self.byte & 1 else "ptr") if self.byte & 0xFE == 0xA0 else None
                elif self.state == "ptr":
                    self.ptr, self.state = self.byte, "data"
                elif self.state == "data":
                    self.write(self.ptr, self.byte)
                    self.ptr = self.ptr + 1 & 0xFF
                elif self.state == "read":
                    self.ptr = self.ptr + 1 & 0xFF
                    if self.nack:
                        self.state = None
                self.byte = 0
            if self.state == "read":
                self.out = self.mem[self.ptr] >> 7 - self.bits & 1 if self.bits < 8 else 1
            elif self.bits == 8:                             # acknowledge
                self.out = 0 if self.state != "addr" or self.byte & 0xFE == 0xA0 else 1
        self.scl, self.sda = scl, sda

    def write(self, a, v):
        self.mem[a] = v

    def set_time(self, year, month, day, hour, minute, second, weekday=0):
        def bcd(x): return x // 10 << 4 | x % 10
        self.mem[0] = 4                      # what the firmware writes; anything else is a cold start
        self.mem[0x14], self.mem[0x15] = year % 100 & 0xFC, year & 3
        self.mem[1:7] = bytes([0, bcd(second), bcd(minute), bcd(hour), (year & 3) << 6 | bcd(day), weekday << 5 | bcd(month)])

    def tick(self):
        """One second. Months are not carried: a run never crosses one."""
        m = self.mem
        if m[0] & 0x80:
            return
        for r, top in ((2, 0x60), (3, 0x60), (4, 0x24)):
            v = (m[r] & 0x3F if r == 4 else m[r]) + 1
            if v & 15 == 10:
                v += 6
            if v < top:
                m[r] = v
                return
            m[r] = 0


class Eeprom:
    """25C080 on CSI0; chip select is P6.6 (active low)."""

    def __init__(self, data):
        self.mem = bytearray(data)
        self.wel = 0
        self.log = []
        self.select(1)

    def select(self, cs):
        if cs and getattr(self, "buf", None) and self.buf[0] == 2 and len(self.buf) > 3 and self.wel:
            a = int.from_bytes(self.buf[1:3], "big") & 0x3FF
            for i, v in enumerate(self.buf[3:]):
                self.mem[a & ~31 | a + i & 31] = v
            self.log.append((a, bytes(self.buf[3:])))
            self.wel = 0
        self.cs, self.buf = cs, bytearray()

    def xfer(self, v):
        if self.cs:
            return 0xFF
        self.buf.append(v)
        b = self.buf
        if b[0] == 6:
            self.wel = 1
        elif b[0] == 4:
            self.wel = 0
        elif b[0] == 5 and len(b) > 1:
            return self.wel << 1
        elif b[0] == 3 and len(b) > 3:
            return self.mem[(int.from_bytes(b[1:3], "big") + len(b) - 4) % len(self.mem)]
        return 0xFF


class Fcan:
    """NEC FCAN: 32 message buffers of 32 bytes at 0x1800000, modules at 0x1801040 (MS-CAN) and 0x1801080 (LS-CAN).
    Status registers are written as "low byte clears, high byte sets"."""
    MB, GLB = 0x1800000, 0x1801000

    def __init__(self, board):
        self.b, self.c = board, board.cpu
        self.gctrl = 0                         # GOM=0 until firmware enables global CAN operation
        self.ctrl = [1 | 0x100, 1 | 0x100]     # INIT + stopped
        self.stat = [0] * 32
        self.intp = [0, 0]
        self.search = 0
        self.lost = 0
        for p in range(self.MB, self.MB + 0x400, 256):
            self.c.device(p, self.rd_mb, self.wr_mb)
        self.c.device(self.GLB, self.rd_glb, self.wr_glb)

    def rd_mb(self, a, n):
        o = a & 31
        if o == 0x15 and n == 1:
            return self.stat[a - self.MB >> 5]
        return None

    def wr_mb(self, a, n, v):
        o, m = a & 31, a - self.MB >> 5
        if o in (0x10, 0x12, 0x14):
            # Real NEC FCAN: while channel is out of INIT and RDY=1, M_CONF cannot be changed,
            # RX buffers cannot have ID changed, and TX buffers cannot have ID changed while TRQ=1.
            conf = self.c.u8(self.MB + 32 * m + 0x14)
            ch = (conf & 7) - 1
            if (self.stat[m] & 1) and ch in (0, 1) and not (self.ctrl[ch] & 1):
                is_tx = (conf >> 3 & 7) == 0
                if o == 0x14 or not is_tx or (self.stat[m] & 2):
                    return True
            return False
        if o != 0x16:
            return False
        s = self.stat[m] = self.stat[m] & ~(v & 0xFF) | v >> 8
        if v >> 8 & 2 and s & 3 == 3:
            self.b.after(self.b.wire((self.c.u8(self.MB + 32 * m + 0x14) & 7) - 1, self.c.u8(self.MB + 32 * m + 4) & 15), self.sent, m)
        return True

    def module(self, m):
        return (self.c.u8(self.MB + 32 * m + 0x14) & 7) - 1

    def sent(self, m):
        if self.stat[m] & 3 != 3 or not (self.gctrl & 1):
            return
        ch = self.module(m)
        if self.ctrl[ch] & 1 or not self.b.bus_ok[ch]:
            return
        self.stat[m] &= ~2                  # the buffer stays ready: the bootloader waits for exactly that
        p = self.MB + 32 * m
        self.b.can_tx(ch, self.c.u16(p + 0x12) >> 2, self.c.read(p + 8, self.c.u8(p + 4) & 15))
        self.intp[ch] |= 1
        self.c.irq(IRQ_CAN[ch]["tx"])

    def receive(self, ch, cid, data):
        if not (self.gctrl & 1) or (self.ctrl[ch] & 1):
            return False
        base = self.GLB + 0x40 * (ch + 1)
        for m in range(32):
            p = self.MB + 32 * m
            conf = self.c.u8(p + 0x14)
            t = conf >> 3 & 7
            if (conf & 7) != ch + 1 or t == 0 or not (self.stat[m] & 1):
                continue
            mask = self.c.u16(base + 4 * (t - 2) + 2) if t > 1 else 0
            if (self.c.u16(p + 0x12) ^ cid << 2) & ~mask & 0x1FFC or self.stat[m] & 4:
                continue
            self.c.w16(p + 0x12, cid << 2)
            self.c.w16(p + 0x10, 0)
            self.c.w8(p + 4, len(data))
            self.c.write(p + 8, bytes(data).ljust(8, b"\0"))
            self.stat[m] |= 4
            self.intp[ch] |= 2
            self.c.irq(IRQ_CAN[ch]["rx"])
            return True
        self.lost += 1
        return False

    def rd_glb(self, a, n):
        o = a - self.GLB
        if o in (0x22, 0x24) and n == 1:
            return self.intp[(o - 0x22) >> 1]
        if o == 0x1A and n == 2:
            return self.search
        if o in (0x50, 0x90):
            return self.ctrl[(o - 0x50) >> 6]
        if o == 0x10:
            return self.gctrl & 0xFF if hasattr(self, "gctrl") else 0
        return None

    def wr_glb(self, a, n, v):
        o = a - self.GLB
        if o in (0x22, 0x24) and n == 1:
            self.intp[(o - 0x22) >> 1] &= ~v
        elif o == 0x1A and n == 2:
            ch = (v >> 8 & 7) - 1
            self.search = 0
            for m in range(v & 0xFF, 32):
                if self.module(m) == ch and self.stat[m] & v >> 11 << 2 & 4:
                    self.search = 0x100 | m
                    break
        elif o in (0x50, 0x90):
            i = (o - 0x50) >> 6
            s = self.ctrl[i] & ~(v & 0xFF) & 0xFF | v >> 8
            self.ctrl[i] = s | (0x100 if s & 1 else 0)
        elif o in (0x5C, 0x5E, 0x9C, 0x9E):
            i = (o - 0x50) >> 6
            if not (self.ctrl[i] & 1):                  # real NEC FCAN ignores BRP/BTR writes outside INIT mode
                return True
            return False
        elif o == 0x10:
            prev = self.gctrl
            self.gctrl = self.gctrl & ~(v & 0xFF) | v >> 8
            if (prev & 1) and not (self.gctrl & 1):     # clearing GOM resets FCAN channels to INIT and clears mailbox status
                self.ctrl = [1 | 0x100, 1 | 0x100]
                self.stat = [0] * 32
        else:
            return False
        return True


class Board:
    MEM = ()                                # sizes of flash and RAM; the CID board (cid.py) has more
    WATCHDOG = 0                            # ms without feeding until the watchdog acts; 0 = there is none

    def __init__(self, ver="800", eeprom=None, rtc_valid=True, adc=None):
        self.im, self.ver, self.hooks = Image(ver), ver, {}
        self.cpu = c = Cpu(*self.MEM)
        self.load_flash()
        c.s.vec_base, c.s.strict, c.s.pc = 0x8000, 1, 0x8000
        self.q, self.seq = [], itertools.count()
        self.rtc = Rtc()
        if rtc_valid:                       # the bootloader leaves this marker; without it the start-up code waits
            self.rtc.mem[0x10:0x14] = (0xAAEE55AA).to_bytes(4, "little")
        self.eeprom = Eeprom(eeprom if eeprom is not None else EEPROM_DUMP.read_bytes())
        self.adc = dict(enumerate(adc or [512] * 16))
        self.console = bytearray()
        self.uart0_in = []
        self.bus_ok = [True, True]
        self.bus_free = [0, 0]              # instruction count at which each bus is idle again
        self.on_can = []
        self.tx = []
        self.lcd = [bytearray(W * 8), bytearray(W * 8)]
        self.lcd_page, self.lcd_col = [0, 0], [0, 0]
        self.lcd_cmds = []
        self.can = Fcan(self)
        self.port = {}
        for p, r, w in ((0xFFFFF400, self.rd_port, self.wr_port), (0xFFFFFD00, self.rd_csi, self.wr_csi),
                        (0xFFFFF200, None, self.wr_adc), (0xFFFFFA00, self.rd_uart, self.wr_uart),
                        (0xFFFFF500, self.rd_timer, self.wr_timer), (0x02000000, None, self.wr_lcd)):
            c.device(p, r, w)
        self.every(IPMS, c.irq, IRQ_TICK)
        self.every(1000 * IPMS, self.rtc.tick)
        self.fed, self.resets = 0, []       # resets: when the watchdog or P4.1 restarted the unit
        self.wdm, self.wdt_run, self.reset_pending = 0, False, False
        if self.WATCHDOG:
            self.every(5 * IPMS, self.watchdog)
        self.pins()
        c.w8(0xFFFFF428, 0xFF)              # PM4 resets to inputs (0xFF) on real V850E/CA2

    def load_flash(self):
        self.cpu.write(self.im.base, self.im.d[:0x140000 - self.im.base])

    # ---- time -------------------------------------------------------------------------------------
    @property
    def ms(self):
        return self.cpu.s.count / IPMS

    def after(self, n, f, *a):
        heapq.heappush(self.q, (self.cpu.s.count + int(n), next(self.seq), f, a))
        self.cpu.s.request = 7                       # leave run() so the queue is looked at again

    def every(self, n, f, *a):
        def go(t):
            f(*a)
            heapq.heappush(self.q, (t + n, next(self.seq), go, (t + n,)))
        t = self.cpu.s.count + n
        heapq.heappush(self.q, (t, next(self.seq), go, (t,)))

    def run_ms(self, ms):
        return self.run(int(ms * IPMS))

    def run(self, n):
        """Run n instructions. Returns None, or the stop reason if something other than time ended it."""
        s = self.cpu.s
        end = s.count + n
        while s.count < end:
            while self.q and self.q[0][0] <= s.count:
                _, _, f, a = heapq.heappop(self.q)
                f(*a)
            s.request = 0
            t = min(end, self.q[0][0]) if self.q else end
            why = self.cpu.run(t - s.count)
            if why == "halt":
                s.count = t
            elif why == "hook" and s.pc in self.hooks:
                self.hooks[s.pc]()
            elif why not in ("count", "req"):
                return why
        return None

    # ---- the firmware's log: every module and level, straight from its log function --------------------------------
    LOG = {"800": (0x2ED62, 0x10035B0), "801": (0x2EAC0, 0x10035B4)}
    LEVEL = {1: "error", 2: "warning", 4: "general", 8: "verbose", 16: "special", 32: "function", 64: "message"}

    def hook(self, addr, f):
        """Call f() whenever the CPU reaches addr (before the instruction runs)."""
        self.cpu.hook[addr] = 1
        self.hooks[addr] = f

    def picture(self, rows=None, scale=3):
        """PNG of what is shown now, or of a frame() kept from before."""
        return png(rows or self.frame(), scale)

    def at(self, addr):
        """An address of 8.0.0 (code, data or RAM) in the version that is running."""
        if self.ver == "800":
            return addr
        if not hasattr(self, "_diff"):
            self._diff = Diff("800", self.ver)
        return self._diff.fwd(addr)[0]

    def arg(self, i):
        c = self.cpu
        return c.s.r[6 + i] if i < 4 else c.u32(c.s.r[3] + 4 * (i - 4))      # argument 5 on: from sp + 0

    def cstr(self, a, n=400):
        try:
            return self.cpu.read(a, n).split(b"\0")[0].decode("latin1")
        except ValueError:
            return "?"

    def log_on(self, sink=None):
        """Collect all log lines as (ms, module, level, text, caller) in self.log; sink(line) gets each one too."""
        fn, self.log_mod = self.LOG[self.ver]
        if self.log_mod is None:
            raise NotImplementedError
        self.log = []

        def on_log():
            c = self.cpu
            m = c.u32(self.log_mod)
            mod = self.cstr(m + 2, 30).strip(" ,:\t") if m else ""
            n = iter(range(1, 20))

            def conv(k):
                if k[0] == "%%":
                    return "%"
                v = self.arg(next(n))
                t = k[0][-1]
                if t == "s":
                    return self.cstr(v)
                if t in "di":
                    v = v - (1 << 32) if v >> 31 else v
                try:
                    return k[0].replace("l", "").replace("h", "") % v
                except (TypeError, ValueError):
                    return f"<{v:#x}>"
            t = re.sub(r"%%|%[-0-9.+ #]*[lh]*[a-zA-Z]", conv, self.cstr(self.arg(0)))
            line = (round(self.ms, 1), mod, self.LEVEL.get(c.u8(self.log_mod + 6), "?"), t.strip(), c.s.r[31])
            self.log.append(line)
            if sink:
                sink(line)
            c.s.pc = c.s.r[31]                      # skip the real, much slower output
        self.hook(fn, on_log)

    # ---- ports ------------------------------------------------------------------------------------
    def pins(self):
        """Input levels: (port, bit) -> level. Everything else reads back its latch."""
        self.inputs = {}

    def rd_port(self, a, n):
        o = a & 0xFF
        if o < 0x20 and n == 1:
            v = self.cpu.u8(a)
            for (p, b), lv in self.inputs.items():
                if p == o >> 1 and self.cpu.u8(a + 0x20) >> b & 1:
                    v = v & ~(1 << b) | lv << b
            if o == 4 and self.cpu.u8(a + 0x20) & 8:
                v = v & ~8 | (self.rtc.out & self.rtc.sda) << 3
            return v
        return None

    def wr_port(self, a, n, v):
        self.cpu.write(a, v.to_bytes(n, "little"))
        o = a & 0xFF
        if o in (0x04, 0x24):
            d, m = self.cpu.u8(0xFFFFF404), self.cpu.u8(0xFFFFF424)
            self.rtc.lines(1 if m & 16 else d >> 4 & 1, 1 if m & 8 else d >> 3 & 1)
        elif o in (0x08, 0x28, 0x48):
            if o == 0x08:
                self.select(v >> 6 & 1)
            if (not self.reset_pending and not (self.cpu.u8(0xFFFFF408) & 2)
                    and not (self.cpu.u8(0xFFFFF428) & 2) and not (self.cpu.u8(0xFFFFF448) & 2)):
                self.reset_pending = True
                self.after(IPMS, self.reset)            # P4.1 = 0 drives external /RESET low (stock 03f0b6.c)
        return True

    def select(self, cs):
        if cs != self.eeprom.cs:
            self.eeprom.select(cs)

    # ---- CSI0 (EEPROM) -------------------------------------------------------------------------------
    def rd_csi(self, a, n):
        return None

    def wr_csi(self, a, n, v):
        if a & 0xFF == 4:
            self.after(80, self.csi_done, self.eeprom.xfer(v))
        return False

    def csi_done(self, v):
        self.cpu.w8(0xFFFFFD02, v)
        self.cpu.irq(IRQ_CSI0)

    # ---- ADC -------------------------------------------------------------------------------------------
    def wr_adc(self, a, n, v):
        if a & 0xFF == 0 and v & 0x80:
            self.after(300, self.adc_done)
        return False

    def adc_done(self):
        v = self.adc.get(self.cpu.u8(0xFFFFF201) & 15, 0)
        self.cpu.w16(0xFFFFF202, v << 6)
        self.cpu.irq(IRQ_AD)

    # ---- timer ------------------------------------------------------------------------------------------
    def rd_timer(self, a, n):
        if a & 0xFF == 0x40:
            return self.cpu.s.count * 8 // (IPMS // 1000) & 0xFFFF     # free-running at 8 MHz
        if a & 0xFF == 0x50:
            return self.cpu.s.count // IPMS & 0xFFFF     # times the wait for a service cable at start-up; its rate is a guess
        return None

    # ---- watchdog (V850E/CA2 WDTM at 0xFFFFF572):
    # Starts OFF (wdm=0) after reset. Bits 4:3 (WDM1:0) are write-once until reset:
    #   2 (0x10/0x90, stock 8.0.0): NMI-only (INTWDT at 0x8010) — NEVER resets by itself; stock 03bc60 pulls P4.1 low.
    #   3 (0x18/0x98, bootloader 0x62B0 / standalone Doom): direct hardware reset on overflow. ----------------------------
    def wr_timer(self, a, n, v):
        if a & 0xFF == 0x72:
            mode = v >> 3 & 3
            if self.wdm == 0 and mode in (2, 3):
                self.wdm = mode
            if v & 0x80 and self.wdm:
                self.wdt_run = True
                self.fed = self.cpu.s.count
        return False

    def watchdog(self):
        if not self.wdt_run:
            return
        s, late = self.cpu.s, (self.cpu.s.count - self.fed) / IPMS / self.WATCHDOG
        if self.wdm == 3 and late >= 1:
            self.reset()
        elif self.wdm == 2 and late >= 1 and not s.sr[5] & 0x80:
            s.sr[2], s.sr[3] = s.pc, s.sr[5]                        # FEPC, FEPSW
            s.sr[5] |= 0xA0                                         # NP, ID
            s.pc = s.vec_base + 0x10

    def reset(self):
        """Processor and on-chip units start again; RAM, clock chip and EEPROM keep their contents."""
        s = self.cpu.s
        self.resets.append(self.ms)
        self.wdm, self.wdt_run, self.reset_pending = 0, False, False
        for i in range(32):
            s.r[i] = s.sr[i] = 0
        s.sr[5], s.pc, self.fed = 0x20, s.vec_base, s.count
        self.cpu.write(0xFFFFF000, bytes(0x1000))
        self.cpu.w8(0xFFFFF428, 0xFF)                   # PM4 resets to inputs (0xFF) on real V850E/CA2
        self.cpu.write(0xFFFFF110, b"\x47\0" * 64)              # interrupt control: all masked, as after a reset of the real chip
        self.cpu.write(Fcan.MB, bytes(0x1100))
        self.can = Fcan(self)
        self.eeprom.select(1)

    # ---- UART0 = service console, UART1 = graphics link from the radio -------------------------------------
    def rd_uart(self, a, n):
        o = a & 0xFF
        if o == 0x02:
            v = self.uart0_in.pop(0) if self.uart0_in else 0
            if self.uart0_in:
                self.after(IPMS // 4, self.cpu.irq, IRQ_U0["rx"])
            return v
        if o in (0x03, 0x05, 0x43, 0x45):
            return 0
        return None

    def wr_uart(self, a, n, v):
        if a & 0xFF == 0x04:
            self.console.append(v)
            self.after(IPMS // 12, self.cpu.irq, IRQ_U0["tx"])
        return False

    def type(self, text):
        """Type into the service console."""
        self.uart0_in += list(text.encode("latin1"))
        self.cpu.irq(IRQ_U0["rx"])

    # ---- display: two controllers of 208 x 64 (upper and lower half) -------------------------------------------
    def wr_lcd(self, a, n, v):
        o = a & 0xFF
        i = {2: 0, 3: 0, 4: 1, 5: 1}.get(o)
        if o in (2, 4):
            self.lcd_cmds.append((o, v))
        elif o in (3, 5):
            self.lcd_cmds.append((o, v))
        elif o == 6:
            self.lcd_cmds.append((o, v))
        del self.lcd_cmds[:-6000]
        return False

    def frame(self):
        """The firmware's own frame buffer as rows of 0/1 (208 x 128)."""
        d = self.cpu.read(0x03FF8304, 28 * H)
        return [[d[y * 28 + (x >> 3)] >> (7 - (x & 7)) & 1 for x in range(W)] for y in range(H)]

    # ---- CAN ----------------------------------------------------------------------------------------------------
    def can_tx(self, ch, cid, data):
        self.tx.append((self.ms, ch, cid, data))
        for f in self.on_can:
            f(ch, cid, data)

    def wire(self, ch, dlc):
        """Reserve the bus for one frame; returns the instructions until its last bit."""
        bits = (47 + 8 * dlc) * 1.1                     # 10 % stuff bits
        now = self.cpu.s.count
        self.bus_free[ch] = max(now, self.bus_free[ch]) + int(bits / KBIT[ch] * IPMS)
        return self.bus_free[ch] - now

    def send(self, ch, cid, data):
        """Put a frame on the bus. Frames given in one burst arrive one after the other at the real bit rate."""
        self.after(self.wire(ch, len(data)), self.can.receive, ch, cid, bytes(data))


def png(rows, scale=3, fg=(255, 190, 60), bg=(45, 25, 5)):
    """The frame as PNG bytes (standard library only)."""
    import struct
    import zlib
    raw = b"".join((b"\0" + b"".join(bytes(fg if v else bg) * scale for v in r)) * scale for r in rows)
    def chunk(t, d):
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d))
    return (b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", len(rows[0]) * scale, len(rows) * scale, 8, 2, 0, 0, 0))
            + chunk(b"IDAT", zlib.compress(raw)) + chunk(b"IEND", b""))


def ascii_frame(rows):
    """Half-block text picture of a frame."""
    out = []
    for y in range(0, len(rows), 2):
        out.append("".join(" ▀▄█"[a | b << 1] for a, b in zip(rows[y], rows[y + 1])))
    return "\n".join(out)


BIT = [bytes(v >> k & 1 for v in range(256)) for k in range(8)]


class GlassBoard(Board):
    """frame() is what the two display controllers hold and show, not the frame buffer of the stock program. Works for every program."""
    def __init__(self, *a, **k):
        self.page, self.col = [0, 0], [0, 0]
        self.glass = [bytearray(256 * 16), bytearray(256 * 16)]
        self.on = [False, False]
        super().__init__(*a, **k)

    def wr_lcd(self, a, n, v):
        o = a & 0xFF
        for half in ((0,) if o in (2, 3) else (1,) if o in (4, 5) else (0, 1)):
            if o & 1:
                self.glass[half][self.page[half] * 256 + self.col[half]] = v
                self.col[half] = self.col[half] + 1 & 255
            elif v & 0xF0 == 0xB0:
                self.page[half] = v & 15
            elif v & 0xF0 == 0x10:
                self.col[half] = self.col[half] & 15 | (v & 15) << 4
            elif v < 0x10:
                self.col[half] = self.col[half] & 0xF0 | v
            elif v & 0xFE == 0xAE:
                self.on[half] = bool(v & 1)
        return True

    def frame(self):
        """What the glass shows: columns 5-212 of the upper controller, 0x25-0xF4 of the lower one."""
        out = []
        for half, first in ((0, 5), (1, 0x25)):
            for a in range(first, 8 * 256, 256):
                page = self.glass[half][a:a + W] if self.on[half] else bytes(W)
                out += [list(page.translate(bit)) for bit in BIT]
        return out
