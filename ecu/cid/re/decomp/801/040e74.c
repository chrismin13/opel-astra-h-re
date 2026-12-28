// diag2_reset_wait @ ram:00040e74  (2 bytes)

/* Endless loop until the watchdog resets */

void diag2_reset_wait(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:00040e74  br 0x00040e74
*/
