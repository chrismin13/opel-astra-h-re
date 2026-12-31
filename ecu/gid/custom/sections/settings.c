/* Custom GID Settings entry ("Auto-close") + shared scrolling for CSettingsScreen (unit 0x0D).
 *
 * Hooked cleanly via OS task 10 entry pointer at 0x0C080C (Block 0x0C, zero Block 0x09 flash patches!).
 * Uses the same layout 0x16 checkbox + explanation-page pattern as stock "Ign. logic".
 */
#include "autoclose.h"
#include "scroll.h"
#include "sections.h"
#include "stock.h"

enum {
    SET_OWNER = 13,
    SET_SCREEN_OFF = 128,
    SET_SHOWN_OFF = 0x60,
    SET_MENU_OFF = 1696,
    MSG_TIMER = 25,
    MSG_DISP_RESP = 84,
    MSG_FUDE = 101,
    MSG_SETTINGS_CHANGED = 0x9E,
    ATTR_UNCHECKED = 0x8012,
    ATTR_CHECKED   = 0x801A,
};

ScrollMenu set_scroll;
static Entry ac_entry;
static Page ac_page;
static Raw ac_head[4];
static Text ac_lines[4];
static Method ac_page_vt[9];
static uint8_t ac_line_num;                     /* logical 1-based line number (7 normally, 6 without radio) */
static uint8_t set_lang;                        /* language currently loaded into ac_entry / ac_lines */

static int page_nop(Page *p, int item)
{
    (void)p;
    (void)item;
    return 0;
}

static void sync_ui(void)
{
    const bool on = autoclose_enabled();

    set_lang = (uint8_t)current_lang();
    CWodItem_SetAttribute(&ac_entry, on ? ATTR_CHECKED : ATTR_UNCHECKED);
    CWodTextItem_SetTextZ(&ac_entry, tr(TR_AUTOCLOSE_MENU));
    for (int k = 0; k < 4; k++)
        CWodTextItem_SetTextZ(&ac_lines[k], tr_indent((on ? TR_AC_ON_0 : TR_AC_OFF_0) + k));
    ac_entry.text.raw.changed = 1;
    ac_page.changed = 1;
}

static void reset_to_top(Menu *menu)
{
    if (set_scroll.top) {
        scroll_set_top(&set_scroll, 0);
        CWodMenu_SetCursor(menu, 1);
    }
}

static void settings_on_message(int msg, const uint8_t *d, int len)
{
    uint8_t *unit = (uint8_t *)CFuSettings_Instance();
    uint8_t *screen = unit + SET_SCREEN_OFF;
    Menu *menu = (Menu *)(screen + SET_MENU_OFF);

    if (msg == MSG_TIMER) {
        if ((uint8_t)current_lang() != set_lang)
            sync_ui();
        scroll_follow(&set_scroll, unit, screen, *(void **)(unit + SET_SHOWN_OFF));
        CFuSettings_OnMessage(msg, d, len);
        return;
    }

    if (msg == MSG_SETTINGS_CHANGED) {
        sync_ui();
        CFuSettings_OnMessage(msg, d, len);
        if ((uint8_t)current_lang() != set_lang)
            sync_ui();
        return;
    }

    if (msg == MSG_FUDE) {
        /* Opening Settings via Main/Settings key: ensure list starts cleanly at top */
        reset_to_top(menu);
        sync_ui();
        CFuSettings_OnMessage(msg, d, len);
        return;
    }

    if (msg == MSG_DISP_RESP && d && len >= 4) {
        if (d[1] == 0xA0) {
            scroll_follow(&set_scroll, unit, screen, *(void **)(unit + SET_SHOWN_OFF));
            CFuSettings_OnMessage(msg, d, len);
            return;
        }
        if (d[1] == 0x80 && (d[2] >> 4) == 0 && *(void **)(unit + SET_SHOWN_OFF) == screen && (menu->attribute & MENU_ACTIVE)) {
            const int raw_item = d[3];
            if (raw_item >= 1 && raw_item <= MAX_LINES) {
                const int place = scroll_resolve_item(&set_scroll, 0, raw_item);
                const int line = set_scroll.top + place;

                if (line == ac_line_num) {
                    autoclose_toggle();
                    sync_ui();
                    CWodMenu_SetCursor(menu, place);
                    CFunctionUnit_ShowScreen(unit, screen, 0);
                    return;
                }
                if (line >= 1 && line < ac_line_num) {
                    uint8_t buf[8];
                    const int copy_n = len < 8 ? len : 8;
                    for (int i = 0; i < copy_n; i++)
                        buf[i] = d[i];
                    /* Stock sub-pages (1..5: Time, Language, Units, Contrast, Day/Night) expect top == 0 so
                     * their hardcoded open_entry (1..5) matches page->entries. Ign. logic (6) toggles inline. */
                    if (line <= 5 && set_scroll.top) {
                        scroll_set_top(&set_scroll, 0);
                        CWodMenu_SetCursor(menu, line);
                    }
                    buf[3] = (uint8_t)line;
                    CFuSettings_OnMessage(msg, buf, len);
                    return;
                }
            }
        }
    }

    CFuSettings_OnMessage(msg, d, len);

    /* If stock reset the Settings menu (e.g. closing a sub-page or pressing Settings), keep scroll consistent */
    if (msg == MSG_DISP_RESP && *(void **)(unit + SET_SHOWN_OFF) == screen
        && (menu->attribute & MENU_ACTIVE) && !CWodMenu_GetOpenEntry(menu)
        && menu->cursor == 1 && set_scroll.top && scroll_cursor_place(&set_scroll) < 0) {
        scroll_set_top(&set_scroll, 0);
    }
}

static void settings_custom_init(uint8_t *unit)
{
    uint8_t *screen = unit + SET_SCREEN_OFF;
    Menu *menu = (Menu *)(screen + SET_MENU_OFF);

    autoclose_init();

    for (int i = 0; i < 9; i++)
        ac_page_vt[i] = CTyrePressurePage_vt[i];
    ac_page_vt[3].f = page_nop;                 /* preview-only page, never opens */

    ac_page.methods = ac_page_vt;
    ac_page.menu = menu;
    ac_page.is_new = ac_page.changed = 1;
    ac_page.layout = 0x16;                      /* same stock layout as CSetIgnitionPage */
    for (int k = 0; k < 4; k++) {
        Raw *r = &ac_head[k];
        r->methods = CWodRawItem_vt;
        r->number = (uint8_t)(k + 1);
        r->attribute = 0;
        r->changed = 1;
        if (k == 0)
            CWodItem_SetIcon(r, 0x21, 0);       /* Settings icon */
        else
            CWodItem_SetTwoBytesA(r, k == 3 ? 12 : k == 2 ? 4 : 13, k == 3 ? 32 : k == 2 ? 34 : 1);
        CWodPage_AddItem(&ac_page, r);
    }
    for (int k = 0; k < 4; k++) {
        Text *t = &ac_lines[k];
        t->raw.methods = CWodTextItem_vt;
        t->raw.number = (uint8_t)(6 + k);       /* items 6..9 on layout 0x16 */
        t->raw.attribute = 0x100;
        t->raw.changed = 1;
        CWodPage_AddItem(&ac_page, t);
    }
    CWodPage_SetCursor(&ac_page, 6);
    CWodPage_SetBoxes(&ac_page, 0);

    ac_entry.text.raw.methods = CWodMenuEntry_vt;
    ac_entry.text.raw.number = (uint8_t)(menu->count + 1);
    ac_entry.text.raw.attribute = ATTR_CHECKED;
    ac_entry.text.raw.changed = 1;
    CWodTextItem_SetTextZ(&ac_entry, tr(TR_AUTOCLOSE_MENU));
    ac_entry.menu = menu;

    scroll_init(&set_scroll, menu, SET_OWNER, CWodMenu_vt, CWodMenuEntry_vt);
    CWodMenu_AddEntry(menu, &ac_entry);         /* adds directly if stock has < 6 entries (no radio) */
    CWodMenuEntry_SetPage(&ac_entry, &ac_page);
    scroll_append(&set_scroll, &ac_entry, 0);
    ac_line_num = set_scroll.lines;
    if (ac_line_num > MAX_LINES) {
        ac_entry.text.raw.number = 0;
        ac_page.entries = 0;
    }

    sync_ui();
    cs_register_handler(settings_on_message, 10);
}

/* Replaces CFuSettings_Task (0x099F26) in the OS task table at 0x0C080C (Block 0x0C) */
void settings_task(void)
{
    uint8_t *unit = (uint8_t *)CFuSettings_Instance();

    CFuSettings_Init(unit);
    settings_custom_init(unit);
    cs_task_loop();
}
