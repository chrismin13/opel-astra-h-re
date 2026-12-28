"""ctypes wrapper around v850.c. Compiles it on first use (needs gcc)."""
import ctypes as C
import hashlib
import os
import subprocess
import tempfile
from pathlib import Path

HERE = Path(__file__).parent
CACHE = Path(os.environ.get("XDG_CACHE_HOME", Path.home() / ".cache")) / "ehuconnect" / "gid_emu"
AMASK = 0x03FFFFFF
STOP = ["count", "hook", "halt", "badop", "badmem", "watch", "req"]


class State(C.Structure):
    _fields_ = [("r", C.c_uint32 * 32), ("pc", C.c_uint32), ("sr", C.c_uint32 * 32), ("count", C.c_uint64),
                ("bad_addr", C.c_uint32), ("bad_pc", C.c_uint32), ("bad_write", C.c_int), ("request", C.c_uint32),
                ("watch_lo", C.c_uint32), ("watch_hi", C.c_uint32), ("watch_pc", C.c_uint32),
                ("watch_addr", C.c_uint32), ("watch_val", C.c_uint32), ("strict", C.c_uint32),
                ("trace_calls", C.c_uint32), ("irq_dirty", C.c_uint32), ("vec_base", C.c_uint32),
                ("irq_count", C.c_uint32 * 64), ("ring_pos", C.c_uint32), ("ring", C.c_uint32 * 256)]


RD = C.CFUNCTYPE(C.c_uint32, C.c_uint32, C.c_int)
WR = C.CFUNCTYPE(None, C.c_uint32, C.c_int, C.c_uint32)
ROM_SIZE, RAM_SIZE = 0x140000, 0x80000
REGIONS = [(0x01800000, 0x100000, "io"), (0x02000000, 0x400000, "ext"), (0x03F00000, 0x100000, "hi")]


def _lib_path(rom, ram, timing=0):
    src = (HERE / "v850.c").read_bytes()
    opts = [f"-DROM_SIZE={rom:#x}u", f"-DRAM_SIZE={ram:#x}u", *([f"-DTIMING -DCPU_KHZ={int(timing)}u -DBUS_DIV={round(1 / (timing % 1)) if timing % 1 else 1}"] if timing else [])]
    opts = " ".join(opts).split()
    so = CACHE / f"v850-{hashlib.sha256(src + ' '.join(opts).encode()).hexdigest()[:16]}.so"
    if not so.exists():
        CACHE.mkdir(parents=True, exist_ok=True)
        tmp = so.with_suffix(f".{os.getpid()}.tmp")
        subprocess.run(["gcc", "-O2", *opts, "-shared", "-fPIC", "-o", str(tmp), str(HERE / "v850.c")], check=True)
        tmp.rename(so)
    return so


class Cpu:
    """One machine. v850.c keeps its state in globals, so each machine loads its own copy of the library."""

    def __init__(self, rom=ROM_SIZE, ram=RAM_SIZE, timing=0):
        """timing: CPU clock in kHz for the clock estimate (v850.c, TIMING); 0 counts instructions.
        A fraction is the bus clock, 32000.5 = the bus at half the CPU clock."""
        self.regions = [(0, rom, "rom"), (0x01000000, ram, "ram"), *REGIONS]
        with tempfile.NamedTemporaryFile(suffix=".so") as f:      # a private copy: the machine's state lives in the library
            f.write(_lib_path(rom, ram, timing).read_bytes())
            f.flush()
            self.lib = C.CDLL(f.name)
        self.lib.run.argtypes = [C.c_uint64]
        self.lib.raise_irq.argtypes = [C.c_int]
        self.s = State.in_dll(self.lib, "C")
        self.mem = {n: (C.c_uint8 * size).in_dll(self.lib, n) for _, size, n in self.regions}
        self.hook = (C.c_uint8 * rom).in_dll(self.lib, "hook")
        self.cover = (C.c_uint32 * (rom // 2)).in_dll(self.lib, "cover")
        self.iocb = (C.c_uint8 * ((AMASK + 1) >> 8)).in_dll(self.lib, "iocb")
        self.readers, self.writers = {}, {}
        self._r, self._w = RD(self._read), WR(self._write)
        self.lib.set_callbacks(self._r, self._w)

    # ---- memory -------------------------------------------------------------------------------
    def _find(self, a):
        a &= AMASK
        for base, size, n in self.regions:
            if base <= a < base + size:
                return self.mem[n], a - base
        raise ValueError(f"unmapped {a:#x}")

    def read(self, a, n):
        m, o = self._find(a)
        return bytes(m[o:o + n])

    def write(self, a, data):
        m, o = self._find(a)
        C.memmove(C.addressof(m) + o, bytes(data), len(data))

    def u8(self, a): return self.read(a, 1)[0]
    def u16(self, a): return int.from_bytes(self.read(a, 2), "little")
    def u32(self, a): return int.from_bytes(self.read(a, 4), "little")
    def w8(self, a, v): self.write(a, (v & 0xFF).to_bytes(1, "little"))
    def w16(self, a, v): self.write(a, (v & 0xFFFF).to_bytes(2, "little"))
    def w32(self, a, v): self.write(a, (v & 0xFFFFFFFF).to_bytes(4, "little"))

    # ---- device callbacks: per 256-byte page ----------------------------------------------------
    def device(self, page_addr, read=None, write=None):
        p = (page_addr & AMASK) >> 8
        self.iocb[p] = 1
        self.readers[p], self.writers[p] = read, write

    def _read(self, a, n):
        f = self.readers.get(a >> 8)
        v = f(a, n) if f else None
        return int.from_bytes(self.read(a, n), "little") if v is None else v & 0xFFFFFFFF

    def _write(self, a, n, v):
        f = self.writers.get(a >> 8)
        if not (f and f(a, n, v & ((1 << 8 * n) - 1))):
            self.write(a, (v & ((1 << 8 * n) - 1)).to_bytes(n, "little"))

    def indirect(self):
        """Calls and jumps through a register seen so far (set s.trace_calls = 1 first): [(from, to)]."""
        f, t = ((C.c_uint32 * 65536).in_dll(self.lib, n) for n in ("vc_from", "vc_to"))
        return sorted((a, b) for a, b in zip(f, t) if a)

    def covered(self):
        """Addresses of the instructions that have run."""
        return [2 * i for i, v in enumerate(self.cover) if v]

    # ---- running --------------------------------------------------------------------------------
    def run(self, n):
        return STOP[self.lib.run(n)]

    def irq(self, n):
        """Raise interrupt n (control register FFFFF110 + 2n, vector 0x80 + 0x10 n)."""
        self.lib.raise_irq(n)

    def call(self, addr, *args, limit=50_000_000, sp=None):
        """Call a firmware function and return r10. Registers are restored afterwards."""
        s = self.s
        saved = bytes(s.r), s.pc, bytes(s.sr)
        for i, v in enumerate(args[:4]):
            s.r[6 + i] = v & 0xFFFFFFFF
        if sp:
            s.r[3] = sp
        s.r[3] -= 16 + 4 * max(0, len(args) - 4)
        for i, v in enumerate(args[4:]):
            self.w32(s.r[3] + 4 * i, v)          # argument 5 on: from sp + 0
        ret = 0x7F00
        old, self.hook[ret] = self.hook[ret], 1
        s.r[31], s.pc = ret, addr
        end = s.count + limit
        why = "count"
        while s.count < end:
            why = self.run(end - s.count)
            if why != "hook" or s.pc == ret:
                break
        self.hook[ret] = old
        v = s.r[10]
        ok = s.pc == ret
        C.memmove(s.r, saved[0], 128)
        s.pc = saved[1]
        C.memmove(s.sr, saved[2], 128)
        if not ok:
            raise RuntimeError(f"call {addr:#x} stopped: {why} at {s.pc:#x}")
        return v
