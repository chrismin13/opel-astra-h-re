// LCD_GetVYSize @ ram:000b790e  (6 bytes)

/* Returns 128 */

undefined4 LCD_GetVYSize(void)

{
  return 0xea;
}


/* ---- disassembly ----
ram:000b790e  movea 0xea,r0,r10
ram:000b7912  jmp [lp]
*/
