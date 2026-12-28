// LCD_GetYSize @ ram:000b7902  (6 bytes)

/* Returns 128 */

undefined4 LCD_GetYSize(void)

{
  return 0xea;
}


/* ---- disassembly ----
ram:000b7902  movea 0xea,r0,r10
ram:000b7906  jmp [lp]
*/
