/* The main page of the board computer: writes its nine texts, five times a second. Places and pictures: ../pages.py. */
#include "pages.h"

typedef struct {                        /* CWodTitleItem: one text on its way to the screen */
    const void *methods;
    uint8_t number, length;
    uint16_t attribute;
    uint8_t changed, pad[3];
    uint8_t unit, type, pad2[2];
    Char text[];
} Item;

void CWodTitleItem_SetText(Item *, const Char *, uint8_t length);

/* Order of MAIN_PAGE in pages.py. The numbers are where the stock object keeps the texts. */
enum { SPEED, GEAR, NOW, GRAPH, AVERAGE, RANGE, TEMPERATURES, LOAD, BATTERY, TEXTS };
static const uint16_t places[TEXTS] = {0x9248, 0x9458, 0x9668, 0x9878, 0x9A88, 0x9C98, 0x8C18, 0x8E28, 0x9038};
enum { MOST = 40 };                     /* the screen keeps no more for these texts */

/* What the stock program has just written there */
enum { STOCK_RANGE = 0x9458, STOCK_AVERAGE = 0x9A88, STOCK_NOW = 0x8E28, STOCK_NOW_UNIT = 0x9038 };

static struct { Char text[MOST + 1]; uint8_t sent; } shown[TEXTS];

static Item *item(int offset)
{
    return (Item *)((char *)FuBC_get() + offset);
}

/* The stock program has written its own text into the item, so it always counts as changed, and every text that is sent is drawn
 * again. Only what differs from the picture on the screen may go out. */
static void show(int place, const Char *text)
{
    Item *to = item(places[place]);
    Char *old = shown[place].text;
    uint32_t n = 0;

    while (n < MOST && text[n] && text[n] == old[n])
        n++;
    if (shown[place].sent && text[n] == old[n]) {
        to->changed = 0;
        return;
    }
    for (n = 0; n < MOST && text[n]; n++)
        old[n] = text[n];
    old[n] = 0;
    shown[place].sent = 1;
    CWodTitleItem_SetText(to, old, n);
    to->changed = 1;
}

static void copy(Char *to, int offset)
{
    const Item *from = item(offset);
    int n = from->length < 7 ? from->length : 7;

    for (int i = 0; i < n; i++)
        to[i] = from->text[i];
    to[n] = 0;
}

static void show_value(int place, Char symbol, const Char *value, Char unit)
{
    Char line[24], *p = line;

    *p++ = symbol;
    p = put_text(p, value);
    *p++ = unit;
    *p = 0;
    show(place, line);
}

/* A temperature with its picture; always 10 dots wide for each of three digits, so what follows stays in its place */
static Char *put_temperature(Char *to, Char symbol, bool known, int value)
{
    Char *start;

    *to++ = symbol;
    start = to;
    to = known ? put_int(to, value) : put_text(to, u"--");
    const int missing = 3 - (to - start);
    *to++ = CH_CELSIUS;
    for (int i = 0; i < missing; i++)
        to = put_text(to, u"  ");                       /* a space has 5 dots */
    return to;
}

/* F17 gearbox: speed over engine speed, in 0.1 km/h per 1000 rpm (7.9, 13.8, 21.0, 26.6, 33.4). 0 = none, 1 = R, 2 = first gear */
static int gear(int speed, int rpm)
{
    static const uint16_t below[] = {109, 175, 239, 301, 401};
    int i = 0, ratio;

    if ((LS_350[0] & 0x18) == 0x10)
        return 1;
    if (speed < 2 || rpm < 400)
        return 0;
    ratio = speed * 10000 / rpm;
    if (ratio < 50 || ratio > 400)
        return 0;
    while (ratio >= below[i])
        i++;
    return 2 + i;
}

/* In place of the last text that FuBC_update_screen sets, just before it sends them */
void main_page_update(Item *last, const Char *text, uint8_t length)
{
    Char range[8], average[8], now[8], line[MOST + 1], *p;
    const bool engine = LS_108[0] & 1, sport = LS_145[4] & 1;
    const int speed = engine && !(LS_108[0] & 8) ? ((LS_108[4] << 8 | LS_108[5]) + 64) >> 7 : -1;
    const int rpm = engine && !(LS_108[0] & 0x80) ? (LS_108[1] << 8 | LS_108[2]) >> 2 : -1;
    bool standing;
    int unit_length;

    CWodTitleItem_SetText(last, text, length);
    copy(range, STOCK_RANGE);
    copy(average, STOCK_AVERAGE);
    copy(now, STOCK_NOW);
    unit_length = item(STOCK_NOW_UNIT)->length;         /* "Ltr./h" or "Ltr./100 km" */
    standing = unit_length && unit_length <= 7;

    p = speed < 0 ? put_text(line, u"--") : put_int(line, speed);
    *p++ = sport ? CH_KM_H_SPORT : CH_KM_H;
    *p = 0;
    show(SPEED, line);

    line[0] = CH_GEAR + gear(speed, rpm) + (sport ? GEARS : 0);
    line[1] = 0;
    show(GEAR, line);

    p = put_text(line, now);
    *p++ = standing ? CH_BIG_L_H : CH_BIG_L_100;
    *p = 0;
    show(NOW, line);

    for (int i = 0; i < MINUTES; i++) {                 /* three dots for 2 l/100 km */
        const int h = (3 * minute(i) + 10) / 20;
        line[i] = CH_MINUTE + (h < 1 ? 1 : h > MINUTE_TOP ? MINUTE_TOP : h);
    }
    line[MINUTES] = 0;
    show(GRAPH, line);

    p = put_temperature(line, CH_COOLANT, engine && !(LS_145[2] & 1), LS_145[3] - 40);
    *p++ = CH_TO_OIL;
    p = put_temperature(p, CH_OIL, OIL_KNOWN, (OIL_Q8 + 128) >> 8);
    *p = 0;
    show(TEMPERATURES, line);

    const int load = engine_load();
    for (int i = 0; i < load; i++)
        line[i] = CH_LOAD;
    line[load] = 0;
    show(LOAD, line);

    const int tenths = (BATT_CV + 5) / 10;
    p = put_int(line, tenths / 10);
    *p++ = '.';
    put_int(p, tenths % 10);
    show_value(BATTERY, CH_BATTERY, line, CH_VOLT);

    show_value(RANGE, CH_PUMP, range, CH_KM);
    show_value(AVERAGE, CH_AVERAGE, average, CH_L_100);
}
