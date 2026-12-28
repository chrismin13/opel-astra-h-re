// kernel_hang2 @ ram:000ab3ba  (14 bytes)

/* Endless loop */

void kernel_hang2(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000ab3ba  clr1 0x1,-0xbd8[r0]
ram:000ab3be  clr1 0x1,-0xbb8[r0]
ram:000ab3c2  clr1 0x1,-0xbf8[r0]
ram:000ab3c6  LAB_ram_000ab3c6: br 0x000ab3c6
*/
