/* Smallest section with a button: the knob opens the page, as in the stock sections, and changes the unit there. Used by the test only. */
#include "sections.h"

static const Place places[] = {
    { 58, 60,  60, 16, TEXT, FONT_16, LEFT},
    {118, 60,  86, 16, TEXT, FONT_16_BOLD, RIGHT},
    {115, 82,  21, 16, ICON, 0x61, 0},
    { 58, 104, 146, 18, BUTTON},
};

static bool miles;

static void refresh(void)
{
    Char line[12];

    const int kmh = (LS_108[4] << 8 | LS_108[5]) / 128;

    put_text(put_int(line, miles ? kmh * 1000 / 1609 : kmh), miles ? u" mph" : u" km/h");
    set_text(0, u"Speed");
    set_text(1, line);
    set_text(3, miles ? u"Show km/h" : u"Show mph");
}

static void choose(int place)
{
    miles = !miles;
}

const Section example = {u"Info", u"Example", places, 4, refresh, 0, choose};
