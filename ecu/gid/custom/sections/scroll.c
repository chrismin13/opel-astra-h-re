/* Shared sliding-window scrolling for CWodMenu (BC menu and Settings menu). */
#include "scroll.h"

enum {
    M_BUILD = 2, M_PRESSED = 3, M_REPORTED = 7,
    P_OWNER = 0x17C, P_COUNT = 0x17D, P_CURSOR = 0x17E, P_MENU_ID = 0x188,
};

static ScrollMenu *reg[2];                      /* registered scrolling menus: BC and Settings */
static uint8_t reg_count;

static const uint8_t *menu_panel(void)
{
    return (const uint8_t *)CDisplayManager_get() + 0x15DA4;
}

static ScrollMenu *for_menu(const void *menu)
{
    for (uint8_t i = 0; i < reg_count; i++)
        if (reg[i]->menu == menu)
            return reg[i];
    return 0;
}

static void apply_window(ScrollMenu *s, int t)
{
    Menu *menu = s->menu;

    s->top = (uint8_t)t;
    menu->id = (uint8_t)(1 + t);
    for (int i = 0; i < s->lines; i++) {
        const int place = i - t;
        const bool seen = place >= 0 && place < MAX_LINES;
        Entry *e = s->list[i];

        e->text.raw.number = seen ? (uint8_t)(place + 1) : 0;
        e->text.raw.changed = 1;
        if (e->page)
            e->page->entries = seen ? (uint8_t)(1 << place) : 0;
        if (seen)
            menu->entries[place] = e;
    }
}

bool scroll_set_top(ScrollMenu *s, int new_top)
{
    int max_top = s->lines > MAX_LINES ? s->lines - MAX_LINES : 0;

    if (new_top < 0)
        new_top = 0;
    if (new_top > max_top)
        new_top = max_top;
    if (new_top == s->top)
        return false;
    s->old_place = -1;
    apply_window(s, new_top);
    return true;
}

bool scroll_slide_to(ScrollMenu *s, int line)
{
    int t = s->top;

    if (s->lines <= MAX_LINES)
        return false;
    if (t < line - MAX_LINES + (line < s->lines))
        t = line - MAX_LINES + (line < s->lines);
    if (t > line - 1 - (line > 1))
        t = line - 1 - (line > 1);
    if (t == s->top)
        return false;
    apply_window(s, t);
    return true;
}

void scroll_go_to(ScrollMenu *s, int line)
{
    s->old_place = -1;
    scroll_slide_to(s, line);
    CWodMenu_SetCursor(s->menu, line - s->top);
}

int scroll_cursor_place(const ScrollMenu *s)
{
    const uint8_t *panel = menu_panel();
    const int at = *(const int16_t *)(panel + P_CURSOR);

    if (panel[P_OWNER] != s->owner || panel[P_MENU_ID] != s->menu->id)
        return -1;
    return at == panel[P_COUNT] - 1 ? SCROLL_MAIN : at;
}

bool scroll_follow(ScrollMenu *s, void *unit, void *screen, void *shown)
{
    if (s->lines <= MAX_LINES)
        return false;
    const int place = scroll_cursor_place(s);
    const int line = s->top + (place == SCROLL_MAIN ? MAX_LINES + 1 : place);

    if (place < 0 || shown != screen || !(s->menu->attribute & MENU_ACTIVE))
        return false;
    s->old_place = -1;
    if (line >= 1 && line <= s->lines && scroll_slide_to(s, line)) {
        s->old_place = (int8_t)place;
        CWodMenu_SetCursor(s->menu, line - s->top);
        CFunctionUnit_ShowScreen(unit, screen, 0);
        return true;
    }
    return false;
}

int scroll_resolve_item(const ScrollMenu *s, int panel, int item)
{
    if (!panel && (item == s->old_place || scroll_cursor_place(s) < 0))
        return s->menu->cursor;
    return item;
}

static int menu_pressed(Menu *menu, int panel, int state, int item)
{
    ScrollMenu *s = for_menu(menu);

    if (s)
        item = scroll_resolve_item(s, panel, item);
    return s->stock_on_item(menu, panel, state, item);
}

static int menu_cursor_reported(Menu *menu, int panel, int item)
{
    ScrollMenu *s = for_menu(menu);

    if (s && !panel && menu_panel()[P_OWNER] == s->owner)
        return 0;
    return s->stock_on_cursor(menu, panel, item);
}

int scroll_line_build(Entry *e, int mode, int x, uint8_t *to)
{
    ScrollMenu *s = for_menu(e->menu);
    int n = CWodMenuEntry_Build(e, mode, x, to);

    if (!n || (mode != 0 && mode != 2))         /* its sub-page, not the menu line */
        return n;
    if (s && s->lines > MAX_LINES)
        to[1] |= 0x10;                          /* report cursor (0xA0) immediately on move */
    return n;
}

/* Replaces CMenuCtrlPanel_OnPaint (0x57AB6) at vtable 0x0CEC54 (Block 0x0C): draws a clean native-style
 * vertical scrollbar thumb along the right border of the menu (like stock CList / 13 Languages) whenever
 * the menu has more than 6 lines — zero clutter inside menu labels. */
int scroll_menu_on_paint(uint8_t *panel)
{
    const int ret = CMenuCtrlPanel_OnPaint(panel);
    const uint8_t owner = panel[P_OWNER];
    ScrollMenu *s = 0;

    for (uint8_t i = 0; i < reg_count; i++)
        if (reg[i]->owner == owner)
            s = reg[i];
    if (!s || s->lines <= MAX_LINES || !(s->menu->attribute & MENU_ACTIVE))
        return ret;

    const int x_end = *(const int16_t *)(panel + 16) + *(const uint16_t *)(panel + 20);
    const int y_top = 28, y_bot = 126, track = y_bot - y_top;
    const int max_top = s->lines - MAX_LINES;
    /* Proportional thumb with clear visible travel (~68 px for 7 items) */
    int bar = (track * MAX_LINES) / (s->lines + 2);
    if (bar < 16)
        bar = 16;
    const int y0 = y_top + ((track - bar) * s->top) / max_top;
    const int y1 = y0 + bar;

    /* Temporarily widen emWin's clip x1 by 3 px so the thumb sits cleanly beside the right border */
    volatile int16_t *const clip_x1 = (volatile int16_t *)(0x010454A0 + 8);
    const int16_t saved_x1 = *clip_x1;
    *clip_x1 = (int16_t)(x_end + 2);

    /* Clear the 3 px strip just outside the right border, then draw a crisp 2 px thumb with 1 px gap */
    GUI_SetColor_ctx(panel, 0);
    GUI_FillRect(x_end, y_top - 1, x_end + 2, y_bot + 1);
    ScrollBar_EndDraw();
    GUI_SetColor_ctx(panel, 0xFFFFFF);
    GUI_FillRect(x_end + 1, y0, x_end + 2, y1);
    ScrollBar_EndDraw();
    *clip_x1 = saved_x1;
    return ret;
}

void scroll_init(ScrollMenu *s, Menu *menu, uint8_t owner, const Method *menu_src_vt, const Method *line_src_vt)
{
    s->menu = menu;
    s->owner = owner;
    s->top = 0;
    s->old_place = -1;
    s->lines = 0;
    for (int i = 0; i < 9; i++) {
        s->menu_vt[i] = menu_src_vt[i];
        s->line_vt[i] = line_src_vt[i];
    }
    s->stock_on_item = (int (*)(Menu *, int, int, int))menu_src_vt[M_PRESSED].f;
    s->stock_on_cursor = (int (*)(Menu *, int, int))menu_src_vt[M_REPORTED].f;
    s->menu_vt[M_PRESSED].f = menu_pressed;
    s->menu_vt[M_REPORTED].f = menu_cursor_reported;
    s->line_vt[M_BUILD].f = scroll_line_build;
    menu->methods = s->menu_vt;
    for (uint8_t i = 0; i < menu->count && s->lines < SCROLL_MAX; i++) {
        Entry *e = (Entry *)menu->entries[i];
        s->list[s->lines++] = e;
        e->text.raw.methods = s->line_vt;
    }
    if (reg_count < 2)
        reg[reg_count++] = s;
}

void scroll_append(ScrollMenu *s, Entry *e, const Method *custom_line_vt)
{
    if (s->lines >= SCROLL_MAX)
        return;
    s->list[s->lines++] = e;
    e->text.raw.methods = custom_line_vt ? custom_line_vt : s->line_vt;
}
