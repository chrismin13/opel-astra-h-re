"""GM GBF container & stock SBL loader/validator for GID Delta (8.0.0)."""
from dataclasses import dataclass
import gzip
import hashlib
import os
import struct
import zlib

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
STOCK_SBL_BLOB = os.path.join(ROOT, "sps", "2010", "blobs", "8102312")
STOCK_800_BLOB = os.path.join(ROOT, "sps", "2011", "blobs", "8102313")


def gbf_header_checksum(payload: bytes) -> int:
    """GM GBF 2-byte header checksum: 16-bit sum of (-b & 0xFF) over payload after header."""
    return sum((-b) & 0xFF for b in payload) & 0xFFFF


def gid_app_checksum(raw: bytes) -> tuple[int, int]:
    """Return (calculated, stored) 16-bit application checksum for a 2-block GID .gbf."""
    nb = raw[11]
    hl = 12 + 8 * nb
    if nb < 2:
        raise ValueError(f"expected >=2 blocks for GID app GBF, got {nb}")
    a0, l0 = struct.unpack_from(">II", raw, 12)
    a1, l1 = struct.unpack_from(">II", raw, 20)
    if a0 != 0x8000 or l1 != 0x20:
        raise ValueError(f"unexpected GID block layout: ({a0:#x}, {l0:#x}), ({a1:#x}, {l1:#x})")
    gap = a1 - (a0 + l0)
    if gap < 0:
        raise ValueError(f"overlapping blocks: gap={gap}")
    blk1 = raw[hl : hl + l0]
    blk2 = raw[hl + l0 : hl + l0 + l1]
    if blk2[0x1C:0x1E] != b"\xf0\x0d":
        raise ValueError(f"missing F0 0D marker in trailer: {blk2[0x1C:0x20].hex()}")
    stored = struct.unpack_from(">H", blk2, 0x1E)[0]
    # Checksum covers 0x8000..0x13FFFB (excludes the 4-byte F0 0D <ck> trailer at 0x13FFFC..0x13FFFF)
    calc = (-(sum(blk1) + gap * 0xFF + sum(blk2[:0x1C]))) & 0xFFFF
    return calc, stored


@dataclass
class GbfImage:
    raw: bytes
    kind: int          # 0 = SBL/RAM driver, 1 = flash app
    header_len: int
    blocks: list[tuple[int, int]]
    hdr_ck_stored: int
    hdr_ck_calc: int
    app_ck_stored: int | None
    app_ck_calc: int | None
    sha256: str
    path: str = ""

    @property
    def payload(self) -> bytes:
        return self.raw[self.header_len:]


def parse_gbf(raw: bytes, path: str = "") -> GbfImage:
    if len(raw) < 20:
        raise ValueError(f"GBF too short ({len(raw)} bytes)")
    if raw[4:6] != b"\x21\x00":
        raise ValueError(f"not a GM GBF header (bytes 4..5 = {raw[4:6].hex()})")
    kind = struct.unpack_from(">H", raw, 2)[0]
    nb = raw[11]
    hl = 12 + 8 * nb
    if len(raw) < hl:
        raise ValueError(f"GBF truncated header: {len(raw)} < {hl}")
    blocks = [struct.unpack_from(">II", raw, 12 + 8 * i) for i in range(nb)]
    total_pay = sum(l for _, l in blocks)
    if len(raw) != hl + total_pay:
        raise ValueError(f"GBF size mismatch: file={len(raw)}, header({hl})+blocks({total_pay})={hl + total_pay}")
    hdr_stored = struct.unpack_from(">H", raw, 0)[0]
    hdr_calc = gbf_header_checksum(raw[hl:])
    if hdr_stored != hdr_calc:
        raise ValueError(f"GBF header checksum mismatch: stored=0x{hdr_stored:04x}, calc=0x{hdr_calc:04x}")
    app_calc = app_stored = None
    if kind == 1 and nb >= 2 and blocks[0][0] == 0x8000:
        app_calc, app_stored = gid_app_checksum(raw)
        if app_calc != app_stored:
            raise ValueError(f"GID app checksum mismatch: stored=0x{app_stored:04x}, calc=0x{app_calc:04x}")
    return GbfImage(
        raw=raw,
        kind=kind,
        header_len=hl,
        blocks=blocks,
        hdr_ck_stored=hdr_stored,
        hdr_ck_calc=hdr_calc,
        app_ck_stored=app_stored,
        app_ck_calc=app_calc,
        sha256=hashlib.sha256(raw).hexdigest(),
        path=path,
    )


DELTA_MAGIC = b"GIDdelta"


def to_delta(raw: bytes) -> bytes:
    """An image as its difference to the stock 8.0.0: a few KB, small enough for git (the .gbf files are not kept there)."""
    return DELTA_MAGIC + hashlib.sha256(raw).digest() + struct.pack(">I", len(raw)) + zlib.compress(_xor(raw), 9)


def from_delta(delta: bytes) -> bytes:
    raw = _xor(zlib.decompress(delta[44:]))[:struct.unpack_from(">I", delta, 40)[0]]
    if hashlib.sha256(raw).digest() != delta[8:40]:
        raise ValueError("this .delta does not give the image it was made from")
    return raw


def _xor(data: bytes) -> bytes:
    with gzip.open(STOCK_800_BLOB, "rb") as f:
        stock = f.read()
    n = max(len(data), len(stock))
    x = int.from_bytes(data.ljust(n, b"\0"), "big") ^ int.from_bytes(stock.ljust(n, b"\0"), "big")
    return x.to_bytes(n, "big")


def load_gbf(path: str, sha: str | None = None) -> GbfImage:
    with open(path, "rb") as f:
        raw = f.read()
    if raw[:2] == b"\x1f\x8b":
        raw = gzip.decompress(raw)
    if raw[:8] == DELTA_MAGIC:
        raw = from_delta(raw)
    img = parse_gbf(raw, path=path)
    if sha:
        want = sha.strip().lower()
        if not img.sha256.startswith(want):
            raise ValueError(
                f"SHA-256 mismatch for {path}: got {img.sha256[:12]}, expected prefix {want} "
                f"(run build / git pull first)"
            )
    return img


def load_stock_sbl() -> GbfImage:
    """Extract the 2,836-byte GBF-wrapped stock GM RAM flash driver from sps/2010/blobs/8102312."""
    with gzip.open(STOCK_SBL_BLOB, "rb") as f:
        utl = f.read()
    sbl_gbf = utl[0x13E:]
    return parse_gbf(sbl_gbf, path=STOCK_SBL_BLOB + "@0x13e")


def load_stock_800() -> GbfImage:
    """Load the byte-exact stock Astra-H GID Delta 8.0.0 image (sps/2011/blobs/8102313)."""
    return load_gbf(STOCK_800_BLOB)


def wrap_ram_sbl(load_addr: int, code: bytes) -> GbfImage:
    """Wrap a V850 RAM payload in the exact 20-byte GM SBL GBF header (matching sbl.bin)."""
    # Pad to 4-byte boundary
    pad = (-len(code)) & 3
    body = code + b"\x00" * pad
    hdr_tail = struct.pack(">H6s2sII", 0x0000, b"\x21\x00\x00\x00\x00\x41", b"\x41\x01", load_addr, len(body))
    ck = gbf_header_checksum(body)
    raw = struct.pack(">H", ck) + hdr_tail + body
    return parse_gbf(raw, path="<ram-sbl>")
