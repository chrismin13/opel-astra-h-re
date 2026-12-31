/* Automatic comfort window closing on fob Lock (with double-tap cancel) over LS-CAN 0x160. */
#ifndef AUTOCLOSE_H
#define AUTOCLOSE_H
#include <stdbool.h>
#include <stdint.h>

enum {
    AC_EEPROM_ADDR = 0x350,                     /* 2 unused bytes in GID 8.0.0 logical EEPROM: {magic, enabled} */
    AC_EEPROM_MAGIC = 0xA5,
    AC_WAIT_TICKS = 15,                         /* 1.5 s delay waiting for a double-tap Lock to cancel */
    AC_CLOSE_TICKS = 75,                        /* 7.5 s comfort-close hold (rolls all 4 windows fully up) */
    AC_DONE_TICKS = 5,                          /* 0.5 s grace after release frame before dropping VN 7 */
};

void autoclose_init(void);
bool autoclose_enabled(void);
bool autoclose_toggle(void);
void autoclose_100ms(void);
#endif
