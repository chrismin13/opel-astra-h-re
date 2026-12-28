#pragma once
#include <stdint.h>

/* Game pad frame on MS-CAN: 2 bytes, bit n = Doom key n + 1 (KEYD_A, B, L, R, UP, DOWN, LEFT, RIGHT, START, SELECT).
   Meant for a small sender on the bus, such as the ESP32 bridge. Not used by the car. */
#define GID_PAD_ID 0x7D0

uint32_t gid_ms(void);
__attribute__((noreturn)) void gid_restart(void);       /* start.S */
