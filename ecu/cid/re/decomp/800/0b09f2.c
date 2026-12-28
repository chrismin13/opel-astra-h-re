// gl_poly_hline @ ram:000b09f2  (18 bytes)

/* Horizontal line with sorted ends */

void gl_poly_hline(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < param_3) {
    iVar1 = param_3;
    param_3 = param_1;
  }
  LCD_DrawHLine(param_3,param_2,iVar1);
  return;
}


/* ---- disassembly ----
ram:000b09f2  cmp r8,r6
ram:000b09f4  bge 0x000b09fa
ram:000b09f6  mov r6,r10
ram:000b09f8  br 0x000b09fe
ram:000b09fa  LAB_ram_000b09fa: mov r8,r10
ram:000b09fc  mov r6,r8
ram:000b09fe  LAB_ram_000b09fe: mov r10,r6
ram:000b0a00  jr 0x000b2214
*/
