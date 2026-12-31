/* Own sections in the board computer menu of the stock GID firmware 8.0.0. How to add one: README.md. */
#ifndef SECTIONS_H
#define SECTIONS_H
#include <stdbool.h>
#include <stdint.h>
#include "stock.h"
#include "tr.h"

/* One thing on the section's page (the part right of the menu: x 54..207, y 21..127). sections.py makes the page layout from these. */
typedef struct {
    int16_t x, y;
    uint16_t w, h;
    uint8_t kind;                               /* TEXT, ICON or BUTTON (a line the knob can choose while the page is open, 18 high) */
    uint8_t a, b;                               /* TEXT: font, align.  ICON: code (a new one below 0x80), sub-code */
    uint8_t own;                                /* ICON: 1 = a new picture of ours, always shown; 0 = a stock one, shown as the car says */
} Place;
enum { TEXT = 1, ICON, BUTTON };
enum { FONT_13, FONT_16, FONT_23, FONT_36, FONT_16_BOLD };
enum { CENTRE, LEFT, RIGHT };

enum { MAX_PLACES = 5, MAX_SECTIONS = 3 };      /* 3: more do not fit in our 8 KB of RAM */

typedef struct {
    const Char *name;                           /* line in the menu, about 6 letters */
    const Char *title;                          /* top line of the screen while the page is open */
    const Place *places;
    uint32_t count;
    void (*refresh)(void);                      /* set_text() for what is shown; every 100 ms while the board computer is on the screen */
    void (*press)(void);                        /* knob pressed on the menu line; 0 = open the page like the stock sections do */
    void (*choose)(int place);                  /* BUTTON chosen on the open page; the cursor always starts on the first one */
    uint8_t name_id, title_id;                  /* optional TR_* IDs (0 = use literal name / title) */
} Section;

extern const Section *const sections[];         /* written by sections.py */
extern const uint32_t section_count;

void set_text(int place, const Char *text);     /* from refresh() and press(); up to 128 characters */
void close_page(void);                          /* from choose(): back to the menu */

/* Text building: each returns the new end of the text. */
Char *put_text(Char *to, const Char *text);
Char *put_int(Char *to, int v);

/* ---- the stock firmware ------------------------------------------------------------------------------- */

#define U8(a)  (*(volatile uint8_t *)(a))
#define U16(a) (*(volatile uint16_t *)(a))
#define U32(a) (*(volatile uint32_t *)(a))

/* Last frames received on LS-CAN */
#define LS_350 ((volatile uint8_t *)0x01045004)         /* b0.3-4 = 2: reverse gear */
#define LS_110 ((volatile uint8_t *)0x01045050)         /* b0.1 invalid, b0.3 counter was reset, b1:b2 distance in 1/64 m */
#define LS_130 ((volatile uint8_t *)0x01045044)         /* b0.0 counter was reset, b1:b2 fuel in 1/32768 l */
#define LS_108 ((volatile uint8_t *)0x01045058)         /* b0.0 engine data present, b0.3 speed invalid, b4:b5 speed x 128, b0.7 engine speed invalid, b1:b2 rpm x 4 */
#define LS_145 ((volatile uint8_t *)0x0104503C)         /* b2.0 coolant invalid, b3 coolant + 40, b4.0 engine confirms Sport */

/* Memory shared with the assembler part (build_gid_custom.py) */
#define CUSTOM_RAM 0x0107F000
#define SPORT_REQ  U8(CUSTOM_RAM + 0x20)
#define SPORT_TICK U8(CUSTOM_RAM + 0x21)
#define OIL_KNOWN  U8(CUSTOM_RAM + 0x23)
#define OIL_Q8     (*(volatile int32_t *)(CUSTOM_RAM + 0x24))   /* calculated oil temperature, 1/256 degree */
#define BATT_CV    U16(CUSTOM_RAM + 0x28)               /* battery in 0.01 V */

static inline bool car_moves(void)
{
    return (LS_108[0] & 0x09) == 1 && (LS_108[4] << 8 | LS_108[5]) >= 128;       /* 1 km/h */
}
#endif
