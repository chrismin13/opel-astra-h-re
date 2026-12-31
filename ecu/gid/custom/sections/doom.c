/* Starts Doom (ecu/gid/doom), which must be in the flash from 0x140000 on. Doom takes the whole unit: this program ends here and
 * starts again from the beginning when the player leaves the game. */
#include "sections.h"

#define DOOM_START 0x140000
#define DOOM_MARK  0x4D4F4F44                   /* "DOOM" at DOOM_START + 8 */

/* Stock functions, addresses in sections.ld. The diagnostic restart (DID 5E) saves in the same way. */
int cs_post_message(int message, void *data, int length);
enum { EEPROM_SAVE = 0xA1 };
int eeprom_write_state(int address, int length);        /* 2 = still writing */
bool rtc_ram_save_step(void);                           /* 20 bytes of the clock chip's memory; true when finished */

enum { LOGO, QUESTION, NO, YES };
static const Place places[] = {
    {67,  25, 126, 58, ICON, 0x63, 0, 1},
    {56,  88, 148, 16, TEXT, FONT_16, CENTRE},
    {62, 107,  66, 18, BUTTON},                 /* first, so a press too many does nothing */
    {134, 107, 66, 18, BUTTON},
};

static enum { IDLE, SAVE_CLOCK_RAM, WAIT_EEPROM } state;
static uint8_t waited;                          /* 100 ms */

static bool installed(void)
{
    return U32(DOOM_START + 8) == DOOM_MARK;
}

static void refresh(void)
{
    if (state && car_moves())
        state = IDLE;
    waited++;
    if (state == SAVE_CLOCK_RAM) {
        for (int i = 0; i < 4; i++)
            if (rtc_ram_save_step()) {
                state = WAIT_EEPROM;
                break;
            }
    } else if (state == WAIT_EEPROM && waited > 15 && (eeprom_write_state(0, 0x3A2) != 2 || waited > 40))     /* time to read the hint */
        ((void (*)(void))DOOM_START)();

    set_text(QUESTION, tr(!installed() ? TR_DOOM_NOT_INST : car_moves() ? TR_DOOM_PARKED : state ? TR_DOOM_HOLD_BC : TR_DOOM_START));
    set_text(NO, tr(TR_NO));
    set_text(YES, tr(state ? TR_LOADING : TR_YES));
}

static void choose(int place)
{
    if (state)
        return;
    if (place == NO)
        close_page();
    else if (installed() && !car_moves()) {
        cs_post_message(EEPROM_SAVE, 0, 0);
        waited = 0;
        state = SAVE_CLOCK_RAM;
    }
}

const Section doom = {u"Doom", u"Doom", places, 4, refresh, 0, choose};
