// LCD_GetVYSize @ ram:000b6a5e  (6 bytes)

/* Returns 128 */

undefined4 LCD_GetVYSize(void)

{
  return 0xea;
}


/* ---- disassembly ----
ram:000b6a5e  movea 0xea,r0,r10
ram:000b6a62  jmp [lp]
*/
