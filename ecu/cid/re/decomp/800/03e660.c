// watchdog_reset_wait @ ram:0003e660  (14 bytes)

/* Endless loop until the watchdog resets */

void watchdog_reset_wait(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003e660  clr1 0x1,-0xbd8[r0]
ram:0003e664  clr1 0x1,-0xbb8[r0]
ram:0003e668  clr1 0x1,-0xbf8[r0]
ram:0003e66c  LAB_ram_0003e66c: br 0x0003e66c
*/
