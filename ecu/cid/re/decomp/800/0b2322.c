// LCD_GetColorIndex @ ram:000b2322  (14 bytes)

/* Text colour index */

undefined1 LCD_GetColorIndex(void)

{
  return g_lcd_color_index;
}


/* ---- disassembly ----
ram:000b2322  movhi 0x10d,r0,r10
ram:000b2326  ld.b 0x46b5[r10],r10
ram:000b232a  andi 0xff,r10,r10
ram:000b232e  jmp [lp]
*/
