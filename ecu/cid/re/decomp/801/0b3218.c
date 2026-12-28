// LCD_L0_Color2Index @ ram:000b3218  (12 bytes)

/* Nearest colour of the palette at 1082E08 */

void LCD_L0_Color2Index(undefined4 param_1)

{
  FUN_ram_000b5bfc(param_1,&lcd_physical_palette);
  return;
}


/* ---- disassembly ----
ram:000b3218  movhi 0x11,r0,r7
ram:000b321c  movea 0x738c,r7,r7
ram:000b3220  jr 0x000b5bfc
*/
