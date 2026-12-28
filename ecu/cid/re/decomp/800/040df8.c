// diag2_reset_wait @ ram:00040df8  (2 bytes)

/* Endless loop until the watchdog resets */

void diag2_reset_wait(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:00040df8  br 0x00040df8
*/
