// LCD_GetVXSize @ ram:000b7914  (6 bytes)

/* Returns 208 */

undefined4 LCD_GetVXSize(void)

{
  return 400;
}


/* ---- disassembly ----
ram:000b7914  movea 0x190,r0,r10
ram:000b7918  jmp [lp]
*/
