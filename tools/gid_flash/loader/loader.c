// The GID's flash writer: runs in the processor's internal RAM in place of GM's sbl.bin (docs/GID_FLASH.md, "How it works").
//
// It first collects whole 64 KB blocks in the GID's 512 KB external RAM, and only writes flash once a block there has the right
// CRC. So nothing on the CAN bus or in the laptop can harm a write that has started. It never erases or writes below 0x8000,
// where the bootloader lives, and it refuses to touch the program while the "programmed" mark is still there: if the supply
// goes away, the bootloader then stays in charge instead of starting half a program.
//
// The bootloader calls erase() when the header of an image arrives. We never return, so the bootloader itself writes nothing: at EXIT,
// or when the laptop has been silent for long, the watchdog restarts the GID. (Returning would work, but the bootloader's 16-bit
// millisecond counter goes on while we are here, and after more than 33 s it would not look at the CAN bus for up to 33 s.)
#include <stdint.h>
typedef volatile uint8_t vu8;
typedef volatile uint16_t vu16;

int erase(void *const *cb, uint32_t at, uint32_t len);
int write(void) { return 5; }
__attribute__((section(".head"), used)) const struct { uint32_t magic; void *erase, *write; } head = {0xAA55, erase, write};

enum { VERSION = 1, BLOCK = 0x10000, MARK = 0x13FFE0, MARK_PAGE = 0x13, FREE_PAGE = 0x14, PAGES = 0x20, SLOTS = 8, MAX = 889 };
enum { BEGIN = 0x80, MISSING, CRC, COPY = 0x85, FILL, PROGRAM, ERASE, INFO = 0x8E, EXIT };
enum { OK, SAME, BAD_ARG, BAD_CRC, MARK_PRESENT, PROTECTED, ERASE_FAILED, WRITE_FAILED, WRONG_CHIP };
#define XRAM ((uint8_t *)0x01000000)
#define FLASH(a) (*(vu16 *)(a))
#define TX 0x018003C0
#define RX 0x018003E0

static void (*kick)(void);                      // feeds the watchdog; the bootloader keeps it in RAM
static uint32_t table[256];
static uint8_t in[8], got[128], out[8];
static uint32_t base, length, chip_ok;
static uint8_t id;

static void send(void) {
    uint32_t n = 3000000;
    *(vu16 *)(TX + 0x16) = 0xFF;
    while (*(vu8 *)(TX + 0x15) & 1 && --n);
    *(vu8 *)(TX + 0x14) = 1;
    *(vu16 *)(TX + 0x10) = 0;
    *(vu16 *)(TX + 0x12) = 0x647 << 2;
    *(vu8 *)(TX + 4) = 8;
    for (int i = 0; i < 8; i++) ((vu8 *)(TX + 8))[i] = out[i];
    *(vu16 *)(TX + 0x16) = 0x300;
    while (*(vu8 *)(TX + 0x15) & 2 && --n) kick();      // nobody listening: give up, the laptop asks again
}

static uint32_t crc(const uint8_t *p, uint32_t n) {
    uint32_t c = ~0u;
    while (n--) {
        c = c >> 8 ^ table[(c ^ *p++) & 255];
        if (!(n & 255)) kick();
    }
    return ~c;
}

static uint32_t start_of(uint32_t page) { return page ? page << 16 : 0x8000; }

static void command(uint32_t c) { FLASH(0xAAA) = 0xAA; FLASH(0x554) = 0x55; FLASH(0xAAA) = c; }
static uint32_t ident(uint32_t a) { command(0x90); uint32_t v = FLASH(a); FLASH(0) = 0xF0; return v; }

// Until the chip shows `want`. It says itself (bit 5) when it has given up.
static int finished(uint32_t a, uint32_t want) {
    for (uint32_t n = 40000000; n; n--) {
        uint32_t v = FLASH(a);
        if (v == want) return 1;
        if (v & 0x20 && FLASH(a) != want) break;
        kick();
    }
    command(0xF0);
    return 0;
}

static int blank(uint32_t a, uint32_t end) {
    for (; a < end; a += 2) {
        if (FLASH(a) != 0xFFFF) return 0;
        if (!(a & 510)) kick();
    }
    return 1;
}

static int may_write(uint32_t page) {
    if (page >= PAGES) return BAD_ARG;
    if (!chip_ok) return WRONG_CHIP;
    return page < MARK_PAGE && FLASH(MARK) != 0xFFFF ? MARK_PRESENT : OK;
}

static int erase_page(uint32_t page) {
    int r = may_write(page);
    if (r) return r;
    uint32_t a = start_of(page), end = (page + 1) << 16;
    while (a < end) {                                   // the block at 0x8000 is one or four sectors, depending on the chip
        uint32_t next = page ? end : a + 0x2000;
        if (!blank(a, next)) {
            if (ident(a | 4) & 1) return PROTECTED;
            command(0x80); FLASH(0xAAA) = 0xAA; FLASH(0x554) = 0x55; FLASH(a) = 0x30;
            if (!finished(a, 0xFFFF) || !blank(a, next)) return ERASE_FAILED;
        }
        a = next;
    }
    return OK;
}

static int program(uint32_t slot, uint32_t page, uint32_t want) {
    if (slot >= SLOTS || page >= PAGES) return BAD_ARG;
    uint32_t a = start_of(page), end = (page + 1) << 16, offset = a & 0xFFFF;
    const uint8_t *src = XRAM + (slot << 16);
    if (crc(src + offset, BLOCK - offset) != want) return BAD_CRC;
    if (crc((const uint8_t *)a, BLOCK - offset) == want) return SAME;
    int r = erase_page(page);
    if (r) return r;
    for (; a < end; a += 2) {
        uint32_t v = *(const uint16_t *)(src + (a & 0xFFFF));
        if (v != 0xFFFF) {
            command(0xA0);
            FLASH(a) = v;
            if (!finished(a, v)) return WRITE_FAILED;
        }
        if (!(a & 126)) kick();
    }
    return crc((const uint8_t *)start_of(page), BLOCK - offset) == want ? OK : WRITE_FAILED;
}

static uint32_t number(int at, int n) {
    uint32_t v = 0;
    while (n--) v = v << 8 | in[at++];
    return v;
}

static void answer(uint32_t v) {
    for (int i = 7; i > 3; i--, v >>= 8) out[i] = v;
}

static void copy(uint32_t slot, uint32_t page, int value) {         // page 0 brings the bootloader along: harmless, it is not written
    uint8_t *d = XRAM + (slot << 16);
    const uint8_t *s = (const uint8_t *)(page << 16);
    for (uint32_t i = 0; i < BLOCK; i++) {
        d[i] = value < 0 ? s[i] : value;
        if (!(i & 255)) kick();
    }
}

static int handle(void) {
    uint32_t c = in[0], n;
    if (c < 0x80) {
        n = c * 7;
        for (int i = 1; i < 8 && n < length; i++, n++) XRAM[base + n] = in[i];
        got[c] = 1;
        return 1;
    }
    for (int i = 0; i < 8; i++) out[i] = i < 3 ? in[i] : 0;
    switch (c) {
    case BEGIN:                                                     // where (3), how many bytes (2), a number for this packet
        base = number(1, 3); length = number(4, 2); id = in[6];
        out[1] = id;
        out[2] = base < SLOTS * BLOCK && length <= MAX && base + length <= SLOTS * BLOCK ? OK : BAD_ARG;
        if (out[2]) length = 0;
        for (int i = 0; i < 128; i++) got[i] = 0;
        break;
    case MISSING:                                                   // how many frames are missing, and the first five of them
        n = 0;
        for (uint32_t i = 0; i * 7 < length; i++) if (!got[i]) { if (n < 5) out[3 + n] = i; n++; }
        out[2] = id == in[1] ? n : 0xFF;
        break;
    case CRC: {
        uint32_t a = number(2, 3), len = number(5, 3);
        out[2] = in[2]; out[3] = in[3];
        answer(crc(in[1] ? XRAM + a : (const uint8_t *)a, len));
        break; }
    case COPY: case FILL:
        if (in[1] < SLOTS && in[2] < PAGES) copy(in[1], in[2], c == FILL ? in[3] : -1); else out[3] = BAD_ARG;
        break;
    case PROGRAM:
        out[3] = program(in[1], in[2], number(3, 4));
        break;
    case ERASE:
        out[3] = in[2] == 0x5A && in[3] == 0xA5 ? erase_page(in[1]) : BAD_ARG;
        break;
    case INFO:
        out[1] = VERSION; out[2] = ident(0); out[3] = 0;
        answer(ident(2) << 16 | FLASH(MARK));
        break;
    case EXIT:
        for (uint32_t s = 0; s < SLOTS; s++) copy(s, 0, 0);
        send();
        return 0;
    default:
        out[3] = BAD_ARG;
    }
    send();
    return 1;
}

int erase(void *const *cb, uint32_t at, uint32_t len) {
    kick = cb[0];
    for (uint32_t i = 0; i < 256; i++) {
        uint32_t c = i;
        for (int k = 0; k < 8; k++) c = c >> 1 ^ (c & 1 ? 0xEDB88320 : 0);
        table[i] = c;
    }
    length = 0;
    uint32_t dev = ident(2);                                        // the two chips GM's own driver accepts
    chip_ok = ident(0) == 1 && (dev == 0x2249 || (dev == 0x227E && ident(0x1C) == 0x2210 && ident(0x1E) == 0x2200));
    *(vu16 *)(RX + 0x16) = 0xFF;
    while (*(vu8 *)(RX + 0x15) & 1);
    *(vu8 *)(RX + 0x14) = 9;
    *(vu16 *)(RX + 0x10) = 0;
    *(vu16 *)(RX + 0x12) = 0x247 << 2;
    *(vu16 *)(RX + 0x16) = 0x1FE;
    out[0] = 0xB1; out[1] = 'G'; out[2] = 'I'; out[3] = 'D'; out[4] = VERSION; out[5] = chip_ok; out[6] = out[7] = 0;
    send();
    for (uint32_t idle = 0; idle < 10000000; idle++) {              // the laptop is gone
        kick();
        if (!(*(vu8 *)(RX + 0x15) & 4)) continue;
        do {
            *(vu16 *)(RX + 0x16) = 4;
            for (int i = 0; i < 8; i++) in[i] = ((vu8 *)(RX + 8))[i];
        } while (*(vu8 *)(RX + 0x15) & 4);
        idle = 0;
        if (!handle()) break;
    }
    *(vu16 *)(TX + 0x16) = 0xFF; *(vu8 *)(TX + 0x14) = 0;
    *(vu16 *)(RX + 0x16) = 0xFF; *(vu8 *)(RX + 0x14) = 0;
    *(vu8 *)0xFFFFF428 &= ~2;                                       // as the bootloader does for $20 (0x3F06)
    *(vu8 *)0xFFFFF408 &= ~2;
    for (;;);
}
