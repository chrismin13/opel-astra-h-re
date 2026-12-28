// LCD_GetColorIndex @ ram:000b31d2  (14 bytes)

/* Text colour index */

undefined1 LCD_GetColorIndex(void)

{
  return g_lcd_color_index;
}


/* ---- disassembly ----
ram:000b31d2  movhi 0x10d,r0,r10
ram:000b31d6  ld.b 0x4fdd[r10],r10
ram:000b31da  andi 0xff,r10,r10
ram:000b31de  jmp [lp]
*/
