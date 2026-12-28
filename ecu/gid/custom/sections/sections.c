/* The mechanism: adds the sections of list.c to the stock menu objects and keeps their texts current.
 * Its objects: stock.h. */
#include "sections.h"
#include "stock.h"

typedef struct {                                /* CBcSubmenuItem: a menu line */
    Text text;
    Page *page;
    void *menu;
} Entry;

/* Stock functions, addresses in sections.ld */
Menu *CBcMainMenu_ctor(Menu *);
bool CBcMainMenu_IsEnabled(Menu *, int eeprom_address, int mask);
void CWodMenu_AddEntry(Menu *, void *entry);
int CWodMenu_GetOpenEntry(Menu *);
void CWodMenuEntry_SetPage(void *entry, Page *);
void CWodTitleItem_SetTextZ(void *item, const Char *);
void CTimerPage_Refresh(void *page);
int CBcSubmenuItem_Select(void *entry);
int CTyrePressurePage_OnItemSelected(Page *, int item);
void CWodPage_SetCursor(Page *, int item);
int CFunctionUnit_UpdateScreen(void *unit);
int CFunctionUnit_ShowScreen(void *unit, void *screen, int update);     /* update 0: the whole screen */
void CWodMenu_SetCursor(Menu *, int line);
int CFunctionUnit_OnMessage(void *unit, int message, const uint8_t *data, int length);
void *CDisplayManager_get(void);
int CBcMainMenu_OnItemSelected(Menu *, int panel, int state, int item);
int CWodMenu_OnCursor(Menu *, int panel, int item);
int CWodMenuEntry_Build(Entry *, int mode, int, uint8_t *to);
extern const Method CBcSubmenuItem_vt[9], CTyrePressurePage_vt[9], CBcMainMenu_vt[9];
extern volatile uint8_t Symbol_states[];        /* [3 x code + sub-code]; FF = not drawn */

enum { HEAD = 4, BUILD = 2, PRESSED = 3, CHOSEN = 3, REPORTED = 7, OPEN = 8, RETURN = 0, MAIN = 0xFE, FIRST_LAYOUT = 0x33 };
enum { SCREEN_TO_MENU = 0xD84 };                /* place of the menu in CBcScreen */

void trip_pages_refresh(void);                  /* pages/trip_page.c */

static struct {
    Entry entry;
    Page page;
    Raw head[HEAD];                             /* car picture, title, outside temperature, clock */
    Raw icons[MAX_PLACES];
    Text texts[MAX_PLACES];
} ram[SECTIONS];                                /* how many this image has: from sections.py */
static Method entry_methods[9], page_methods[9];
static int current;                             /* the section whose function is running */
static int first;                               /* our first line in the list, 4 or 5 */

extern uint32_t bss_start[], bss_end[];         /* all variables of the sections */

static void clear(uint32_t *p, const uint32_t *end)
{
    while (p < end)
        *p++ = 0;
}

static void raw_init(Raw *r, const void *methods, int number, int attribute)
{
    r->methods = methods;
    r->number = number;
    r->attribute = attribute;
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

/* ---- more lines than fit: the list slides under the cursor ------------------------------------------------- */

/* The screen draws 6 lines, keeps one page for each and moves the cursor by itself. So the menu object always holds 6 lines of our
 * longer list. Each time the cursor comes to the last or first of them and the list goes on, it is moved on by one: the next line
 * is always in sight. The numbers 1 to 6 in the menu, its lines and the masks of the pages are places on the screen.
 * Every position of the list has its own menu number. The screen gives it back, so we know whether it has drawn the last move yet. */
#if SECTIONS > MAX_LINES - 4
static Entry *list[4 + SECTIONS];
static int lines, top;                          /* length of the list; lines above the window */
static int old_place;                           /* cursor on the screen before the last move */
static Method menu_methods[9], line_methods[9];

static bool slide_to(Menu *menu, int line)
{
    int t = top;

    if (t < line - MAX_LINES + (line < lines))
        t = line - MAX_LINES + (line < lines);
    if (t > line - 1 - (line > 1))
        t = line - 1 - (line > 1);
    if (t == top)
        return false;
    top = t;
    menu->id = 1 + top;
    for (int i = 0; i < lines; i++) {
        const int place = i - top;
        const bool seen = place >= 0 && place < MAX_LINES;
        Entry *e = list[i];

        e->text.raw.number = seen ? place + 1 : 0;
        e->text.raw.changed = 1;
        e->page->entries = seen ? 1 << place : 0;
        if (seen)
            menu->entries[place] = e;
    }
    return true;
}

/* In place of CWodMenu_SetCursor where the stock code means a certain line (1 = BC 1, 3 = Timer, 4 = Tyres). It draws nothing. */
void menu_go_to(Menu *menu, int line)
{
    old_place = -1;
    slide_to(menu, line);
    CWodMenu_SetCursor(menu, line - top);
}

enum { OWNER = 0x17C, COUNT = 0x17D, CURSOR = 0x17E, MENU_ID = 0x188, BOARD_COMPUTER = 4 };     /* in the menu of the screen program */

static const uint8_t *menu_panel(void)
{
    return (const uint8_t *)CDisplayManager_get() + 0x15DA4;
}

/* Where the cursor of the screen is: 1 to 6, "Return" above them or "Main" below. -1: it does not show the list as it is now */
static int cursor_place(const Menu *menu)
{
    const uint8_t *panel = menu_panel();
    const int at = *(const int16_t *)(panel + CURSOR);

    if (panel[OWNER] != BOARD_COMPUTER || panel[MENU_ID] != menu->id)
        return -1;
    return at == panel[COUNT] - 1 ? MAIN : at;
}

/* When the screen reports a move, and every 100 ms: a quick turn can jump past the 6 lines, and "Return" and "Main" are not reported */
static void follow_cursor(uint8_t *unit)
{
    enum { SCREEN = 0x1C6C, SHOWN = 0x60 };     /* in the board computer: its screen; the screen it shows */
    uint8_t *screen = unit + SCREEN;
    Menu *menu = (Menu *)(screen + SCREEN_TO_MENU);
    const int place = cursor_place(menu), line = top + (place == MAIN ? MAX_LINES + 1 : place);

    if (place < 0 || *(uint8_t **)(unit + SHOWN) != screen || !(menu->attribute & MENU_ACTIVE))
        return;
    old_place = -1;
    if (line >= 1 && line <= lines && slide_to(menu, line)) {
        old_place = place;
        CWodMenu_SetCursor(menu, line - top);
        CFunctionUnit_ShowScreen(unit, screen, 0);
    }
}

/* In place of CFunctionUnit_OnMessage for what the screen reports to the board computer: [unit, kind, panel, line, left].
 * The stock code does not use CURSOR; the lines ask for it in line_build(). */
int screen_event(uint8_t *unit, int message, const uint8_t *d, int length)
{
    if (d[1] == 0xA0)
        follow_cursor(unit);
    return CFunctionUnit_OnMessage(unit, message, d, length);
}

/* Knob pressed in the menu, perhaps before the screen has drawn the moved list */
static int line_pressed(Menu *menu, int panel, int state, int item)
{
    if (!panel && (item == old_place || cursor_place(menu) < 0))
        item = menu->cursor;
    return CBcMainMenu_OnItemSelected(menu, panel, state, item);
}

/* Before it draws a new menu the screen reports the cursor of the old one. After a list of ours this is out of date: the stock code would
 * send it back as the new cursor. Only when another unit takes the screen it is the line to come back to. */
static int cursor_reported(Menu *menu, int panel, int item)
{
    return !panel && menu_panel()[OWNER] == BOARD_COMPUTER ? 0 : CWodMenu_OnCursor(menu, panel, item);
}

/* A line goes to the screen: the outer ones get a small arrow at the right edge while the list goes on there */
static int line_build(Entry *e, int mode, int x, uint8_t *to)
{
    static const Char up[] = u"\x1B[fS_bm\x1B[r23m\x25B2", down[] = u"\x1B[fS_bm\x1B[r23m\x25BC";
    const int place = e->text.raw.number;
    const Char *arrow = place == 1 && top ? up : place == MAX_LINES && top + MAX_LINES < lines ? down : 0;
    int n = CWodMenuEntry_Build(e, mode, x, to);

    if (!n || (mode != 0 && mode != 2))         /* its page */
        return n;
    to[1] |= 0x10;                              /* report the cursor */
    for (; arrow && *arrow; arrow++) {
        to[n++] = *arrow >> 8;
        to[n++] = *arrow;
        to[3]++;
    }
    return n;
}

static void list_init(Menu *menu)
{
    for (int i = 0; i < 9; i++) {
        menu_methods[i] = CBcMainMenu_vt[i];
        line_methods[i] = CBcSubmenuItem_vt[i];
    }
    menu_methods[PRESSED].f = line_pressed;
    menu_methods[REPORTED].f = cursor_reported;
    line_methods[BUILD].f = entry_methods[BUILD].f = line_build;
    menu->methods = menu_methods;
    old_place = -1;
    for (lines = 0; lines < menu->count; lines++) {
        list[lines] = menu->entries[lines];
        list[lines]->text.raw.methods = line_methods;
    }
}
#else
enum { top = 0 };
#endif

/* Knob pressed on one of our lines */
static int pressed(Entry *e)
{
    const int i = top + e->text.raw.number - first;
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
    p->cursor = item;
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
    CWodTextItem_SetTextZ(e, s->name);
    e->menu = menu;

    p->methods = page_methods;
    p->menu = menu;
    p->is_new = p->changed = 1;
    p->layout = FIRST_LAYOUT + i;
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
#if SECTIONS > MAX_LINES - 4
    list[lines++] = e;
#endif
    refresh(i);
}

/* ---- called from the stock code (sections.py puts the calls in) ------------------------------------------ */

/* In place of CBcMainMenu_ctor */
Menu *sections_menu_ctor(Menu *menu)
{
    clear((uint32_t *)CUSTOM_RAM, (uint32_t *)(CUSTOM_RAM + 0x200));    /* the stock start-up code clears only its own memory */
    clear(bss_start, bss_end);
    menu = CBcMainMenu_ctor(menu);
    if (!CBcMainMenu_IsEnabled(menu, 0x97, 8))     /* no Tyres, the last line: the stock menu would leave it empty */
        menu->entries[--menu->count] = 0;
    first = menu->count + 1;
    for (int i = 0; i < 9; i++) {
        entry_methods[i] = CBcSubmenuItem_vt[i];
        page_methods[i] = CTyrePressurePage_vt[i];
    }
    entry_methods[PRESSED].f = pressed;
    page_methods[CHOSEN].f = chosen;
    page_methods[OPEN].f = open;
#if SECTIONS > MAX_LINES - 4
    list_init(menu);
#endif
    for (uint32_t i = 0; i < section_count; i++)
        add(menu, i);
    return menu;
}

/* In place of a call in CBcScreen_Refresh */
void sections_refresh(void *timer_page)
{
    CTimerPage_Refresh(timer_page);
    for (uint32_t i = 0; i < section_count; i++)
        refresh(i);
    trip_pages_refresh();
#if SECTIONS > MAX_LINES - 4
    follow_cursor(FuBC_get());
#endif
}

/* In place of CWodMenu_GetOpenEntry in CBcScreen_BuildUpdate, which sets the title for the entries 0 to 4 */
int sections_title(uint8_t *menu)
{
    enum { TITLE = 0x27F0 };                    /* place in CBcScreen */
    const int place = CWodMenu_GetOpenEntry((Menu *)menu), open = place ? top + place : 0;

    if (open < first || open >= first + (int)section_count)
        return open;
    CWodTitleItem_SetTextZ(menu - SCREEN_TO_MENU + TITLE, sections[open - first]->title);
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
