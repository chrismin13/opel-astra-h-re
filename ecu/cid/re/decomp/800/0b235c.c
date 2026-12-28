// LCD_L0_Index2Color @ ram:000b235c  (12 bytes)

/* Through the palette at 1082E08 */

void LCD_L0_Index2Color(undefined4 param_1)

{
  FUN_ram_000b4d34(param_1,&lcd_physical_palette);
  return;
}


/* ---- disassembly ----
ram:000b235c  movhi 0x12,r0,r7
ram:000b2360  movea 0x984,r7,r7
ram:000b2364  jr 0x000b4d34
*/
