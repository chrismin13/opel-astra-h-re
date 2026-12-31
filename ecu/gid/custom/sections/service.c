/* Next oil service: the oil life that the engine ECU calculates. The CIM copies it to LS-CAN 130, bytes 4 to 6; the stock program keeps
 * only bytes 0 to 2 of that frame, so fuel_frame() in ../pages/history.c takes them when it arrives. The cluster (InSP) also has its own count of km and weeks. */
#include "sections.h"
#include "../pages/pages.h"

enum { STEPS = 30 };                            /* pieces of the bar, 4 dots each */

static const Place places[] = {
    {58,  26, 146, 16, TEXT, FONT_16, CENTRE},
    {58,  45, 146, 23, TEXT, FONT_23, CENTRE},
    {71,  70, 120, MINUTE_TOP, TEXT, FONT_36, LEFT},
    {58, 105, 146, 16, TEXT, FONT_16, CENTRE},
};

static void refresh(void)
{
    Char line[STEPS + 1], *p;
    const int now = oil_life, km = oil_hundreds * 100;

    set_text(0, tr(now ? TR_OIL_SVC_IN : TR_OIL_SVC));
    if (km)
        p = put_int(line, km);
    else
        p = put_text(line, now ? u"< 100" : u"0");
    put_text(p, u" km");
    set_text(1, line);

    for (int i = 0; i < STEPS; i++)
        line[i] = CH_MINUTE + (i * 255 + 127 < now * STEPS ? 14 : 1);
    line[STEPS] = 0;
    set_text(2, line);

    if (now) {
        p = put_text(line, tr(TR_OIL_LIFE));
        put_text(put_int(p, (now * 100 + 127) / 255), u" %");
    } else
        put_text(line, tr(TR_DUE_OR_NO_DATA));  /* the CIM sends 0 for both */
    set_text(3, line);
}

const Section service = {u"Service", u"Service", places, 4, refresh, 0, 0, TR_SERVICE_MENU, TR_SERVICE_TITLE};
