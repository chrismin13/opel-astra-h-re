"""ISO 15765-2 (ISO-TP) tester for GID Delta MS-CAN diagnostics (0x246 -> 0x646, UUDT 0x546)."""
from .link import FUNC_TX, GID_RX, GID_TX, GID_UUDT

PAD = 0x00


class TpError(Exception):
    """ISO-TP transmit or flow-control failure."""


def decode_stmin(b: int) -> float:
    if b <= 0x7F:
        return b / 1000.0
    if 0xF1 <= b <= 0xF9:
        return (b - 0xF0) / 10000.0
    return 0.020


class GidTester:
    def __init__(self, link, log, tx: int = GID_TX, rx: int = GID_RX, rx_stmin: int = 0x0A, fc_timeout: float = 1.5):
        self.link = link
        self.log = log
        self.tx = tx
        self.rx = rx
        self.rx_stmin = rx_stmin
        self.fc_timeout = fc_timeout
        self.last_fc: tuple[int, float] | None = None

    def _send_frame(self, data: bytes, cf: bool = False):
        if not self.link.send(self.tx, data, cf=cf):
            raise TpError(f"OP-COM did not acknowledge frame {data.hex()}")

    def _wait_fc(self):
        deadline = self.link.now() + self.fc_timeout
        while True:
            rem = deadline - self.link.now()
            if rem <= 0:
                raise TpError("no ISO-TP flow control from GID")
            f = self.link.recv(rem, accept_ids={self.rx})
            if f is None:
                continue
            _, d = f
            if not d or (d[0] >> 4) != 3:
                continue
            fs = d[0] & 0x0F
            if fs == 0:
                bs, stmin = d[1], decode_stmin(d[2])
                self.last_fc = (bs, stmin)
                return bs, stmin
            if fs == 1:
                deadline = self.link.now() + self.fc_timeout
                continue
            raise TpError(f"GID flow control abort/overflow status={fs}")

    def send(self, payload: bytes):
        n = len(payload)
        if not 1 <= n <= 4095:
            raise ValueError(f"ISO-TP payload must be 1..4095 bytes, got {n}")
        if n <= 7:
            self._send_frame(bytes([n]) + payload + bytes([PAD]) * (7 - n))
            return
        self._send_frame(bytes([0x10 | (n >> 8), n & 0xFF]) + payload[:6])
        bs, stmin = self._wait_fc()
        seq, sent_in_block, off = 1, 0, 6
        while off < n:
            if stmin:
                self.link.sleep(stmin)
            chunk = payload[off : off + 7]
            self._send_frame(bytes([0x20 | seq]) + chunk + bytes([PAD]) * (7 - len(chunk)), cf=True)
            off += 7
            seq = (seq + 1) & 0x0F
            sent_in_block += 1
            if bs and sent_in_block >= bs and off < n:
                bs, stmin = self._wait_fc()
                sent_in_block = 0

    def send_tester_present(self):
        """Send functional TesterPresent (0x101: FE 01 3E) to keep session alive without reply."""
        self.link.send(FUNC_TX, b"\xfe\x01\x3e\x00\x00\x00\x00\x00")

    def recv_response(self, sid: int, timeout: float = 1.5, pending_timeout: float = 15.0, match=None):
        deadline = self.link.now() + timeout
        pos = (sid + 0x40) & 0xFF

        def wanted(p: bytes) -> bool:
            if len(p) >= 2 and p[0] == 0x7F and p[1] == sid:
                return True
            return len(p) >= 1 and p[0] == pos and (match is None or match(p))

        while True:
            rem = deadline - self.link.now()
            if rem <= 0:
                return None
            f = self.link.recv(rem, accept_ids={self.rx})
            if f is None:
                continue
            _, d = f
            if not d:
                continue
            pci = d[0] >> 4
            if pci == 0:
                p = d[1 : 1 + (d[0] & 0x0F)]
                if len(p) >= 3 and p[0] == 0x7F and p[1] == sid and p[2] == 0x78:
                    self.log.note(f"GID 7F {sid:02X} 78 (response pending)", echo=False)
                    deadline = self.link.now() + pending_timeout
                    continue
                if wanted(p):
                    return bytes(p)
            elif pci == 1:
                total = ((d[0] & 0x0F) << 8) | d[1]
                buf = bytearray(d[2:8])
                if not (buf[0] == pos and (match is None or match(bytes(buf)))):
                    continue
                if not self.link.send(self.tx, bytes([0x30, 0x00, self.rx_stmin, 0, 0, 0, 0, 0])):
                    return None
                expect = 1
                while len(buf) < total:
                    g = self.link.recv(1.5, accept_ids={self.rx})
                    if g is None:
                        return None
                    _, gd = g
                    if not gd or (gd[0] >> 4) != 2:
                        continue
                    if (gd[0] & 0x0F) != expect:
                        return None
                    buf.extend(gd[1:8])
                    expect = (expect + 1) & 0x0F
                return bytes(buf[:total])

    def request(self, payload: bytes, timeout: float = 1.5, pending_timeout: float = 15.0, match=None):
        self.link.drain()
        self.send(payload)
        return self.recv_response(payload[0], timeout=timeout, pending_timeout=pending_timeout, match=match)

    def read_dpid(self, dpid: int, timeout: float = 1.5) -> bytes | None:
        """Send $AA 01 <dpid> and wait for the single UUDT reply on 0x546."""
        self.link.drain()
        self.send(bytes([0xAA, 0x01, dpid]))
        deadline = self.link.now() + timeout
        while True:
            rem = deadline - self.link.now()
            if rem <= 0:
                return None
            f = self.link.recv(rem, accept_ids={GID_UUDT, self.rx})
            if f is None:
                continue
            cid, d = f
            if cid == GID_UUDT and d and d[0] == dpid:
                return bytes(d)
            if cid == self.rx and len(d) >= 4 and d[1] == 0x7F and d[2] == 0xAA:
                return None
