/* Doom's platform layer for the GID Delta: bus set-up, 1 ms tick, watchdog, display, controls.
 * Register facts come from the stock firmware and the bootloader (ecu/gid/re/notes/06_hardware.md). */
#include <stdarg.h>
#include <stdint.h>
#include <string.h>

#include "doomdef.h"
#include "doomtype.h"
#include "d_main.h"
#include "d_event.h"
#include "global_data.h"
#include "i_sound.h"
#include "i_system.h"
#include "i_system_e32.h"
#include "i_video.h"
#include "lprintf.h"
#include "r_draw.h"
#include "r_main.h"
#include "v_video.h"
#include "z_zone.h"
#include "gid.h"

#define R8(a)  (*(volatile uint8_t *)(a))
#define R16(a) (*(volatile uint16_t *)(a))

const char version_date[] = __DATE__;

/* ---- start-up ------------------------------------------------------------------------------------ */

#define NOPS __asm__("nop; nop; nop; nop; nop; nop; nop; nop")

/* The stock application's own start-up (0x8680 - 0x8858), step by step: PLL, then chip selects and wait states
   (CS0 flash with 2 wait states and page mode, CS3 RAM without wait states). start.S switches the cache on after this. */
void gid_bus_init(void)
{
    static const struct { uint32_t reg; uint16_t val; } bus[] = {
        {0xFFFFF064, 0x8600}, {0xFFFFF060, 0x400F}, {0xFFFFF062, 0x8000}, {0xFFFFF480, 0x8009}, {0xFFFFF482, 0x0008},
        {0xFFFFF066, 0x0041}, {0xFFFFF068, 0}, {0xFFFFF484, 0x0332}, {0xFFFFF486, 0x3334}, {0xFFFFF48A, 0x5514},
        {0xFFFFF488, 0x5514}, {0xFFFFF49A, 0},
    };

    R8(0xFFFFF06E) = 0x11;
    R8(0xFFFFF820) = 0;
    R8(0xFFFFF1FC) = 0;
    R8(0xFFFFF1FE) = 0;
    NOPS;
    if (!R8(0xFFFFF828)) {                                      /* PLL not running yet */
        R8(0xFFFFF800) = 0xA0; R8(0xFFFFF822) = 0xA0; NOPS;     /* FFFFF800 unlocks the next write */
        for (volatile int i = 60; i; i--);
        R8(0xFFFFF800) = 3; R8(0xFFFFF828) = 3; NOPS;
    }
    const uint8_t v = R8(0xFFFFF822) | 8;
    R8(0xFFFFF800) = v; R8(0xFFFFF822) = v; NOPS;
    R8(0xFFFFF800) = 0; R8(0xFFFFF826) = 0; NOPS;

    for (unsigned i = 0; i < sizeof bus / sizeof *bus; i++)
        R16(bus[i].reg) = bus[i].val;
    R8(0xFFFFF042) = 0xFF;
    R8(0xFFFFF048) = 0x19;
    R8(0xFFFFF02A) = 0;
    R8(0xFFFFF04A) = 0x13;
    R8(0xFFFFF04C) = 1;
    R16(0xFFFFF072) = 0;
}

static volatile uint32_t ms;
static volatile uint32_t alive_at;          /* last time the main loop showed a frame */

static inline void watchdog(uint8_t cmd)
{
    do {
        R8(0xFFFFF571) = 6;
        R8(0xFFFFF582) = 0;
        R16(0xFFFFF580) = 0;
        R8(0xFFFFF572) = cmd;
    } while (R8(0xFFFFF582));
}

uint32_t gid_ms(void) { return ms; }

int I_GetTime(void)
{
    const uint32_t t = ms;                                      /* t * 35 / 1000 without overflow */
    return (int)(t / 1000 * TICRATE + t % 1000 * TICRATE / 1000);
}

/* ---- console: UART0, one character per tick ------------------------------------------------------- */

static char con[1024];
static volatile uint16_t con_in, con_out;

unsigned int fwrite(const void *p, unsigned int size, unsigned int n, void *f)
{
    const char *s = p;
    (void)f;
    for (unsigned int i = 0; i < size * n; i++) {
        const uint16_t next = (con_in + 1) & (sizeof con - 1);
        if (next == con_out)
            break;                                              /* full: drop, never wait */
        con[con_in] = s[i];
        con_in = next;
    }
    return n;
}

/* ---- CAN: the radio's buttons, the climate panel's knob and a game pad --------------------------------
 * Each of the three identifiers has its own receive buffer; the 1 ms tick empties them. */

#define MB(m)   (0x01800000u + 32 * (m))
#define CAN_G   0x01801000u
#define CAN_MS  0x01801040u
#define CAN_LS  0x01801080u

static struct { uint8_t src, d[3]; } rxq[32];
static volatile uint8_t rx_in, rx_out;

static const uint16_t rx_id[] = {0x201, 0x208, GID_PAD_ID};
#define SPEED_MB 3                                              /* LS-CAN 0x108: b0.3 speed invalid, b4:b5 speed x 128 */
#define POWER_MB 4                                              /* LS-CAN 0x170: b0.7 invalid, b0.1-2 power mode (0=off) */
#define WHEEL_MB 5                                              /* LS-CAN 0x175: steering wheel buttons & rollers */
#define NM1_MB   6                                              /* MS-CAN 0x501: Opera OSEK-NM ring frame */
#define NM8_MB   7                                              /* MS-CAN 0x508: ECC OSEK-NM ring frame */
#define MS_TX_MB 8                                              /* MS-CAN TX: 0x506 ring, 0x450 ign, 0x696 disp, 0x2B0 owner */
#define LS_TX_MB 9                                              /* LS-CAN TX: 0x626 VN3+VN7 keepalive */
#define IDLE_EXIT_MS 300000u                                    /* 5 min with no input -> exit so the GID can sleep */
#define POWER_LOST_MS 5000u                                     /* 5 s without LS 0x170 after seeing it -> ignition off */
static volatile bool leave;                                     /* the main loop then ends the game */
static volatile bool seen_170;
static volatile uint32_t last_170_ms;
static volatile uint8_t power_mode = 2;                         /* mirrored onto MS 0x450 so the radio stays awake */
static volatile uint16_t nm_present = 0x0040;                   /* bit 6 = GID; learns Opera (1) and ECC (8) */
static volatile uint32_t nm_due_ms = 120;
static volatile uint8_t nm_alt;
static volatile uint8_t wheel_prev_b5;
static uint32_t last_input_ms;

__attribute__((noinline, optimize("Os")))
static void can_module(uint32_t base, uint16_t brp, uint16_t timing)
{
    R16(base + 0x10) = 0x0100;                                  /* enter init mode */
    for (volatile int t = 100000; t && !(R16(base + 0x10) & 0x0100); t--);
    R16(base + 0x10) = 0x807E;
    R16(base + 0x1C) = brp;
    R16(base + 0x1E) = timing;
    R16(base + 0x18) = 0x1700;
    R16(base + 0x12) = 0x00FF;
    for (unsigned a = 0; a < 16; a += 2)                        /* clear acceptance masks */
        R16(base + a) = 0;
}

__attribute__((noinline, optimize("Os")))
static void can_rx_mb(unsigned m, uint16_t id, uint8_t conf)
{
    R16(MB(m) + 0x12) = id << 2;
    R16(MB(m) + 0x10) = 0;
    R8(MB(m) + 0x14) = conf;                                    /* receive, no mask, channel */
    R8(MB(m) + 5) = 0x10;                                       /* stock 00a812.c */
    R16(MB(m) + 0x16) = 0x01FE;                                 /* RDY=1, clear DN/MOW/TRQ/IE */
}

#ifdef BESIDE_STOCK
__attribute__((noinline, optimize("Os")))
static void can_tx_mb(unsigned m, uint8_t conf)
{
    R8(MB(m) + 0x14) = conf;                                    /* transmit, channel */
    R8(MB(m) + 5) = 0x10;
    R16(MB(m) + 0x16) = 0x01FE;                                 /* RDY=1 */
}

__attribute__((noinline, optimize("Os")))
static bool can_tx(unsigned m, uint16_t id, const uint8_t *d, uint8_t dlc)
{
    if (R8(MB(m) + 0x15) & 2)                                   /* TRQ still pending */
        return false;
    R16(MB(m) + 0x16) = 0x00FF;                                 /* RDY=0 before editing ID/DLC/data (stock 00b192.c) */
    R16(MB(m) + 0x12) = id << 2;
    R16(MB(m) + 0x10) = 0;
    R8(MB(m) + 4) = dlc;
    for (unsigned i = 0; i < dlc; i++)
        R8(MB(m) + 8 + i) = d[i];
    R16(MB(m) + 0x16) = 0x0300;                                 /* SET_RDY | SET_TRQ */
    return true;
}
#endif

__attribute__((noinline, optimize("Os")))
static void can_init(void)
{
    if (R16(CAN_G + 0x10) & 1) {                                /* stock 00a592.c: stop FCAN cleanly if already running */
        R16(CAN_G + 0x10) = 0x0800;                             /* EFSD: forced shut-down */
        R16(CAN_G + 0x10) = 0x0001;                             /* clear GOM */
    }
    R16(CAN_G + 0x14) = 0;
    R16(CAN_G + 0x10) = 0x00FF;
    R8(CAN_G + 0x16) = 0;
    R16(CAN_G + 0x18) = 0;
    R16(CAN_G + 0x12) = 0xFF00;
    R16(CAN_G + 0x10) = 0x0100;                                 /* set GOM */
    R8(CAN_G + 0x20) = 0xFF;                                    /* clear pending global/channel int flags */
    R8(CAN_G + 0x22) = 0xFF;
    R8(CAN_G + 0x24) = 0xFF;

    for (unsigned m = 0; m < 32; m++) {
        R8(MB(m) + 0x14) = 0;
        R16(MB(m) + 0x16) = 0x00FF;                             /* RDY=0, clear all status bits */
        for (unsigned j = 0; j < 4; j++)
            R8(MB(m) + j) = 0;
        R8(MB(m) + 5) = 0;
    }

    can_module(CAN_MS, 3, 0x05B4);                              /* 95.2 kbit/s */
    for (unsigned m = 0; m < sizeof rx_id / sizeof *rx_id; m++)
        can_rx_mb(m, rx_id[m], 0x09);                           /* MS-CAN RX */
#ifdef BESIDE_STOCK
    can_rx_mb(NM1_MB, 0x501, 0x09);                             /* Opera NM ring */
    can_rx_mb(NM8_MB, 0x508, 0x09);                             /* ECC NM ring */
    can_tx_mb(MS_TX_MB, 0x01);                                  /* MS-CAN TX */
#endif
    R16(CAN_MS + 0x10) = 0x0001;                                /* leave init mode */
    for (volatile int t = 100000; t && (R16(CAN_MS + 0x10) & 0x0100); t--);
#ifdef BESIDE_STOCK
    can_module(CAN_LS, 0xB, 0x0A13);                            /* 33.3 kbit/s */
    can_rx_mb(SPEED_MB, 0x108, 0x0A);                           /* LS-CAN RX */
    can_rx_mb(POWER_MB, 0x170, 0x0A);
    can_rx_mb(WHEEL_MB, 0x175, 0x0A);                           /* steering wheel */
    can_tx_mb(LS_TX_MB, 0x02);                                  /* LS-CAN TX */
    R16(CAN_LS + 0x10) = 0x0001;
    for (volatile int t = 100000; t && (R16(CAN_LS + 0x10) & 0x0100); t--);
#endif
}

__attribute__((noinline, optimize("Os")))
static void can_read(unsigned m, uint8_t *out, unsigned n)
{
    do {
        R8(MB(m) + 5) = 0x10;
        R16(MB(m) + 0x16) = 0x0004;                             /* clear DN before reading (stock 00b892.c) */
        for (unsigned i = 0; i < n; i++)
            out[i] = R8(MB(m) + 8 + i);
    } while (R8(MB(m) + 0x15) & 4);
}

#ifdef BESIDE_STOCK
__attribute__((noinline, optimize("Os")))
static void can_keepalive(void)
{
    static uint32_t next_2b0 = 250, next_450 = 450, next_696 = 650, next_626 = 300;
    /* MS-CAN OSEK-NM ring (0x506): keeps Opera radio & ECC awake so 0x201 buttons never go silent. */
    if ((int32_t)(ms - nm_due_ms) >= 0) {
        const uint16_t p = nm_present;
        const uint8_t nxt = (p & 0x0100) ? 8 : (p & 0x0002) ? 1 : 6;
        uint8_t f[8] = {(uint8_t)(nxt << 4 | 6), (uint8_t)(p >> 8), (uint8_t)p, 0x16, 0x81, 0x01, 0x02, 0x00};
        if (nm_alt & 1) {
            f[4] = 0x84; f[5] = 0x00; f[6] = 0x00; f[7] = 0x03;
        }
        if (can_tx(MS_TX_MB, 0x506, f, 8)) {
            nm_alt++;
            nm_due_ms = ms + 350;
        }
    } else if ((int32_t)(ms - next_2b0) >= 0) {
        static const uint8_t f[8] = {0x46, 0x04, 0x00, 0xC8, 0, 0, 0, 0};   /* BC owns display & radio knob */
        if (can_tx(MS_TX_MB, 0x2B0, f, 8))
            next_2b0 = ms + 1000;
    } else if ((int32_t)(ms - next_450) >= 0) {
        const uint8_t f[4] = {0x46, 0x07, (uint8_t)(1 | (power_mode << 1)), 0x00};
        if (can_tx(MS_TX_MB, 0x450, f, 4))
            next_450 = ms + 2000;
    } else if ((int32_t)(ms - next_696) >= 0) {
        static const uint8_t f[8] = {0x46, 0x00, 0x60, 0x06, 0x91, 0x00, 0xB0, 0x10};
        if (can_tx(MS_TX_MB, 0x696, f, 8))
            next_696 = ms + 2000;
    }
    /* LS-CAN VN3 + VN7 keepalive (0x626): keeps CIM steering-wheel 0x175 and power 0x170 live. */
    if ((int32_t)(ms - next_626) >= 0) {
        static const uint8_t f[8] = {0x00, 0x11, 0, 0, 0, 0, 0, 0};
        if (can_tx(LS_TX_MB, 0x626, f, 8))
            next_626 = ms + 2500;
    }
}
#endif

static inline void can_poll(void)
{
    uint8_t buf[8];
    for (unsigned m = 0; m < sizeof rx_id / sizeof *rx_id; m++) {
        if (!(R8(MB(m) + 0x15) & 4))
            continue;
        can_read(m, buf, 3);
        const uint8_t next = (rx_in + 1) & 31;
        if (next != rx_out) {
            rxq[rx_in].src = m;
            rxq[rx_in].d[0] = buf[0];
            rxq[rx_in].d[1] = buf[1];
            rxq[rx_in].d[2] = buf[2];
            rx_in = next;
        }
    }
#ifdef BESIDE_STOCK
    if (R8(MB(SPEED_MB) + 0x15) & 4) {                          /* only while parked: the stock program is needed for driving */
        can_read(SPEED_MB, buf, 6);
        if ((buf[0] & 9) == 1 && (buf[4] << 8 | buf[5]) >= 3 * 128)
            leave = true;
    }
    if (R8(MB(POWER_MB) + 0x15) & 4) {                          /* ignition off -> reboot to stock GID so the unit sleeps */
        can_read(POWER_MB, buf, 1);
        seen_170 = true;
        last_170_ms = ms;
        if (!(buf[0] & 0x80)) {
            power_mode = (buf[0] >> 1) & 3;
            if (power_mode == 0)
                leave = true;
        }
    }
    if (seen_170 && ms - last_170_ms >= POWER_LOST_MS)          /* CIM stopped sending 0x170 (key off) */
        leave = true;
    if (R8(MB(WHEEL_MB) + 0x15) & 4) {                          /* LS-CAN 0x175 steering wheel */
        can_read(WHEEL_MB, buf, 8);
        if (buf[5] || buf[5] != wheel_prev_b5 || (buf[6] & 0x1F)) {
            wheel_prev_b5 = buf[5];
            const uint8_t next = (rx_in + 1) & 31;
            if (next != rx_out) {
                rxq[rx_in].src = 3;
                rxq[rx_in].d[0] = buf[5];
                rxq[rx_in].d[1] = buf[6];
                rxq[rx_in].d[2] = buf[7];
                rx_in = next;
            }
        }
    }
    if (R8(MB(NM1_MB) + 0x15) & 4) {
        can_read(NM1_MB, buf, 1);
        nm_present |= 1u << 1;
        if ((buf[0] >> 4) == 6)
            nm_due_ms = ms + 90;
    }
    if (R8(MB(NM8_MB) + 0x15) & 4) {
        can_read(NM8_MB, buf, 1);
        nm_present |= 1u << 8;
        if ((buf[0] >> 4) == 6)
            nm_due_ms = ms + 90;
    }
    can_keepalive();
#endif
}

/* ---- 1 ms tick -------------------------------------------------------------------------------------- */

void gid_tick(void)                                             /* called from start.S */
{
    ms++;
    if (ms - alive_at < 10000)                                  /* a hung game stops this and the unit restarts */
        watchdog(0x98);                                         /* 0x98 = direct hardware reset mode (bootloader 0x62B0) */
    can_poll();
    if (con_out != con_in) {
        R8(0xFFFFFA04) = con[con_out];
        con_out = (con_out + 1) & (sizeof con - 1);
    }
}

static void tick_init(void)
{
    for (uint32_t a = 0xFFFFF110; a < 0xFFFFF190; a += 2)       /* everything else stays masked: there are no other handlers */
        R8(a) = 0x47;
    R8(0xFFFFF544) = 0;
    R8(0xFFFFF544) = 1;
    R16(0xFFFFF542) = 0x1F3F;                                   /* 8000 counts of 8 MHz */
    R8(0xFFFFF544) = 3;
    R8(0xFFFFF112) = 7;                                         /* unmask, lowest priority */
}

/* ---- display ------------------------------------------------------------------------------------------- */

static unsigned short fb[2][SCREENWIDTH * SCREENHEIGHT] __attribute__((aligned(4)));
static int shown;                                               /* the other one is being drawn */

int gid_gamma;
static int palette;

/* Ordered dithering, four dots at a time. A dot is lit when brightness (0..127) + threshold (0..127) reaches 128. */
static const uint8_t bayer[8][8] = {
    { 0, 32,  8, 40,  2, 34, 10, 42}, {48, 16, 56, 24, 50, 18, 58, 26}, {12, 44,  4, 36, 14, 46,  6, 38}, {60, 28, 52, 20, 62, 30, 54, 22},
    { 3, 35, 11, 43,  1, 33,  9, 41}, {51, 19, 59, 27, 49, 17, 57, 25}, {15, 47,  7, 39, 13, 45,  5, 37}, {63, 31, 55, 23, 61, 29, 53, 21},
};
static uint32_t thr[8][2];

static void set_thresholds(void)
{
    /* Pain and pick-up flashes (Doom's red and yellow palettes) lighten the picture, as does the brightness setting. */
    int flash = 0;

    if (palette >= 1 && palette <= 8)
        flash = palette * 9;
    else if (palette >= 9 && palette <= 12)
        flash = (palette - 8) * 6;

    for (int y = 0; y < 8; y++)
        for (int x = 0; x < 8; x++) {
            int t = 1 + 2 * bayer[y][x];                        /* 1..127 */
            t += (127 - t) * gid_gamma / 8 + flash;
            ((uint8_t *)thr[y])[x] = t > 127 ? 127 : t;
        }
}

static void lcd_wait(void)
{
    (void)R8(0x01000000);                                       /* the stock driver spaces its writes the same way */
}

static void lcd_cmd(int half, uint8_t v)
{
    lcd_wait();
    R8(0x02000002 + 2 * half) = v;
}

static void lcd_init(void)
{
    static const uint8_t both[] = {0xE1, 0xA2, 0xE4, 0x28, 0xEE};

    for (int half = 0; half < 2; half++) {
        for (unsigned i = 0; i < sizeof both; i++)
            lcd_cmd(half, both[i]);
        lcd_cmd(half, half ? 0xA1 : 0xA0);
        lcd_cmd(half, half ? 0xC8 : 0xC0);
        lcd_cmd(half, 0xA6);
    }
}

/* One page (8 rows): 8 brightness words become one word of column bytes, bit 0 = top row. */
static void lcd_page(const uint32_t *p, volatile uint8_t *data)
{
    enum { PITCH = SCREENWIDTH * 2 / 4 };

    for (int x = 0; x < SCREENWIDTH * 2 / 8; x++)
        for (int k = 0; k < 2; k++, p++) {
            uint32_t v = 0;
#define ROW(r) v = v >> 1 | ((p[(r) * PITCH] + thr[r][k]) & 0x80808080u);
            ROW(0) ROW(1) ROW(2) ROW(3) ROW(4) ROW(5) ROW(6) ROW(7)
#undef ROW
            *data = v;        lcd_wait();
            *data = v >> 8;   lcd_wait();
            *data = v >> 16;  lcd_wait();
            *data = v >> 24;  lcd_wait();
        }
}

static void lcd_show(const unsigned short *b)
{
    static bool on;

    for (int page = 0; page < 16; page++) {
        const int half = page >> 3;

        lcd_cmd(half, 0xB0 + (page & 7));
        lcd_cmd(half, half ? 0x12 : 0x10);                      /* first visible column: 5 above, 0x25 below */
        lcd_cmd(half, 0x05);
        lcd_page((const uint32_t *)b + page * 8 * (SCREENWIDTH * 2 / 4), &R8(0x02000003 + 2 * half));
    }
    if (!on) {
        on = true;
        lcd_cmd(0, 0xAF);
        lcd_cmd(1, 0xAF);
    }
    alive_at = ms;
}

unsigned short *I_GetBackBuffer(void) { return fb[!shown]; }
unsigned short *I_GetFrontBuffer(void) { return fb[shown]; }

volatile uint32_t gid_frames;                                   /* read by the emulator */

void I_FinishUpdate(void)
{
    set_thresholds();
    shown = !shown;
    lcd_show(fb[shown]);
    gid_frames++;
}

/* The melt works on the picture that is shown. */
void I_UpdateNoBlit(void) { lcd_show(fb[shown]); gid_frames++; }

void I_SetPalette(int pal) { palette = pal; }

bool I_StartDisplay(void)
{
    _g->screens[0].data = I_GetBackBuffer();
    drawvars.byte_topleft = _g->screens[0].data;
    return true;
}

void I_EndDisplay(void) {}
void I_StartFrame(void) {}
void I_PreInitGraphics(void) {}

void I_SetRes(void)
{
    _g->screens[0].width = SCREENWIDTH;
    _g->screens[0].height = SCREENHEIGHT;
}

void I_InitGraphics(void)
{
    I_SetRes();
    I_StartDisplay();
    R_InitBuffer();
}

/* ---- controls --------------------------------------------------------------------------------------------- */

static uint32_t release_at[NUMKEYS];                            /* for knobs: a click holds its key for a moment */
static uint16_t pad;

static void key(int k, bool down)
{
    event_t ev = {down ? ev_keydown : ev_keyup, k, 0, 0};
    D_PostEvent(&ev);
}

static void click(int k, uint32_t hold)
{
    if (!release_at[k])
        key(k, true);
    release_at[k] = (ms + hold) | 1;
}

void I_StartTic(void)
{
    for (int k = 1; k < NUMKEYS; k++)
        if (release_at[k] && (int32_t)(ms - release_at[k]) >= 0) {
            release_at[k] = 0;
            key(k, false);
        }

#ifdef BESIDE_STOCK
    static uint8_t wl_key, wr_key;
    static uint32_t wl_press_ms, wheel_last_ms;
    if (wl_press_ms && ms - wl_press_ms >= 2000)                /* steering-wheel left press held 2 s -> exit Doom */
        leave = true;
    if ((wl_key || wr_key) && ms - wheel_last_ms >= 350) {      /* CIM 0x175 release timeout */
        if (wl_key) key(wl_key, false), wl_key = 0;
        if (wr_key) key(wr_key, false), wr_key = 0;
        wl_press_ms = 0;
    }
    if (ms - last_input_ms >= IDLE_EXIT_MS)                     /* idle timeout: reboot to stock GID so it cannot drain the battery */
        leave = true;
#endif
    if (leave)
        I_Quit();
    while (rx_out != rx_in) {
        const uint8_t src = rxq[rx_out].src, *d = rxq[rx_out].d;
        last_input_ms = ms;

        if (src == 2) {                                         /* game pad: one bit per key */
            const uint16_t now = d[0] | d[1] << 8, diff = now ^ pad;
            pad = now;
            for (int k = 1; k <= KEYD_SELECT; k++)
                if (diff >> (k - 1) & 1)
                    key(k, now >> (k - 1) & 1);
#ifdef BESIDE_STOCK
        } else if (src == 3) {                                  /* LS-CAN 0x175 steering wheel: always live from CIM */
            const uint8_t lb = d[0] >> 4, rb = d[0] & 0xF;
            const int lroll = (int8_t)((d[1] & 0x1F) << 3) >> 3;
            const uint8_t nk_l = lb == 4 ? KEYD_UP : lb == 5 ? KEYD_DOWN : lb == 3 ? KEYD_A : 0;
            const uint8_t nk_r = rb == 4 ? (_g->menuactive ? KEYD_A : KEYD_B) : rb == 5 ? KEYD_START : 0;
            if (nk_l != wl_key) {
                if (wl_key) key(wl_key, false);
                if (nk_l) key(nk_l, true);
                wl_key = nk_l;
                wl_press_ms = lb == 3 ? (ms | 1) : 0;
            }
            if (nk_r != wr_key) {
                if (wr_key) key(wr_key, false);
                if (nk_r) key(nk_r, true);
                wr_key = nk_r;
            }
            if (wl_key || wr_key)
                wheel_last_ms = ms;
            if (lroll) {
                if (_g->menuactive)
                    click(lroll > 0 ? KEYD_UP : KEYD_DOWN, 1);
                else
                    click(lroll > 0 ? KEYD_RIGHT : KEYD_LEFT, 150);
            }
#endif
        } else if (d[0] == 8) {                                 /* a knob: radio turns, climate panel walks */
            const bool right = d[2] < 128;
            if (_g->menuactive || src == 1)
                click(right == (src == 1) ? KEYD_UP : KEYD_DOWN, _g->menuactive ? 1 : 300);
            else
                click(right ? KEYD_RIGHT : KEYD_LEFT, 150);
        } else if (d[0] == 1 && d[1] == 1 && d[2] >= 15) {      /* BC held for 1.5 s; the third byte counts 100 ms steps */
            leave = true;
        } else if (d[0] <= 1) {
            const int k = src == 1 ? KEYD_A : d[1] == 0xFF ? KEYD_START : d[1] == 1 ? KEYD_SELECT
                        : d[1] == 0x6B ? (_g->menuactive ? KEYD_A : KEYD_B) : 0;
            static uint8_t held;                                /* the menu may open or close while a key is down */
            if (k && d[0]) {
                if (!held)                                      /* Opera repeats 01 <key> <hold_cnt> every 100 ms: fire once */
                    key(held = k, true);
            } else if (!d[0] && held) {
                key(held, false);
                held = 0;
            }
        }
        rx_out = (rx_out + 1) & 31;
    }
}

/* ---- saved games: RAM only for now --------------------------------------------------------------------------- */

static byte sram[1024];

void SaveSRAM(const byte *p, unsigned int size, unsigned int offset)
{
    if (offset + size <= sizeof sram) memcpy(sram + offset, p, size);
}

void LoadSRAM(byte *p, unsigned int size, unsigned int offset)
{
    memset(p, 0, size);
    if (offset + size <= sizeof sram) memcpy(p, sram + offset, size);
}

/* ---- sound: the GID has no speaker ------------------------------------------------------------------------------ */

void I_InitSound(void) {}
int I_StartSound(int id, int channel, int vol, int sep) { (void)id; (void)vol; (void)sep; return channel; }
int I_SoundIsPlaying(int channel) { (void)channel; return 0; }
void I_SetMusicVolume(int volume) { (void)volume; }
void I_PauseSong(int handle) { (void)handle; }
void I_ResumeSong(int handle) { (void)handle; }
void I_PlaySong(int handle, int looping) { (void)handle; (void)looping; }
void I_StopSong(int handle) { (void)handle; }

/* ---- the end ------------------------------------------------------------------------------------------------------- */

char gid_error[128];

void I_Error(const char *error, ...)
{
    va_list v;

    va_start(v, error);
    lvprintf(error, v);
    va_end(v);
    fwrite("\n", 1, 1, 0);
    while (con_out != con_in);
    gid_error[0] = 1;                                           /* the emulator stops here */
    for (;;);                                                   /* the watchdog restarts the unit */
}

void I_Quit(void)
{
    lcd_cmd(0, 0xAE);
    lcd_cmd(1, 0xAE);
    for (uint32_t a = 0xFFFFF110; a < 0xFFFFF190; a += 2)       /* mask all IRQs & stop timer/FCAN cleanly */
        R8(a) = 0x47;
    R8(0xFFFFF544) = 0;
    if (R16(CAN_G + 0x10) & 1) {
        R16(CAN_G + 0x10) = 0x0800;
        R16(CAN_G + 0x10) = 0x0001;
    }
    gid_restart();
}

int main(void)
{
    watchdog(0x98);                                             /* direct hardware reset mode (bootloader 0x62B0) */
    R8(0xFFFFF40E) |= 0x10;                                     /* keep the supply on */
    lcd_init();
    tick_init();
    can_init();
    __asm__("ei");

    set_thresholds();
    Z_Init();
    InitGlobals();
    D_DoomMain();
    return 0;
}
