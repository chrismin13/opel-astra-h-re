/* Automatic comfort window closing on fob Lock over LS-CAN 0x160.
 *
 * Protocol (verified against CIM M:10.62 disassembly + Astra-H SW-CAN captures):
 *   LS-CAN 0x160 [4]: b0 = key# (bits 0..2) | low-batt (bit 3)
 *                     b1 = lock (bits 7:6: 0=rel, 1=press 0x40, 2=double 0x80, 3=hold 0xC0)
 *                        | unlock (bits 5:4: 1=0x10, 2=0x20, 3=0x30)
 *                     b2..b3 = car-specific static bytes copied verbatim from CIM's 0x160.
 *   LS-CAN 0x230 [6+]: door-ajar bits in b1 (0x50 = rear L/R) and b2 (0x54 = front L/R + tailgate).
 *
 * Behaviour when enabled in GID Settings:
 *   - Ignition OFF, all doors closed, user presses Lock once (0x40) -> wait 1.5 s (AC_WAIT_TICKS).
 *   - Second Lock press / double-press (0x80 or 0x40 after release) during wait -> cancel (0 close frames).
 *   - Otherwise after 1.5 s -> transmit 0x160 with b1=0xC0 (comfort close), hold 7.5 s, then transmit b1=0x00.
 *   - Second Lock press while closing -> transmit b1=0x00 immediately to stop windows.
 *   - Unlock, door open, ignition ON, or manual fob hold (0xC0) -> abort immediately.
 *   - Holds LS-CAN VN 7 awake while active (screen stays off in power state 3), releases cleanly when done.
 */
#include "autoclose.h"
#include "sections.h"
#include "stock.h"

int rx_ls_160_changed(void *channel);           /* stock 0x16D28 */
int rx_ls_230_changed(void *channel);           /* stock 0x167F8 */

#define ARRIVED ((const volatile uint8_t *)0x01044E60)  /* LS-CAN RX staging buffer: DLC at +4, data at +8 */
#define LS_170  ((const volatile uint8_t *)0x0104502C)  /* b0 bits 1..2: power mode (0=off, 1=acc, 2=run, 3=crank) */

enum {
    EV_LOCK1 = 1 << 0,
    EV_LOCK2 = 1 << 1,
    EV_LOCK_HOLD = 1 << 2,
    EV_UNLOCK = 1 << 3,
    EV_RELEASE = 1 << 4,
};

enum { AC_IDLE = 0, AC_WAIT, AC_CLOSING, AC_DONE };

static uint8_t ac_loaded;
uint8_t ac_enabled;
static uint8_t ac_state;
static uint8_t ac_timer;
static uint8_t ac_saw_release;
static uint8_t ac_vn_held;

/* Shared between CAN RX ISR and 100 ms tick */
static volatile uint8_t ac_events;
static volatile uint8_t ac_door_open;
static volatile uint8_t ac_key_b0, ac_key_b2, ac_key_b3;

/* Shared with ls_tx_slot35_presend() in CAN TX path */
static volatile uint8_t ac_tx_pending;
static uint8_t ac_tx_buf[4];

static void load_from_eeprom(void)
{
    uint8_t rec[2] = {0, 0};

    ac_loaded = 1;
    if (eeprom_read(AC_EEPROM_ADDR, rec, 2) && rec[0] == AC_EEPROM_MAGIC)
        ac_enabled = rec[1] ? 1 : 0;
    else
        ac_enabled = 1;                         /* default ON on fresh EEPROM */
}

void autoclose_init(void)
{
    if (!ac_loaded)
        load_from_eeprom();
}

bool autoclose_enabled(void)
{
    if (!ac_loaded)
        load_from_eeprom();
    return ac_enabled != 0;
}

bool autoclose_toggle(void)
{
    uint8_t rec[2];

    if (!ac_loaded)
        load_from_eeprom();
    ac_enabled ^= 1;
    rec[0] = AC_EEPROM_MAGIC;
    rec[1] = ac_enabled;
    eeprom_write_flush(AC_EEPROM_ADDR, rec, 2);
    return ac_enabled != 0;
}

static void send_160(uint8_t b1)
{
    ac_tx_buf[0] = ac_key_b0;
    ac_tx_buf[1] = b1;
    ac_tx_buf[2] = ac_key_b2;
    ac_tx_buf[3] = ac_key_b3;
    ac_tx_pending = 1;
    can_transmit(35);
}

static void hold_vn(void)
{
    if (!ac_vn_held && !vn_is_active(1, 7)) {
        if (vn_activate(1, 7) == 0)
            ac_vn_held = 1;
    }
}

static void release_vn(void)
{
    if (ac_vn_held) {
        if (pm_get_power_state() < 4)           /* only release if display is still off */
            vn_deactivate(1, 7);
        ac_vn_held = 0;
    }
}

/* Pre-send callback for LS-CAN TX slot 35 (0x0C0C44 + 4*35).
 * Returns 0 to transmit mb_data directly (our 0x160), or 1 to let stock copy RAM_TX305_BUF (Sport 0x305). */
int ls_tx_slot35_presend(uint8_t *mb_data, uint32_t slot)
{
    (void)slot;
    if (ac_tx_pending) {
        uint8_t *mb = mb_data - 8;
        *(volatile uint16_t *)(mb + 0x12) = (uint16_t)(0x160 << 2);
        *(volatile uint8_t  *)(mb + 0x04) = 4;
        for (int i = 0; i < 4; i++)
            mb_data[i] = ac_tx_buf[i];
        ac_tx_pending = 0;
        return 0;
    }
    return 1;
}

/* Hook for can_rx_changed_functions[32] (LS-CAN 0x160, remote key fob from CIM) */
int rx_ls_160_hook(void *channel)
{
    if ((ARRIVED[4] & 15) >= 4) {
        const volatile uint8_t *d = ARRIVED + 8;
        const uint8_t b1 = d[1];
        const uint8_t lock_st = (b1 >> 6) & 3;
        const uint8_t unlock_st = (b1 >> 4) & 3;

        ac_key_b0 = d[0];
        ac_key_b2 = d[2];
        ac_key_b3 = d[3];
        if (lock_st == 1)
            ac_events |= EV_LOCK1;
        else if (lock_st == 2)
            ac_events |= EV_LOCK2;
        else if (lock_st == 3)
            ac_events |= EV_LOCK_HOLD;
        if (unlock_st)
            ac_events |= EV_UNLOCK;
        if (b1 == 0)
            ac_events |= EV_RELEASE;
    }
    return rx_ls_160_changed(channel);
}

/* Hook for can_rx_changed_functions[27] (LS-CAN 0x230, door-ajar status from REC) */
int rx_ls_230_hook(void *channel)
{
    if ((ARRIVED[4] & 15) >= 3) {
        const volatile uint8_t *d = ARRIVED + 8;
        ac_door_open = ((d[1] & 0x50) | (d[2] & 0x54)) != 0;
    }
    return rx_ls_230_changed(channel);
}

/* Called every 100 ms from every_100ms() in pages/history.c (runs in power states 2..5, screen on or off) */
void autoclose_100ms(void)
{
    const uint8_t ev = ac_events;
    const bool ign_on = (((LS_170[0] >> 1) & 3) != 0) || ((LS_108[0] & 1) != 0);

    ac_events = 0;
    if (!ac_loaded)
        load_from_eeprom();

    if (ac_state != AC_IDLE) {
        /* Global safety aborts: setting disabled, ignition turned on, door opened, unlock, or manual hold */
        if (!ac_enabled || ign_on || ac_door_open || (ev & (EV_UNLOCK | EV_LOCK_HOLD))) {
            if (ac_state == AC_CLOSING && !(ev & (EV_UNLOCK | EV_LOCK_HOLD))) {
                send_160(0x00);
                ac_state = AC_DONE;
                ac_timer = AC_DONE_TICKS;
                return;
            }
            ac_state = AC_IDLE;
            ac_timer = 0;
            release_vn();
            return;
        }
    }

    switch (ac_state) {
    case AC_IDLE:
        if (ac_enabled && !ign_on && !ac_door_open
            && (ev & EV_LOCK1) && !(ev & (EV_LOCK2 | EV_UNLOCK | EV_LOCK_HOLD))) {
            ac_state = AC_WAIT;
            ac_timer = AC_WAIT_TICKS;
            ac_saw_release = (ev & EV_RELEASE) ? 1 : 0;
            hold_vn();
        }
        break;

    case AC_WAIT:
        hold_vn();
        if (ev & EV_RELEASE)
            ac_saw_release = 1;
        /* Double-press Lock cancels auto-close */
        if ((ev & EV_LOCK2) || (ac_saw_release && (ev & EV_LOCK1))) {
            ac_state = AC_IDLE;
            ac_timer = 0;
            release_vn();
            break;
        }
        if (ac_timer && --ac_timer == 0) {
            send_160(0xC0);                     /* Lock long-hold: REC closes all 4 windows */
            ac_state = AC_CLOSING;
            ac_timer = AC_CLOSE_TICKS;
        }
        break;

    case AC_CLOSING:
        hold_vn();
        /* Pressing Lock again while windows are moving stops them immediately */
        if (ev & (EV_LOCK1 | EV_LOCK2)) {
            send_160(0x00);
            ac_state = AC_DONE;
            ac_timer = AC_DONE_TICKS;
            break;
        }
        if (ac_timer && --ac_timer == 0) {
            send_160(0x00);                     /* release comfort close */
            ac_state = AC_DONE;
            ac_timer = AC_DONE_TICKS;
        }
        break;

    case AC_DONE:
        if (ac_timer && --ac_timer == 0) {
            ac_state = AC_IDLE;
            release_vn();
        }
        break;
    }
}
