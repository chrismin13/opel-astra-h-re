/* Consumption history: the last 30 minutes for the main page, and the whole way since the reset for BC 1 and BC 2.
 * It is kept in the memory of the clock chip, like the stock trip values, so it lasts while the car is parked. */
#include "pages.h"

void FuBC_execute(void *);
void hook_fubc_execute(void *);                 /* assembler part: Sport, oil temperature, battery; calls FuBC_execute */
void autoclose_100ms(void);                     /* sections/autoclose.c: fob Lock auto-close state machine */
int rtc_ram_write(int address, const void *, int length);       /* the stock program saves it when it switches off */
int rtc_ram_read(int address, void *, int length);

Trip trips[2];
static uint8_t minutes[MINUTES];                /* finished ones, oldest first */
static uint32_t minute_fuel, minute_distance;
static uint16_t minute_ticks;                   /* 100 ms with the engine running */
static uint8_t loaded, since_save;

/* What the pages show of the parts that still run. Fuel comes every 0.5 s and distance every 0.25 s, so the values themselves are never
 * still, and every change of a text makes the screen draw the whole page again. These follow every 5 s and after a finished part. */
static struct { int16_t running, average; } shown[2];
static uint8_t shown_minute;

enum { METRES = 64, BAR = 500 * METRES, SHORT = 100 * METRES, LARGEST = 12, SAVE = 50 };

static int consumption(uint32_t fuel, uint32_t distance)
{
    while (fuel > 0x3FFFF) {                    /* the product below must fit */
        fuel >>= 1;
        distance >>= 1;
    }
    if (!distance)
        return 0;
    fuel = fuel * 15625 / distance / 8;         /* 64 x 10^6 / 32768 = 15625 / 8 */
    return fuel < 255 ? fuel : 255;
}

/* ---- memory of the clock chip: two places that 8.0.0 does not use (notes/09b, section 3) ------------------------ */

enum { PLACE_1 = 0x9D, SIZE_1 = 30, PLACE_2 = 0xBD, MARK = 0x47 };

typedef struct {
    uint8_t mark, sum;
    struct { uint8_t size, count, running, part, bar[BARS]; } trip[2];     /* part: done of the running bar, 1/256 */
    uint8_t minutes[MINUTES / 2];               /* pairs: there is no room for all */
} Saved;
_Static_assert(sizeof(Saved) - SIZE_1 <= 0xE9 - PLACE_2, "no room in the clock chip");

static uint8_t sum(const Saved *s)
{
    const uint8_t *p = (const uint8_t *)s;
    uint8_t n = 0;

    for (uint32_t i = 2; i < sizeof *s; i++)
        n += p[i];
    return n;
}

static void save(void)
{
    Saved s;

    s.mark = MARK;
    for (int i = 0; i < 2; i++) {
        const Trip *t = &trips[i];
        s.trip[i].size = t->size;
        s.trip[i].count = t->count;
        s.trip[i].running = consumption(t->fuel, t->distance);
        s.trip[i].part = t->distance / (BAR << t->size >> 8);
        for (int k = 0; k < BARS; k++)
            s.trip[i].bar[k] = t->bar[k];
    }
    for (int i = 0; i < MINUTES / 2; i++)
        s.minutes[i] = (minutes[2 * i] + minutes[2 * i + 1] + 1) / 2;
    s.sum = sum(&s);
    rtc_ram_write(PLACE_1, &s, SIZE_1);
    rtc_ram_write(PLACE_2, (uint8_t *)&s + SIZE_1, sizeof s - SIZE_1);
}

static void load(void)
{
    Saved s;

    rtc_ram_read(PLACE_1, &s, SIZE_1);
    rtc_ram_read(PLACE_2, (uint8_t *)&s + SIZE_1, sizeof s - SIZE_1);
    if (s.mark != MARK || s.sum != sum(&s))
        return;
    for (int i = 0; i < 2; i++) {
        Trip *t = &trips[i];
        if (s.trip[i].size > LARGEST || s.trip[i].count >= BARS)
            continue;
        t->size = s.trip[i].size;
        t->count = s.trip[i].count;
        t->distance = (BAR << t->size >> 8) * s.trip[i].part;
        t->fuel = ((uint32_t)s.trip[i].part * s.trip[i].running * 8 << t->size) / 125;       /* consumption() backwards */
        for (int k = 0; k < BARS; k++)
            t->bar[k] = s.trip[i].bar[k];
    }
    for (int i = 0; i < MINUTES; i++)
        minutes[i] = s.minutes[i / 2];
}

/* ---- counting ------------------------------------------------------------------------------------------------- */

typedef struct { uint16_t last; uint8_t known; } Counter;

/* Until the first frame arrives its place in memory holds 0, or FF FF marked "invalid" or "was reset". Never count from there: it would
 * look like up to 2 l of fuel. (A counter that really passes 0 loses one step.) */
static uint32_t step(Counter *c, bool valid, const volatile uint8_t *b)
{
    const uint16_t now = b[1] << 8 | b[2], last = c->last;
    const bool count = (valid &= now != 0) && c->known;

    c->last = now;
    c->known = valid;
    return count ? (uint16_t)(now - last) : 0;
}

static void trip_add(Trip *t, uint32_t fuel, uint32_t distance)
{
    t->fuel += fuel;
    t->distance += distance;
    if (t->distance < (uint32_t)BAR << t->size)
        return;
    since_save = SAVE;                          /* show and keep it now */
    t->bar[t->count++] = consumption(t->fuel, t->distance);
    t->fuel = t->distance = 0;
    if (t->count < BARS)
        return;
    if (t->size < LARGEST) {                    /* full: always two become one, twice as long */
        for (int i = 0; i < BARS / 2; i++)
            t->bar[i] = (t->bar[2 * i] + t->bar[2 * i + 1] + 1) / 2;
        t->count = BARS / 2;
        t->size++;
    } else {
        for (int i = 1; i < BARS; i++)
            t->bar[i - 1] = t->bar[i];
        t->count--;
    }
}

static int minute_now(void)
{
    return minute_ticks >= 100 && minute_distance >= SHORT ? consumption(minute_fuel, minute_distance) : 0;
}

static void look(void)
{
    shown_minute = minute_now();
    for (int bc = 0; bc < 2; bc++) {
        const Trip *t = &trips[bc];
        const int now = t->distance >= SHORT ? consumption(t->fuel, t->distance) : -1;
        uint32_t weight = now < 0 ? 0 : t->distance / (BAR << t->size >> 8), all = now * weight;

        for (int i = 0; i < t->count; i++) {
            all += t->bar[i] << 8;
            weight += 256;
        }
        shown[bc].running = now;
        shown[bc].average = weight ? (int)((all + weight / 2) / weight) : -1;
    }
}

/* ---- engine load ----------------------------------------------------------------------------------------------
 * Load = fuel per engine turn. The ECU's own value stays on HS-CAN. Both parts are taken when their frames arrive: engine speed every
 * 50 ms, fuel every 0.5 s. Curve and constants come from 33 recorded drives (tools/gid_emu/load_backtest.py, notes/12). */

int rx_ls_108_changed(void *channel), rx_ls_130_changed(void *channel);         /* stock */
#define ARRIVED ((const volatile uint8_t *)0x01044E60)                          /* LS-CAN frame: length at 4, data from 8 */
#define PAGE_COUNTER U8(0x010023AC)             /* FuBC_on_message shows the main page at every second 100 ms */
enum { FULL = 64 * LOAD_STEPS };

volatile uint8_t oil_life, oil_hundreds;
static uint32_t load_fuel, load_turns;          /* since the last result; turns: 1/4800 */
static uint8_t load_frames, load_steps;
static int load_before;
static volatile uint16_t load_now;              /* 1/64 of a step of the bar */

static void load_restart(void)
{
    load_fuel = load_turns = load_frames = 0;
}

/* per_turn: 1/256 of a counter step (1/32768 l) per engine turn. The end is 165 Nm before losses, the most the ECU ever reported. */
static int load_curve(int per_turn)
{
    static const int16_t at[][2] = {{0, 0}, {77, 40}, {172, 126}, {376, 398}, {909, FULL}};

    for (int i = 1; i < 5; i++)
        if (per_turn < at[i][0])
            return at[i - 1][1] + (per_turn - at[i - 1][0]) * (at[i][1] - at[i - 1][1]) / (at[i][0] - at[i - 1][0]);
    return FULL;
}

/* In place of rx_ls_108_changed, from the receive interrupt */
int engine_frame(void *channel)
{
    const volatile uint8_t *d = ARRIVED + 8;
    const int rpm_4 = (d[0] & 0x81) == 1 ? d[1] << 8 | d[2] : 0;

    load_turns += rpm_4;
    if (!rpm_4 || ++load_frames > 30) {         /* the engine stands, or fuel frames are missing */
        load_now = load_before = 0;
        load_restart();
    }
    return rx_ls_108_changed(channel);
}

/* In place of rx_ls_130_changed, from the receive interrupt */
int fuel_frame(void *channel)
{
    static Counter counter;
    const volatile uint8_t *d = ARRIVED + 8;
    const uint32_t fuel = step(&counter, !(d[0] & 1), d);

    if (fuel < 1000)
        load_fuel += fuel;
    if (load_frames >= 8) {                     /* 0.4 s: now and then a frame comes early, too soon for a result */
        const int load = load_fuel < 3000 ? load_curve(load_fuel * (4800 * 256) / load_turns) : FULL;
        int ahead = load + (load - load_before) / 4;    /* the value is an average of the last 0.5 s */

        if (!load_fuel || ahead < 0)
            ahead = 0;
        load_now = ahead < FULL ? ahead : FULL;
        load_before = load;
        load_restart();
    }
    if ((ARRIVED[4] & 15) >= 7) {               /* oil life, for sections/service.c: the stock program drops these bytes */
        const int km = (d[5] & 3) << 8 | d[6];

        oil_life = d[4];
        oil_hundreds = km > 255 ? 255 : km;
    }
    return rx_ls_130_changed(channel);
}

static void load_look(void)
{
    const int now = load_now, more = now - load_steps * 64;

    if (more > 56 || more < -56 || !now) {      /* near the border between two steps it must not go back and forth */
        const int n = (now + 32) / 64;
        if (n != load_steps)
            PAGE_COUNTER = 1;                   /* show it now */
        load_steps = n;
    }
}

int engine_load(void)
{
    return load_steps;
}

/* In place of FuBC_execute: every 100 ms */
void every_100ms(void *board_computer)
{
    static Counter fuel_counter, distance_counter;
    uint32_t fuel, distance;
    const bool engine = LS_108[0] & 1;

    hook_fubc_execute(board_computer);
    autoclose_100ms();
    if (!loaded) {
        load();
        look();
        loaded = 1;
    }
    load_look();
    fuel = step(&fuel_counter, engine && !(LS_130[0] & 1), LS_130);
    distance = step(&distance_counter, engine && !(LS_110[0] & 0x0A), LS_110);

    for (int i = 0; i < 2; i++)
        trip_add(&trips[i], fuel, distance);
    minute_fuel += fuel;
    minute_distance += distance;
    if (engine && !(LS_108[0] & 0x80) && (LS_108[1] | LS_108[2]) && ++minute_ticks == 600) {
        for (int i = 1; i < MINUTES; i++)
            minutes[i - 1] = minutes[i];
        minutes[MINUTES - 1] = minute_now();
        minute_fuel = minute_distance = 0;
        minute_ticks = 0;
        since_save = SAVE;
    }
    if (++since_save >= SAVE) {
        since_save = 0;
        look();
        save();
    }
}

int minute(int i)
{
    return i < MINUTES - 1 ? minutes[i + 1] : shown_minute;
}

int trip_running(int bc)
{
    return shown[bc].running;
}

int trip_average(int bc)
{
    return shown[bc].average;
}

void trip_reset(int bc)
{
    Trip *t = &trips[bc];

    t->fuel = t->distance = 0;
    t->size = t->count = 0;
    look();
    save();
}
