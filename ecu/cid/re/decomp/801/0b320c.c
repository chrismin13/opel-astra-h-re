// LCD_L0_Index2Color @ ram:000b320c  (12 bytes)

/* Through the palette at 1082E08 */

void LCD_L0_Index2Color(undefined4 param_1)

{
  FUN_ram_000b5be4(param_1,&lcd_physical_palette);
  return;
}


/* ---- disassembly ----
ram:000b320c  movhi 0x11,r0,r7
ram:000b3210  movea 0x738c,r7,r7
ram:000b3214  jr 0x000b5be4
*/
