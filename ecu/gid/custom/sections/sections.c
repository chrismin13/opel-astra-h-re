/* The mechanism: adds the sections of list.c to the stock BC menu objects and keeps their texts current.
 * Scrolling is shared with Settings via scroll.c. */
#include "scroll.h"
#include "sections.h"
#include "stock.h"

/* Stock functions, addresses in sections.ld */
Menu *CBcMainMenu_ctor(Menu *);
bool CBcMainMenu_IsEnabled(Menu *, int eeprom_address, int mask);
void CTimerPage_Refresh(void *page);
int  CBcSubmenuItem_Select(void *entry);
int  CTyrePressurePage_OnItemSelected(Page *, int item);

enum { HEAD = 4, BUILD = 2, PRESSED = 3, CHOSEN = 3, OPEN = 8, RETURN = 0, FIRST_LAYOUT = 0x33 };
enum { SCREEN_TO_MENU = 0xD84, BOARD_COMPUTER = 4 };

void trip_pages_refresh(void);                  /* pages/trip_page.c */

static struct {
    Entry entry;
    Page page;
    Raw head[HEAD];                             /* car picture, title, outside temperature, clock */
    Raw icons[MAX_PLACES];
    Text texts[MAX_PLACES];
} ram[SECTIONS];                                /* how many this image has: from sections.py */
static Method entry_methods[9], page_methods[9];
ScrollMenu bc_scroll;
static int current;                             /* the section whose function is running */
static int first;                               /* our first line in the list, 4 or 5 */
static uint8_t bc_lang;                         /* language currently loaded into ram[i].entry */

static const Char *sec_name(const Section *s)
{
    return s->name_id ? tr(s->name_id) : s->name;
}

static const Char *sec_title(const Section *s)
{
    return s->title_id ? tr(s->title_id) : s->title;
}

static void sync_bc_lang(void)
{
    const uint8_t lang = (uint8_t)current_lang();
    if (lang == bc_lang)
        return;
    bc_lang = lang;
    for (uint32_t i = 0; i < section_count; i++) {
        CWodTextItem_SetTextZ(&ram[i].entry, sec_name(sections[i]));
        ram[i].entry.text.raw.changed = 1;
    }
}

static void raw_init(Raw *r, const void *methods, int number, int attribute)
{
    r->methods = methods;
    r->number = (uint8_t)number;
    r->attribute = (uint16_t)attribute;
    r->changed = 1;
}

void set_text(int place, const Char *text)
{
    CWodTextItem_SetTextZ(&ram[current].texts[place], text);    /* only a different text is sent to the screen */
}

void close_page(void)
{
    CTyrePressurePage_OnItemSelected(&ram[current].page, RETURN);
}

static void refresh(int i)
{
    const Section *s = sections[i];

    for (uint32_t k = 0; k < s->count; k++)
        if (s->places[k].kind == ICON && s->places[k].own)
            Symbol_states[3 * s->places[k].a + s->places[k].b] = 1;
    current = i;
    s->refresh();
}

static int after_input(int i)
{
    refresh(i);
    CFunctionUnit_UpdateScreen(FuBC_get());
    return 1;
}

/* In place of CWodMenu_SetCursor where the stock code means a certain line (1 = BC 1, 3 = Timer, 4 = Tyres). It draws nothing. */
void menu_go_to(Menu *menu, int line)
{
    if (menu == bc_scroll.menu)
        scroll_go_to(&bc_scroll, line);
    else
        CWodMenu_SetCursor(menu, line);
}

static void follow_bc(uint8_t *unit)
{
    enum { SCREEN = 0x1C6C, SHOWN = 0x60 };
    scroll_follow(&bc_scroll, unit, unit + SCREEN, *(void **)(unit + SHOWN));
}

/* In place of CFunctionUnit_OnMessage for what the screen reports to the board computer: [unit, kind, panel, line, left]. */
int screen_event(uint8_t *unit, int message, const uint8_t *d, int length)
{
    if (d[1] == 0xA0)
        follow_bc(unit);
    return CFunctionUnit_OnMessage(unit, message, d, length);
}

/* Knob pressed on one of our lines */
static int pressed(Entry *e)
{
    const int i = bc_scroll.top + e->text.raw.number - first;
    const Section *s = sections[i];

    if (!s->press)
        return CBcSubmenuItem_Select(e);
    current = i;
    s->press();
    return after_input(i);
}

/* One of our pages opens: the cursor goes to the first button, without buttons to "Return" */
static void open(Page *p)
{
    const Section *s = sections[p->layout - FIRST_LAYOUT];
    uint32_t k = 0;

    while (k < s->count && s->places[k].kind != BUTTON)
        k++;
    CWodPage_SetCursor(p, k < s->count ? HEAD + 1 + k : RETURN);
}

/* Knob pressed on one of our open pages: a button, "Return" or "Main" */
static int chosen(Page *p, int item)
{
    const int i = p->layout - FIRST_LAYOUT, k = (uint8_t)item - HEAD - 1;

    if (k < 0 || k >= (int)sections[i]->count)
        return CTyrePressurePage_OnItemSelected(p, item);
    if (!sections[i]->choose)
        return 0;
    p->cursor = (uint8_t)item;
    current = i;
    sections[i]->choose(k);
    return after_input(i);
}

static void add(Menu *menu, int i)
{
    const Section *s = sections[i];
    Entry *e = &ram[i].entry;
    Page *p = &ram[i].page;

    raw_init(&e->text.raw, entry_methods, menu->count + 1, 0x8000);
    CWodTextItem_SetTextZ(e, sec_name(s));
    e->menu = menu;

    p->methods = page_methods;
    p->menu = menu;
    p->is_new = p->changed = 1;
    p->layout = (uint8_t)(FIRST_LAYOUT + i);
    for (int k = 0; k < HEAD; k++) {
        Raw *r = &ram[i].head[k];
        raw_init(r, CWodRawItem_vt, k + 1, 0);
        if (k == 0)
            CWodItem_SetIcon(r, 0x60, 0);
        else
            CWodItem_SetTwoBytesA(r, k == 3 ? 0x0C : 4, k == 1 ? 7 : k == 2 ? 0x22 : 0x20);
        CWodPage_AddItem(p, r);
    }
    for (uint32_t k = 0; k < s->count; k++) {
        if (s->places[k].kind == ICON) {
            raw_init(&ram[i].icons[k], CWodRawItem_vt, HEAD + 1 + k, 0);
            CWodItem_SetIcon(&ram[i].icons[k], s->places[k].a, s->places[k].b);
            CWodPage_AddItem(p, &ram[i].icons[k]);
        } else {
            raw_init(&ram[i].texts[k].raw, CWodTextItem_vt, HEAD + 1 + k, s->places[k].kind == BUTTON ? 0x8000 : 0);
            CWodPage_AddItem(p, &ram[i].texts[k]);
        }
    }
    CWodMenu_AddEntry(menu, e);                 /* only while there is room */
    CWodMenuEntry_SetPage(e, p);
    scroll_append(&bc_scroll, e, entry_methods);
    refresh(i);
}

/* ---- called from the stock code (sections.py puts the calls in) ------------------------------------------ */

/* In place of CBcMainMenu_ctor */
Menu *sections_menu_ctor(Menu *menu)
{
    menu = CBcMainMenu_ctor(menu);
    if (!CBcMainMenu_IsEnabled(menu, 0x97, 8))     /* no Tyres, the last line: the stock menu would leave it empty */
        menu->entries[--menu->count] = 0;
    first = menu->count + 1;
    for (int i = 0; i < 9; i++) {
        entry_methods[i] = CBcSubmenuItem_vt[i];
        page_methods[i] = CTyrePressurePage_vt[i];
    }
    entry_methods[BUILD].f = scroll_line_build;
    entry_methods[PRESSED].f = pressed;
    page_methods[CHOSEN].f = chosen;
    page_methods[OPEN].f = open;
    bc_lang = (uint8_t)current_lang();
    scroll_init(&bc_scroll, menu, BOARD_COMPUTER, CBcMainMenu_vt, CBcSubmenuItem_vt);
    for (uint32_t i = 0; i < section_count; i++)
        add(menu, i);
    return menu;
}

/* In place of a call in CBcScreen_Refresh */
void sections_refresh(void *timer_page)
{
    sync_bc_lang();
    CTimerPage_Refresh(timer_page);
    for (uint32_t i = 0; i < section_count; i++)
        refresh(i);
    trip_pages_refresh();
    follow_bc((uint8_t *)FuBC_get());
}

/* In place of CWodMenu_GetOpenEntry in CBcScreen_BuildUpdate, which sets the title for the entries 0 to 4 */
int sections_title(uint8_t *menu)
{
    enum { TITLE = 0x27F0 };                    /* place in CBcScreen */
    const int place = CWodMenu_GetOpenEntry((Menu *)menu), open = place ? bc_scroll.top + place : 0;

    sync_bc_lang();
    if (open < first || open >= first + (int)section_count)
        return open;
    CWodTitleItem_SetTextZ(menu - SCREEN_TO_MENU + TITLE, sec_title(sections[open - first]));
    return 7;                                   /* leave it alone */
}

/* ---- texts --------------------------------------------------------------------------------------------------- */

Char *put_text(Char *to, const Char *text)
{
    while ((*to = *text++))
        to++;
    return to;
}

Char *put_int(Char *to, int v)
{
    Char d[12];
    int n = 0;

    if (v < 0) {
        *to++ = '-';
        v = -v;
    }
    do
        d[n++] = '0' + v % 10;
    while (v /= 10);
    while (n)
        *to++ = d[--n];
    *to = 0;
    return to;
}
