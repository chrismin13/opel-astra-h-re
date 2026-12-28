// LCD_GetBkColorIndex @ ram:000b2330  (14 bytes)

/* Background colour index */

undefined1 LCD_GetBkColorIndex(void)

{
  return g_lcd_bk_index;
}


/* ---- disassembly ----
ram:000b2330  movhi 0x10d,r0,r10
ram:000b2334  ld.b 0x46b4[r10],r10
ram:000b2338  andi 0xff,r10,r10
ram:000b233c  jmp [lp]
*/
