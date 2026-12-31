/* BC 1 and BC 2: the stock pages with other places (../pages.py) and two more texts, the unit of the consumption and the history.
 * Values, units and the reset work as in stock. */
#include "pages.h"

void CBcFunctionItem_Refresh(void *);

enum { UNIT, GRAPH, ADDED };                    /* our texts */
enum { FIRST_ADDED = 15, AVERAGE = 11 };        /* numbers on the page */
enum { SELECTABLE = 0x8000, HIDDEN = 0x4000 };

typedef struct { Page page; uint8_t pad[0x8C - sizeof(Page)]; int bc; } TripPage;      /* CBcMenuPage; its other texts follow */

static Text added[2][ADDED];

/* In place of the call that adds the last stock text, "Ltr./100km": it has no room beside the value */
void trip_page_ctor(TripPage *p, void *stock_unit)
{
    (void)stock_unit;
    for (int k = 0; k < ADDED; k++) {
        Text *t = &added[p->bc][k];
        t->raw.methods = CWodTextItem_vt;
        t->raw.number = FIRST_ADDED + k;
        t->raw.changed = 1;
        CWodPage_AddItem(&p->page, t);
    }
    CWodTextItem_SetTextZ(&added[p->bc][UNIT], (const Char[]){CH_L_100, 0});
}

/* In place of CWodTextItem_SetTextId for "All values", which the stock program calls for every refresh and new setting.
 * The stock page hides this line until the page is open; ours says there how long a bar is. */
void trip_page_first_line(Text *line, int id)
{
    enum { PLACE = 0xF4, ROAD = 0xD4, PUMP = 0xE4 };          /* places in CBcMenuPage */
    TripPage *p = (TripPage *)((char *)line - PLACE);
    const Menu *menu = p->page.menu;
    const int size = trips[p->bc].size;
    Char text[24], *to;

    CWodItem_SetAttribute((char *)p + ROAD, HIDDEN);
    CWodItem_SetAttribute((char *)p + PUMP, HIDDEN);
    CWodItem_SetAttribute(line, SELECTABLE);
    if (menu && !(menu->attribute & MENU_ACTIVE)) {
        CWodTextItem_SetTextId(line, id);
        return;
    }
    to = put_int(text, size ? 1 << (size - 1) : 500);
    to = put_text(to, size ? u" km" : u" m");
    put_text(to, tr(TR_PER_BAR));
    CWodTextItem_SetTextZ(line, text);
}

static int height(int value)                    /* two dots per l/100 km */
{
    value = (value + 2) / 5;
    return value < GRAPH_TOP ? value : GRAPH_TOP;
}

/* From sections_refresh: five times a second while the board computer is on the screen */
void trip_pages_refresh(void)
{
    for (int bc = 0; bc < 2; bc++) {
        const Trip *t = &trips[bc];
        const int now = trip_running(bc), average = trip_average(bc);
        Char text[2 * BARS + 3], *p = text;

        *p++ = CH_SCALE;
        for (int i = 0; i < BARS; i++) {
            *p++ = CH_BAR + (i < t->count ? height(t->bar[i]) : i == t->count && now >= 0 ? height(now) : 0);
            *p++ = CH_GAP;
        }
        if (average >= 0)
            *p++ = CH_MARK + height(average);
        *p = 0;
        CWodTextItem_SetTextZ(&added[bc][GRAPH], text);
    }
}

/* In place of a call in the function that sets one value back, which "All values" uses too: a history belongs to its average */
void trip_value_was_reset(Text *value)
{
    enum { PLACE = 0x568 };
    const TripPage *p = (const TripPage *)((char *)value - PLACE);

    CBcFunctionItem_Refresh(value);
    if (value->raw.number == AVERAGE) {
        trip_reset(p->bc);
        trip_pages_refresh();
    }
}
