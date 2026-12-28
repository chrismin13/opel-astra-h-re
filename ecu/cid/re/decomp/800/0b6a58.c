// LCD_GetXSize @ ram:000b6a58  (6 bytes)

/* Returns 208 */

undefined4 LCD_GetXSize(void)

{
  return 0x400;
}


/* ---- disassembly ----
ram:000b6a58  movea 0x400,r0,r10
ram:000b6a5c  jmp [lp]
*/
