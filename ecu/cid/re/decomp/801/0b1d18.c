// GUI_SetColor @ ram:000b1d18  (4 bytes)

/* Jump to LCD_SetColor */

void GUI_SetColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d500c != param_1) {
    DAT_ram_010d500c = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_color_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b1d18  jr 0x000b2c40
*/
