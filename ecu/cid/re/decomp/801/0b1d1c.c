// GUI_SetBkColor @ ram:000b1d1c  (4 bytes)

/* Jump to LCD_SetBkColor */

void GUI_SetBkColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d5010 != param_1) {
    DAT_ram_010d5010 = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_bk_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b1d1c  jr 0x000b2c92
*/
