// kernel_hang2 @ ram:000aa50a  (14 bytes)

/* Endless loop */

void kernel_hang2(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000aa50a  clr1 0x1,-0xbd8[r0]
ram:000aa50e  clr1 0x1,-0xbb8[r0]
ram:000aa512  clr1 0x1,-0xbf8[r0]
ram:000aa516  LAB_ram_000aa516: br 0x000aa516
*/
