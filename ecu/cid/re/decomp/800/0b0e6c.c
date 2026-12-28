// GUI_SetBkColor @ ram:000b0e6c  (4 bytes)

/* Jump to LCD_SetBkColor */

void GUI_SetBkColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d46e8 != param_1) {
    DAT_ram_010d46e8 = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_bk_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b0e6c  jr 0x000b1de2
*/
