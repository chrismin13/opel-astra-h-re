// GUI_SetDrawMode @ ram:000b0e70  (4 bytes)

/* Jump to LCD_SetDrawMode */

byte GUI_SetDrawMode(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = g_lcd_draw_mode;
  uVar1 = g_lcd_bk_index;
  if (((g_lcd_draw_mode ^ param_1) & 4) != 0) {
    g_lcd_bk_index = g_lcd_color_index;
    g_lcd_color_index = uVar1;
  }
  g_lcd_draw_mode = param_1;
  return bVar2;
}


/* ---- disassembly ----
ram:000b0e70  jr 0x000b1e5e
*/
