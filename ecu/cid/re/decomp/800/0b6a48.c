// LCD_GetNumColors @ ram:000b6a48  (6 bytes)

/* 256 */

undefined4 LCD_GetNumColors(void)

{
  return 0x100;
}


/* ---- disassembly ----
ram:000b6a48  movea 0x100,r0,r10
ram:000b6a4c  jmp [lp]
*/
