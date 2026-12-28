/* V850E interpreter for the GID Delta and CID Delta firmware. Loaded with ctypes by cpu.py, which compiles it.
 *
 * Memory: flash image and external RAM are flat arrays; everything else is a page of "I/O memory"
 * (plain storage) and, where cpu.py asks for it, a callback into Python per 256-byte page. */
#include <stdint.h>
#include <string.h>

typedef uint32_t u32; typedef int32_t s32; typedef uint16_t u16; typedef uint8_t u8; typedef int64_t s64; typedef uint64_t u64;

#define AMASK 0x03FFFFFFu          /* 64 MB data space: 0xFFFFxxxx is 0x03FFxxxx */
#ifndef ROM_SIZE                   /* cpu.py sets both for the colour display (CID): 8 MB each */
#define ROM_SIZE 0x140000u
#define RAM_SIZE 0x80000u
#endif
#define RAM_BASE 0x01000000u
#define EXT_BASE 0x02000000u
#define EXT_SIZE 0x400000u
#define IO_BASE  0x01800000u          /* programmable peripheral area (set by BPC at start-up) */
#define IO_SIZE  0x100000u
#define HI_BASE  0x03F00000u          /* internal RAM and peripherals (0xFFFxxxxx) */
#define HI_SIZE  0x100000u

enum { Z = 1, S = 2, OV = 4, CY = 8, SAT = 16, ID = 32, EP = 64, NP = 128 };
enum { STOP_COUNT, STOP_HOOK, STOP_HALT, STOP_BADOP, STOP_BADMEM, STOP_WATCH, STOP_REQ };

typedef u32 (*io_read_t)(u32 addr, int size);
typedef void (*io_write_t)(u32 addr, int size, u32 val);

typedef struct {
  u32 r[32]; u32 pc; u32 sr[32];
  u64 count;                 /* instructions executed */
  u32 bad_addr, bad_pc; int bad_write;
  u32 request;               /* set by a callback to stop the run */
  u32 watch_lo, watch_hi;    /* stop on writes to [lo, hi) */
  u32 watch_pc, watch_addr, watch_val;
  u32 strict;                /* 1: stop on unmapped memory */
  u32 trace_calls;           /* 1: log calls through a register */
  u32 irq_dirty;             /* an interrupt control register or PSW.ID may let one through */
  u32 vec_base;              /* interrupt entry = vec_base + exception code */
  u32 irq_count[64];
  u32 ring_pos;
  u32 ring[256];             /* last branch targets */
} cpu_t;

cpu_t C;
u8 rom[ROM_SIZE + 8], ram[RAM_SIZE + 8], ext[EXT_SIZE + 8], io[IO_SIZE + 8], hi[HI_SIZE + 8];
u8 hook[ROM_SIZE];           /* 1 = stop before executing */
u32 cover[ROM_SIZE / 2];     /* execution count per halfword */
u8 iocb[(AMASK + 1u) >> 8];  /* page handled by the callbacks: 1 = reading and writing, 2 = writing only */
u32 vc_from[65536], vc_to[65536], vc_n;
static io_read_t rd_cb; static io_write_t wr_cb;

void set_callbacks(io_read_t r, io_write_t w) { rd_cb = r; wr_cb = w; }

static u8 *ptr(u32 a) {
  if (a < ROM_SIZE) return rom + a;
  if (a - RAM_BASE < RAM_SIZE) return ram + (a - RAM_BASE);
  if (a - HI_BASE < HI_SIZE) return hi + (a - HI_BASE);
  if (a - EXT_BASE < EXT_SIZE) return ext + (a - EXT_BASE);
  if (a - IO_BASE < IO_SIZE) return io + (a - IO_BASE);
  return 0;
}
static u32 dummy;

/* Clock estimate, only with -DTIMING (cpu.py: Cpu(timing=True)). The CPU runs at CPU_KHZ and count then advances in 0.1 us steps
 * (10,000 per millisecond) instead of once per instruction, so the rest of the emulator keeps its time base.
 *   instruction cache  4 KB, 2-way, 16-byte lines, flash only (data sheet: size and ways; the line length is an assumption)
 *   bus                16 bit: flash 2 waits, following halfwords of a line without (page mode), RAM 0 waits, 2 clocks per halfword;
 *                      display 3 waits + 1 idle (the values the stock firmware programs into DWC, BCC, PRC)
 *   stores             wait only for the store before them
 *   core               1 clock per instruction, taken branch 3, jump through a register 4, divide 35, 1 for using a value just loaded */
#ifdef TIMING
#ifndef CPU_KHZ
#define CPU_KHZ 32000u
#endif
#ifndef BUS_DIV
#define BUS_DIV 1                   /* CPU clocks per bus clock */
#endif
u64 cycles, bus_free, t_miss, t_fetch, t_load, t_store, t_div; u32 n_miss;
static u32 tag[128][2]; static u8 lru[128];
static int bus_cost(u32 a, int n) {
  if (a < ROM_SIZE) return n == 4 ? 6 : 4;
  if (a - RAM_BASE < RAM_SIZE) return n == 4 ? 4 : 2;
  if (a - EXT_BASE < EXT_SIZE) return 6 * (n == 4 ? 2 : 1);
  if (a - IO_BASE < IO_SIZE || a >= (0xFFFFF000u & AMASK)) return 6;
  return 0;                                                    /* internal RAM: no bus */
}
static void t_bus(u32 a, int n, int wr) {
  int c = bus_cost(a, n) * BUS_DIV;
  if (!c) return;
  if (bus_free > cycles) { (*(wr ? &t_store : &t_load)) += bus_free - cycles; cycles = bus_free; }
  bus_free = cycles + c;
  if (!wr) { cycles += c; t_load += c; }
}
static void t_fetch_line(u32 pc) {
  u32 line = pc >> 4, set = line & 127;
  if (tag[set][0] == line + 1) { lru[set] = 1; return; }
  if (tag[set][1] == line + 1) { lru[set] = 0; return; }
  tag[set][lru[set]] = line + 1; lru[set] ^= 1; n_miss++;
  if (bus_free > cycles) cycles = bus_free;
  cycles += (4 + 7 * 2) * BUS_DIV + 1; t_miss += 18 * BUS_DIV + 1; bus_free = cycles;
}
#define T(x) x
#else
#define T(x)
#endif

static u32 load(u32 a, int n) {
  a &= AMASK;
  T(t_bus(a, n, 0);)
  if (iocb[a >> 8] & 1) return rd_cb(a, n);
  u8 *p = ptr(a);
  if (!p) { C.bad_addr = a; C.bad_pc = C.pc; C.bad_write = 0; if (C.strict) C.request = STOP_BADMEM + 1; return 0; }
  if (n == 1) return *p;
  if (n == 2) { u16 v; memcpy(&v, (u8 *)((uintptr_t)p & ~(uintptr_t)0) , 2); return v; }
  u32 v; memcpy(&v, p, 4); return v;
}
static void store(u32 a, int n, u32 v) {
  a &= AMASK;
  T(t_bus(a, n, 1);)
  if (a - C.watch_lo < C.watch_hi - C.watch_lo) {
    C.watch_pc = C.pc; C.watch_addr = a; C.watch_val = v; C.request = STOP_WATCH + 1; }
  if ((a >> 8) == ((0xFFFFF100u & AMASK) >> 8)) C.irq_dirty = 1;
  if (iocb[a >> 8]) { wr_cb(a, n, v); return; }
  u8 *p = ptr(a);
  if (!p || a < ROM_SIZE) { C.bad_addr = a; C.bad_pc = C.pc; C.bad_write = 1; if (C.strict) C.request = STOP_BADMEM + 1; return; }
  memcpy(p, &v, n);
}
/* Interrupt controller: control registers at FFFFF110 + 2n (bit 7 request, bit 6 mask, bits 0-2 priority),
 * in-service priorities in ISPR (FFFFF1FA), exception code 0x80 + 0x10 n. */
#define SFR(a) hi[((a) & AMASK) - HI_BASE]
#define PIC 0xFFFFF110u
#define NIRQ 64
#define ISPR SFR(0xFFFFF1FAu)
void raise_irq(int n) { SFR(PIC + 2 * n) |= 0x80; C.irq_dirty = 1; }
void interrupt(u32 code, u32 handler);
static void poll_irq(void) {
  int best = -1, bp = 8;
  C.irq_dirty = 0;
  for (int n = 0; n < NIRQ; n++) { u8 v = SFR(PIC + 2 * n);
    if ((v & 0xC0) == 0x80 && (v & 7) < bp) { bp = v & 7; best = n; } }
  if (best < 0) return;
  if (ISPR && __builtin_ctz(ISPR) <= bp) return;       /* same or higher priority already in service */
  if (C.sr[5] & (ID | NP)) { return; }
  SFR(PIC + 2 * best) &= 0x7F; ISPR |= (u8)(1u << bp); C.irq_count[best]++;
  interrupt(0x80 + 0x10 * (u32)best, C.vec_base + 0x80 + 0x10 * (u32)best);
}
#define A2(a) (a)                 /* unaligned data access works on this chip (the start-up code relies on it) */
#define A4(a) (a)

static int cond(int c) {
  u32 p = C.sr[5]; int z = !!(p & Z), s = !!(p & S), o = !!(p & OV), cy = !!(p & CY), r;
  switch (c & 7) {
    case 0: r = o; break; case 1: r = cy; break; case 2: r = z; break; case 3: r = cy | z; break;
    case 4: r = s; break; case 5: r = (c & 8) ? !!(p & SAT) : 1; return r;
    case 6: r = s ^ o; break; default: r = (s ^ o) | z; }
  return (c & 8) ? !r : r;
}
static void flags(u32 f) { C.sr[5] = (C.sr[5] & ~(u32)(Z | S | OV | CY)) | f; }
static u32 nz(u32 v) { return (v ? 0 : Z) | (v >> 31 ? S : 0); }
static u32 add(u32 a, u32 b) { u32 r = a + b; flags(nz(r) | (r < a ? CY : 0) | (((~(a ^ b)) & (a ^ r)) >> 31 ? OV : 0)); return r; }
static u32 sub(u32 a, u32 b) { u32 r = a - b; flags(nz(r) | (a < b ? CY : 0) | (((a ^ b) & (a ^ r)) >> 31 ? OV : 0)); return r; }
static u32 logic(u32 r) { C.sr[5] = (C.sr[5] & ~(u32)(Z | S | OV)) | nz(r); return r; }
static u32 satu(u32 r) { if (C.sr[5] & OV) { r = (C.sr[5] & S) ? 0x7FFFFFFF : 0x80000000; C.sr[5] = (C.sr[5] & ~(u32)(Z | S)) | nz(r) | SAT; } return r; }
static u32 shl(u32 v, u32 n) { n &= 31; u32 r = v << n; flags(nz(r) | (n && (v >> (32 - n)) & 1 ? CY : 0)); return r; }
static u32 shr(u32 v, u32 n) { n &= 31; u32 r = v >> n; flags(nz(r) | (n && (v >> (n - 1)) & 1 ? CY : 0)); return r; }
static u32 sar(u32 v, u32 n) { n &= 31; u32 r = (u32)((s32)v >> n); flags(nz(r) | (n && (v >> (n - 1)) & 1 ? CY : 0)); return r; }
static void wr(int n, u32 v) { if (n) C.r[n] = v; }
static u32 sx(u32 v, int bits) { return (u32)((s32)(v << (32 - bits)) >> (32 - bits)); }

static const u8 list12[12] = {27, 26, 25, 24, 31, 30, 29, 28, 23, 22, 0, 21};   /* opcode bit of r20..r31 */

static void bitop(int k, u32 a, int bit) {
  u32 v = load(a, 1), m = 1u << bit;
  C.sr[5] = (C.sr[5] & ~(u32)Z) | (v & m ? 0 : Z);
  if (k == 0) store(a, 1, v | m); else if (k == 1) store(a, 1, v ^ m); else if (k == 2) store(a, 1, v & ~m);
}
static void divide(int r1, int r2, int r3, int sgn, int half) {
  u32 d = C.r[r1], n = C.r[r2]; if (half) d = sgn ? sx(d, 16) : d & 0xFFFF;
  if (!d) { C.sr[5] |= OV; return; }
  T(cycles += 34; t_div += 34;)
  u32 q, m;
  if (sgn) { if (n == 0x80000000u && d == 0xFFFFFFFFu) { q = n; m = 0; C.sr[5] |= OV; }
             else { q = (u32)((s32)n / (s32)d); m = (u32)((s32)n % (s32)d); C.sr[5] &= ~(u32)OV; } }
  else { q = n / d; m = n % d; C.sr[5] &= ~(u32)OV; }
  C.sr[5] = (C.sr[5] & ~(u32)(Z | S)) | nz(q);
  wr(r2, q); wr(r3, m);
}

/* Enter an interrupt or exception: code is the exception code, handler the address. */
void interrupt(u32 code, u32 handler) {
  C.sr[0] = C.pc; C.sr[1] = C.sr[5]; C.sr[4] = (C.sr[4] & 0xFFFF0000u) | code;
  C.sr[5] = (C.sr[5] | ID) & ~(u32)EP; C.pc = handler;
}

int run(u64 n) {
  u64 end = C.count + n; int first = 1;
  T(if (C.count > cycles * 10000u / CPU_KHZ) cycles = (C.count * CPU_KHZ + 9999u) / 10000u;)   /* time passed in HALT */
  C.request = 0;
  while (C.count < end) {
    if (C.irq_dirty && !(C.sr[5] & (ID | NP))) poll_irq();
    u32 pc = C.pc;
    if (pc >= ROM_SIZE) {
      /* code copied to RAM is allowed */
      if (!ptr(pc & AMASK)) { C.bad_pc = pc; return STOP_BADOP; }
    } else { if (hook[pc] && !first) return STOP_HOOK; cover[pc >> 1]++; }
    first = 0;
    u8 *ip = ptr(pc & AMASK); u16 h, h2; memcpy(&h, ip, 2); memcpy(&h2, ip + 2, 2);
    int op = (h >> 5) & 63, r1 = h & 31, r2 = h >> 11; u32 *r = C.r; u32 np = pc + 2;
#ifndef TIMING
    C.count++;
#else
    static u32 ldreg;
    if (pc < ROM_SIZE) { t_fetch_line(pc); if ((pc & 15) == 14 && op >= 0x30) t_fetch_line(pc + 2); }
    cycles++;
    if (ldreg && (r1 == (int)ldreg || r2 == (int)ldreg)) cycles++;
    ldreg = (op >= 0x18 && op < 0x2C && (op & 0x1C) != 0x1C && (op & 0x1C) != 0x04 && !(op >= 0x28 && (h & 1))) || op == 0x38 || op == 0x39 ||
            ((op == 0x3C || op == 0x3D || op == 0x3F) && (h2 & 1) && r2) ? (u32)r2 : 0;
    C.count = cycles * 10000u / CPU_KHZ;
#endif
    if ((op >> 2) == 0xB) {
      if (cond(h & 15)) { np = pc + sx(((h >> 11) << 4) | (((h >> 4) & 7) << 1), 9); }
    } else switch (op) {
      case 0x00: wr(r2, r[r1]); break;
      case 0x01: wr(r2, logic(~r[r1])); break;
      case 0x02:
        if (!r2) { np = pc + 2 + (sx(load(pc + 2 + (r[r1] << 1), 2), 16) << 1); }
        else if (!r1) { C.bad_pc = pc; return STOP_BADOP; }
        else { u32 d = sx(r[r1], 16); if (!d) C.sr[5] |= OV; else { u32 q = (u32)((s64)(s32)r[r2] / (s32)d);
               C.sr[5] = (C.sr[5] & ~(u32)(Z | S | OV)) | nz(q); wr(r2, q); } } break;
      case 0x03:
        if (!r2) { np = r[r1] & ~1u;
          if (r1 != 31 && C.trace_calls) {   /* each (from, to) once */
            u32 h = (pc * 31 ^ np * 17) >> 1 & 65535;
            while (vc_from[h] && (vc_from[h] != pc || vc_to[h] != np)) h = (h + 1) & 65535;
            if (!vc_from[h] && vc_n < 60000) { vc_from[h] = pc; vc_to[h] = np; vc_n++; } } }
        else if (h & 16) wr(r2, load(A2(r[30] + ((h & 15) << 1)), 2)); else wr(r2, load(r[30] + (h & 15), 1)); break;
      case 0x04: if (!r2) wr(r1, r[r1] & 0xFF); else wr(r2, satu(sub(r[r1], r[r2]))); break;
      case 0x05: if (!r2) wr(r1, sx(r[r1], 8)); else wr(r2, satu(sub(r[r2], r[r1]))); break;
      case 0x06: if (!r2) wr(r1, r[r1] & 0xFFFF); else wr(r2, satu(add(r[r2], r[r1]))); break;
      case 0x07: if (!r2) wr(r1, sx(r[r1], 16)); else wr(r2, sx(r[r2], 16) * sx(r[r1], 16)); break;
      case 0x08: wr(r2, logic(r[r2] | r[r1])); break;
      case 0x09: wr(r2, logic(r[r2] ^ r[r1])); break;
      case 0x0A: wr(r2, logic(r[r2] & r[r1])); break;
      case 0x0B: logic(r[r2] & r[r1]); break;
      case 0x0C: wr(r2, sub(r[r1], r[r2])); break;
      case 0x0D: wr(r2, sub(r[r2], r[r1])); break;
      case 0x0E: wr(r2, add(r[r2], r[r1])); break;
      case 0x0F: sub(r[r2], r[r1]); break;
      case 0x10: case 0x11:
        if (!r2) { C.sr[16] = pc + 2; C.sr[17] = C.sr[5]; np = C.sr[20] + load(C.sr[20] + ((h & 63) << 1), 2); }
        else if (op == 0x10) wr(r2, sx(r1, 5)); else wr(r2, satu(add(r[r2], sx(r1, 5)))); break;
      case 0x12: wr(r2, add(r[r2], sx(r1, 5))); break;
      case 0x13: sub(r[r2], sx(r1, 5)); break;
      case 0x14: wr(r2, shr(r[r2], r1)); break;
      case 0x15: wr(r2, sar(r[r2], r1)); break;
      case 0x16: wr(r2, shl(r[r2], r1)); break;
      case 0x17: wr(r2, sx(r[r2], 16) * sx(r1, 5)); break;
      case 0x18: case 0x19: case 0x1A: case 0x1B: wr(r2, sx(load(r[30] + (h & 127), 1), 8)); break;
      case 0x1C: case 0x1D: case 0x1E: case 0x1F: store(r[30] + (h & 127), 1, r[r2]); break;
      case 0x20: case 0x21: case 0x22: case 0x23: wr(r2, sx(load(A2(r[30] + ((h & 127) << 1)), 2), 16)); break;
      case 0x24: case 0x25: case 0x26: case 0x27: store(A2(r[30] + ((h & 127) << 1)), 2, r[r2]); break;
      case 0x28: case 0x29: case 0x2A: case 0x2B:
        if (h & 1) store(A4(r[30] + ((h & 126) << 1)), 4, r[r2]); else wr(r2, load(A4(r[30] + ((h & 126) << 1)), 4)); break;
      case 0x30: wr(r2, add(r[r1], sx(h2, 16))); np = pc + 4; break;
      case 0x31: if (!r2) { u32 v; memcpy(&v, ip + 2, 4); wr(r1, v); np = pc + 6; } else { wr(r2, r[r1] + sx(h2, 16)); np = pc + 4; } break;
      case 0x32: if (r2) { wr(r2, r[r1] + ((u32)h2 << 16)); np = pc + 4; break; } /* fall through */
      case 0x33:
        np = pc + 4;
        if (r2) { wr(r2, satu(sub(r[r1], sx(h2, 16)))); break; }
        { u32 w = h | (u32)h2 << 16; r[3] += ((h >> 1) & 31) << 2;
          for (int i = 11; i >= 0; i--) if (w >> list12[i] & 1) { r[20 + i] = load(r[3], 4); r[3] += 4; }
          if (h2 & 31) np = r[h2 & 31] & ~1u; } break;
      case 0x34: wr(r2, logic(r[r1] | h2)); np = pc + 4; break;
      case 0x35: wr(r2, logic(r[r1] ^ h2)); np = pc + 4; break;
      case 0x36: wr(r2, logic(r[r1] & h2)); np = pc + 4; break;
      case 0x37: wr(r2, sx(r[r1], 16) * sx(h2, 16)); np = pc + 4; break;
      case 0x38: wr(r2, sx(load(r[r1] + sx(h2, 16), 1), 8)); np = pc + 4; break;
      case 0x39: { u32 a = r[r1] + sx(h2 & ~1u, 16); wr(r2, h2 & 1 ? load(A4(a), 4) : sx(load(A2(a), 2), 16)); np = pc + 4; break; }
      case 0x3A: store(r[r1] + sx(h2, 16), 1, r[r2]); np = pc + 4; break;
      case 0x3B: { u32 a = r[r1] + sx(h2 & ~1u, 16); if (h2 & 1) store(A4(a), 4, r[r2]); else store(A2(a), 2, r[r2]); np = pc + 4; break; }
      case 0x3C: case 0x3D:
        np = pc + 4;
        if (h2 & 1) {
          if (r2) { wr(r2, load(r[r1] + sx((h2 & ~1u) | (op & 1), 16), 1)); break; }
          u32 w = h | (u32)h2 << 16;
          for (int i = 0; i < 12; i++) if (w >> list12[i] & 1) { r[3] -= 4; store(r[3], 4, r[20 + i]); }
          r[3] -= ((h >> 1) & 31) << 2;
          switch (h2 & 31) { case 0x03: r[30] = r[3]; break;
            case 0x0B: { u16 v; memcpy(&v, ip + 4, 2); r[30] = sx(v, 16); np = pc + 6; break; }
            case 0x13: { u16 v; memcpy(&v, ip + 4, 2); r[30] = (u32)v << 16; np = pc + 6; break; }
            case 0x1B: { u32 v; memcpy(&v, ip + 4, 4); r[30] = v; np = pc + 8; break; } }
          break; }
        wr(r2, pc + 4); np = pc + sx((u32)(h & 63) << 16 | h2, 22);
        break;
      case 0x3E: bitop(h >> 14, r[r1] + sx(h2, 16), r2 & 7); np = pc + 4; break;
      case 0x3F:
        np = pc + 4;
        if (h2 & 1) { wr(r2, load(A2(r[r1] + sx(h2 & ~1u, 16)), 2)); break; }
        { int s = h2 & 0x7FF, r3 = h2 >> 11;
          if (s == 0x000) wr(r2, cond(h & 15));
          else if (s == 0x020) { C.sr[r2] = r[r1]; if (r2 == 5) C.irq_dirty = 1; }
          else if (s == 0x040) wr(r2, C.sr[r1]);
          else if (s == 0x080) wr(r2, shr(r[r2], r[r1]));
          else if (s == 0x0A0) wr(r2, sar(r[r2], r[r1]));
          else if (s == 0x0C0) wr(r2, shl(r[r2], r[r1]));
          else if (s >= 0x0E0 && s <= 0x0E6) bitop((s >> 1) & 3, r[r1], r[r2] & 7);
          else if (s == 0x100) { C.sr[0] = pc + 4; C.sr[1] = C.sr[5]; C.sr[4] = 0x40 + r1; C.sr[5] |= EP | ID; np = 0x8000 + (r1 < 16 ? 0x40 : 0x50); }
          else if (s == 0x120) { C.pc = np; return STOP_HALT; }
          else if (s == 0x140) { if (!(C.sr[5] & EP) && (C.sr[5] & NP)) { np = C.sr[2]; C.sr[5] = C.sr[3]; } else { np = C.sr[0]; if (!(C.sr[5] & EP)) ISPR &= (u8)(ISPR - 1); C.sr[5] = C.sr[1]; } C.irq_dirty = 1; }
          else if (s == 0x144) { np = C.sr[16]; C.sr[5] = (C.sr[5] & ~31u) | (C.sr[17] & 31); }
          else if (s == 0x160) { if (h & 0x8000) { C.sr[5] &= ~(u32)ID; C.irq_dirty = 1; } else C.sr[5] |= ID; }
          else if (s == 0x200) wr(r2, r[r2] << 1 | (u32)cond(h & 15));
          else if (s == 0x220) { s64 v = (s64)(s32)r[r1] * (s32)r[r2]; wr(r2, (u32)v); wr(r3, (u32)((u64)v >> 32)); }
          else if (s == 0x222) { u64 v = (u64)r[r1] * r[r2]; wr(r2, (u32)v); wr(r3, (u32)(v >> 32)); }
          else if ((s & 0x7C0) == 0x240) { u32 m = r1 | (s >> 2 & 15) << 5;
            if (s & 2) { u64 v = (u64)m * r[r2]; wr(r2, (u32)v); wr(r3, (u32)(v >> 32)); }
            else { s64 v = (s64)(s32)sx(m, 9) * (s32)r[r2]; wr(r2, (u32)v); wr(r3, (u32)((u64)v >> 32)); } }
          else if (s == 0x280) divide(r1, r2, r3, 1, 1); else if (s == 0x282) divide(r1, r2, r3, 0, 1);
          else if (s == 0x2C0) divide(r1, r2, r3, 1, 0); else if (s == 0x2C2) divide(r1, r2, r3, 0, 0);
          else if ((s & 0x7E0) == 0x300) wr(r3, cond(s >> 1 & 15) ? sx(r1, 5) : r[r2]);
          else if ((s & 0x7E0) == 0x320) wr(r3, cond(s >> 1 & 15) ? r[r1] : r[r2]);
          else if (s == 0x340) { u32 v = __builtin_bswap32(r[r2]); wr(r3, v); flags(nz(v)); }
          else if (s == 0x342) { u32 v = r[r2]; v = (v >> 8 & 0xFF00FF) | (v << 8 & 0xFF00FF00); wr(r3, v); flags(nz(v)); }
          else if (s == 0x344) { u32 v = r[r2] << 16 | r[r2] >> 16; wr(r3, v); flags(nz(v)); }
          else { C.bad_pc = pc; return STOP_BADOP; } } break;
      default: C.bad_pc = pc; return STOP_BADOP;
    }
    T(if (np != pc + 2 && (np < pc || np > pc + 8)) cycles += (op == 3 || op == 0x33) ? 3 : 2;)
    if (np != pc + 2 && (np < pc || np > pc + 8)) { C.ring[C.ring_pos++ & 255] = np; }
    C.pc = np;
    if (C.request) { int q = (int)C.request - 1; C.request = 0; return q; }
  }
  return STOP_COUNT;
}
