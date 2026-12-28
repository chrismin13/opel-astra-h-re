"""MS-CAN frame link for GID diagnostics, bootloader dump, and flashing.

Uses OP-COM USB V2 on MS-CAN (OBD pins 3/11, 95.238 kbps) with hardware filters locked to
0x646 (GID ISO-TP diag), 0x546 (GID DPID/DTC), and 0x647 (Stage 2 read-only bootloader dumper)
so background MS-CAN traffic (ring, radio, ECC) never reaches the PIC18F458 receive buffer.
"""
from collections import deque
import os
import struct
import time

GID_TX = 0x246
GID_RX = 0x646
GID_UUDT = 0x546
FUNC_TX = 0x101
DUMP_TX = 0x247
DUMP_RX = 0x647

MSCAN_FILTERS = (GID_RX, GID_UUDT, DUMP_RX, GID_RX, GID_UUDT, DUMP_RX)


class LinkError(Exception):
    pass


class FrameLog:
    def __init__(self, path: str | None = None, echo: bool = True, clock=time.time):
        self.f = None
        self.echo = echo
        self.clock = clock
        if path:
            os.makedirs(os.path.dirname(path) or ".", exist_ok=True)
            self.f = open(path, "a", buffering=1)
        self.path = path

    def frame(self, cid: int, data: bytes, kind: str = ""):
        if self.f:
            sfx = f" {kind}" if kind else ""
            self.f.write(f"({self.clock():.6f}) mscan {cid:03X}#{data.hex().upper()}{sfx}\n")

    def note(self, text: str, echo: bool | None = None):
        if self.f:
            self.f.write(f"# ({self.clock():.6f}) {text}\n")
        if self.echo if echo is None else echo:
            print(text, flush=True)

    def close(self):
        if self.f:
            self.f.close()
            self.f = None


def set_low_latency(fd: int) -> bool:
    """FTDI latency timer 16 ms -> 1 ms via ASYNC_LOW_LATENCY (no sudo)."""
    import fcntl
    try:
        buf = bytearray(fcntl.ioctl(fd, 0x541E, bytes(72)))  # TIOCGSERIAL
        flags = struct.unpack_from("i", buf, 16)[0]
        struct.pack_into("i", buf, 16, flags | 0x2000)       # ASYNC_LOW_LATENCY
        fcntl.ioctl(fd, 0x541F, bytes(buf))                  # TIOCSSERIAL
        return True
    except OSError:
        return False


class OpComMsLink:
    """OP-COM USB V2 on MS-CAN (95.238 kbps) locked to GID diagnostic & dumper IDs."""

    def __init__(
        self,
        port: str,
        log: FrameLog,
        byte_delay: float = 0.002,
        low_latency: bool = True,
        cf_opcode: int = 0x90,
        filters=MSCAN_FILTERS,
    ):
        try:
            from opcom_linux import OpCom
        except ImportError:
            from tools.opcom import OpCom
        self.log = log
        self.cf_opcode = cf_opcode
        self.want_ids = set(filters)
        # Always run OP-COM init & filter programming at the proven 2 ms byte delay so the PIC18F458
        # 2-byte UART RX FIFO never overflows during setup; switch to requested byte_delay afterward.
        self.op = OpCom(port, byte_delay=0.002)
        iface, fw = self.op.init_interface()
        log.note(f"OP-COM {iface} fw {fw}, MS-CAN 95.2k, byte_delay={byte_delay * 1000:.2f} ms")
        if low_latency and set_low_latency(self.op.fd):
            log.note("FTDI low-latency mode on (1 ms)", echo=False)
        for seq in [
            b"\xac\x01", b"\x74", b"\x73\x01\x00\xfb", b"\x73\x02\x30\xec", b"\x73\x03",
            b"\x8e\x02", b"\x84\x02", b"\x20\x22", b"\x20\x24", b"\x8e\x01", b"\x81\x06",
        ]:
            resp, _ = self.op.cmd(seq, timeout=0.5)
            if resp is None:
                raise LinkError(f"OP-COM MS-CAN init step {seq.hex()} timed out")
        flt = (list(filters) + [0] * 6)[:6]
        for cmd in (
            [b"\x83\x01" + struct.pack("<I", 0xFFFFFFFF), b"\x83\x02" + struct.pack("<I", 0xFFFFFFFF)]
            + [bytes([0x83, idx]) + struct.pack("<I", cid) for idx, cid in enumerate(flt, start=3)]
            + [b"\x82\x03", b"\x82\x01"]
        ):
            resp, _ = self.op.cmd(cmd, timeout=0.5)
            if resp is None:
                raise LinkError(f"OP-COM MS-CAN filter/start step {cmd.hex()} timed out")
        self.op.byte_delay = byte_delay
        self.rxq: deque = deque()
        self.ack_missing = 0
        self.tx_count = 0

    @property
    def byte_delay(self) -> float:
        return self.op.byte_delay

    @byte_delay.setter
    def byte_delay(self, value: float):
        self.op.byte_delay = value

    def now(self) -> float:
        return time.monotonic()

    def _take(self, frames):
        for cid, d in frames:
            self.log.frame(cid, d)
            if cid in self.want_ids:
                self.rxq.append((cid, bytes(d)))

    def send(self, cid: int, data: bytes, cf: bool = False) -> bool:
        self.tx_count += 1
        resp, buffered = self.op.send_can(cid, data, opcode=self.cf_opcode if cf else 0x90)
        ok = resp is not None
        self.log.frame(cid, data, "TX" if ok else "TX NOACK")
        self._take(buffered)
        if not ok:
            self.ack_missing += 1
        return ok

    def recv(self, timeout: float, accept_ids=None):
        if self.rxq:
            if accept_ids is None:
                return self.rxq.popleft()
            for idx, (cid, d) in enumerate(self.rxq):
                if cid in accept_ids:
                    del self.rxq[idx]
                    return cid, d
        deadline = time.monotonic() + timeout
        while True:
            rem = deadline - time.monotonic()
            if rem <= 0:
                return None
            f = self.op.read_frame(min(rem, 0.05))
            if f is None or f[0] != 0x91 or len(f) < 6:
                continue
            cid, d = self.op.parse_can_rx(f)
            self.log.frame(cid, d)
            if cid in self.want_ids:
                if accept_ids is None or cid in accept_ids:
                    return cid, bytes(d)
                self.rxq.append((cid, bytes(d)))

    def sleep(self, s: float):
        deadline = time.monotonic() + s
        while True:
            rem = deadline - time.monotonic()
            if rem <= 0:
                return
            f = self.op.read_frame(min(rem, 0.05))
            if f is not None and f[0] == 0x91 and len(f) >= 6:
                self._take([self.op.parse_can_rx(f)])

    def drain(self):
        self.sleep(0.0)
        self.rxq.clear()

    def close(self):
        self.op.close()
