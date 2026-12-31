/* Shared sliding-window scrolling menu for CWodMenu instances (Board Computer and Settings).
 * The GID screen program displays 6 lines at a time and moves the cursor itself; this layer slides a
 * 6-entry window across up to SCROLL_MAX entries with up/down edge arrows and fast-turn tracking. */
#ifndef SCROLL_H
#define SCROLL_H
#include <stdbool.h>
#include <stdint.h>
#include "stock.h"

enum { SCROLL_MAX = 10, SCROLL_MAIN = 0xFE, SCROLL_RETURN = 0 };

typedef struct ScrollMenu {
    Menu *menu;
    Entry *list[SCROLL_MAX];
    uint8_t lines, top, owner;
    int8_t old_place;
    Method menu_vt[9];
    Method line_vt[9];
    int (*stock_on_item)(Menu *, int panel, int state, int item);
    int (*stock_on_cursor)(Menu *, int panel, int item);
} ScrollMenu;

void scroll_init(ScrollMenu *s, Menu *menu, uint8_t owner, const Method *menu_src_vt, const Method *line_src_vt);
void scroll_append(ScrollMenu *s, Entry *e, const Method *custom_line_vt);
bool scroll_set_top(ScrollMenu *s, int new_top);
bool scroll_slide_to(ScrollMenu *s, int line);
void scroll_go_to(ScrollMenu *s, int line);
int  scroll_cursor_place(const ScrollMenu *s);
bool scroll_follow(ScrollMenu *s, void *unit, void *screen, void *shown);
int  scroll_resolve_item(const ScrollMenu *s, int panel, int item);
int  scroll_line_build(Entry *e, int mode, int x, uint8_t *to);
#endif
