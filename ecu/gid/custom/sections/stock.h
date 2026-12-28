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
    uint16_t attribute;                         /* 8000 selectable, 4000 hidden */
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

/* Addresses in sections.ld */
void *FuBC_get(void);                           /* the board computer */
void CWodPage_AddItem(Page *, void *item);
void CWodItem_SetTwoBytesA(void *item, uint8_t, uint8_t);
void CWodItem_SetIcon(void *item, uint8_t code, uint8_t sub);
void CWodItem_SetAttribute(void *item, int attribute);
void CWodTextItem_SetTextZ(void *item, const Char *);           /* these two mark the item as changed only if the text differs */
void CWodTextItem_SetTextId(void *item, int id);
extern const Method CWodRawItem_vt[], CWodTextItem_vt[];
#endif
