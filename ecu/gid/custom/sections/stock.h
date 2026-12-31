/* Objects of the stock firmware 8.0.0 that our C code uses. It is C++; they are written out here field by field
 * (notes/07 and 08a, symbols/800_functions.tsv). Methods sit in tables of {offset, function}. */
#ifndef STOCK_H
#define STOCK_H
#include <stdint.h>

typedef uint16_t Char;                          /* texts: u"..." */
typedef struct { uint32_t offset; void *f; } Method;

typedef struct {                                /* CWodRawItem, CWodTextItem */
    const void *methods;
    uint8_t number, length;                     /* place on the page, characters */
    uint16_t attribute;                         /* 8000 selectable, 4000 hidden, 0012/001A checkbox */
    uint8_t changed, pad[3];
    uint8_t n, pad2[3];
} Raw;
typedef struct { Raw raw; Char rest[128]; } Text;
_Static_assert(sizeof(Raw) == 0x10 && sizeof(Text) == 0x110, "stock object sizes");

typedef struct {                                /* CWodPage */
    const void *methods;
    void *menu;
    uint8_t is_new, changed, count, entries;    /* entries: bit mask of the menu lines that show this page */
    uint8_t layout, flags, cursor, pad;
    uint16_t boxes, pad2;
    void *items[30];
} Page;

#define MAX_LINES 6                             /* of a menu, fixed in the screen program */
typedef struct {
    const void *methods;
    uint8_t is_new, cursor_moved, count, id;
    uint16_t attribute;
    uint8_t cursor, pad;
    void *entries[MAX_LINES];
} Menu;                                         /* CWodMenu */
enum { MENU_ACTIVE = 0x100 };                   /* attribute: the knob moves in the menu; without it a page is open */

typedef struct {                                /* CWodMenuEntry / CBcSubmenuItem: a menu line */
    Text text;
    Page *page;
    void *menu;
} Entry;
_Static_assert(sizeof(Entry) == 0x118, "stock Entry size");

/* Addresses in sections.ld */
void *FuBC_get(void);                           /* the board computer */
void *CFuSettings_Instance(void);               /* settings function unit 0x0D */
void CFuSettings_Init(void *unit);
void CFuSettings_OnMessage(int message, const uint8_t *data, int length);
void cs_task_loop(void);
void cs_register_handler(void (*fn)(int, const uint8_t *, int), int task);

void CWodPage_AddItem(Page *, void *item);
void CWodPage_SetCursor(Page *, int item);
void CWodPage_SetBoxes(Page *, int boxes);
void CWodItem_SetTwoBytesA(void *item, uint8_t, uint8_t);
void CWodItem_SetIcon(void *item, uint8_t code, uint8_t sub);
void CWodItem_SetAttribute(void *item, int attribute);
void CWodTextItem_SetTextZ(void *item, const Char *);           /* these two mark the item as changed only if the text differs */
void CWodTextItem_SetTextId(void *item, int id);
void CWodTextItem_Clear(void *item, int a, int b);
void CWodTextItem_AppendZ(void *item, const Char *);
void CWodTextItem_AddTab(void *item, int kind, int pos);
void CWodTitleItem_SetTextZ(void *item, const Char *);
void CWodMenu_AddEntry(Menu *, void *entry);
int  CWodMenu_GetOpenEntry(Menu *);
void CWodMenu_SetOpenEntry(Menu *, int entry);
void CWodMenu_SetCursor(Menu *, int line);
int  CWodMenu_OnCursor(Menu *, int panel, int item);
void CWodMenuEntry_SetPage(void *entry, Page *);
int  CWodMenuEntry_Build(Entry *, int mode, int, uint8_t *to);
int  CFunctionUnit_UpdateScreen(void *unit);
int  CFunctionUnit_ShowScreen(void *unit, void *screen, int update);    /* update 0: the whole screen */
int  CFunctionUnit_OnMessage(void *unit, int message, const uint8_t *data, int length);
void *CDisplayManager_get(void);
int  CMenuCtrlPanel_OnPaint(void *panel);
void GUI_SetColor_ctx(void *panel, uint32_t color);
void GUI_FillRect(int x0, int y0, int x1, int y1);
void ScrollBar_EndDraw(void);

int  eeprom_read(uint16_t addr, void *buf, uint16_t len);
int  eeprom_write_flush(uint16_t addr, const void *buf, uint16_t len);
int  can_transmit(int tx_slot);
int  vn_activate(int channel, int network);
int  vn_deactivate(int channel, int network);
int  vn_is_active(int channel, int network);
int  pm_get_power_state(void);

extern const Method CWodRawItem_vt[], CWodTextItem_vt[];
extern const Method CWodMenu_vt[9], CWodMenuEntry_vt[9];
extern const Method CBcSubmenuItem_vt[9], CTyrePressurePage_vt[9], CBcMainMenu_vt[9];
extern const Method CSetIgnitionPage_vt[9];
extern volatile uint8_t Symbol_states[];        /* [3 x code + sub-code]; FF = not drawn */
#endif
