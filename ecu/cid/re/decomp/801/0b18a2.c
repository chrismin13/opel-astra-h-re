// gl_poly_hline @ ram:000b18a2  (18 bytes)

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
ram:000b18a2  cmp r8,r6
ram:000b18a4  bge 0x000b18aa
ram:000b18a6  mov r6,r10
ram:000b18a8  br 0x000b18ae
ram:000b18aa  LAB_ram_000b18aa: mov r8,r10
ram:000b18ac  mov r6,r8
ram:000b18ae  LAB_ram_000b18ae: mov r10,r6
ram:000b18b0  jr 0x000b30c4
*/
