// LCD_GetBkColorIndex @ ram:000b31e0  (14 bytes)

/* Background colour index */

undefined1 LCD_GetBkColorIndex(void)

{
  return g_lcd_bk_index;
}


/* ---- disassembly ----
ram:000b31e0  movhi 0x10d,r0,r10
ram:000b31e4  ld.b 0x4fdc[r10],r10
ram:000b31e8  andi 0xff,r10,r10
ram:000b31ec  jmp [lp]
*/
