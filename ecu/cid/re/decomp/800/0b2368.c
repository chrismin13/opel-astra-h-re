// LCD_L0_Color2Index @ ram:000b2368  (12 bytes)

/* Nearest colour of the palette at 1082E08 */

void LCD_L0_Color2Index(undefined4 param_1)

{
  FUN_ram_000b4d4c(param_1,&lcd_physical_palette);
  return;
}


/* ---- disassembly ----
ram:000b2368  movhi 0x12,r0,r7
ram:000b236c  movea 0x984,r7,r7
ram:000b2370  jr 0x000b4d4c
*/
