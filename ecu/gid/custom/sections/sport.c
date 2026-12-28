/* Sport switch. The request itself (LS-CAN 0x305 every 300 ms, off when the ignition goes off) is sent by the assembler part. */
#include "sections.h"

static const Place places[] = {
    {58,  28, 146, 23, TEXT, FONT_23, CENTRE},
    {58,  58, 146, 16, TEXT, FONT_16, CENTRE},
    {58,  80, 146, 16, TEXT, FONT_16, CENTRE},
    {58, 102, 146, 13, TEXT, FONT_13, CENTRE},
};

static void refresh(void)
{
    Char line[32], *p = put_text(line, u"ECT ");

    set_text(0, SPORT_REQ ? u"SPORT ON" : u"SPORT OFF");
    set_text(1, LS_145[4] & 1 ? u"ECU: ACTIVE" : u"ECU: Normal");
    set_text(2, u"Click to toggle");

    if (LS_108[0] & 1 && !(LS_145[2] & 1))
        p = put_int(p, LS_145[3] - 40);
    else
        p = put_text(p, u"--");
    p = put_text(p, u"°C  ");
    const int tenths = (BATT_CV + 5) / 10;
    p = put_int(p, tenths / 10);
    p = put_text(p, u".");
    p = put_int(p, tenths % 10);
    put_text(p, u"V");
    set_text(3, line);
}

static void press(void)
{
    SPORT_REQ ^= 1;
    SPORT_TICK = 0;                             /* the first frame goes out at the next 100 ms step */
}

const Section sport = {u"Sport", u"Sport Mode", places, 4, refresh, press};
