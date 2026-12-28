// gl_poly_add_or_draw @ ram:000b0a50  (30 bytes)

/* Local peak: single pixel, else a crossing point */

void gl_poly_add_or_draw(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  if (-1 < (int)(param_4 ^ param_3)) {
    LCD_DrawHLine(param_1 + param_5,param_2 + param_6,param_1 + param_5);
    return;
  }
  gl_poly_add_point();
  return;
}


/* ---- disassembly ----
ram:000b0a50  mov r6,r10
ram:000b0a52  ld.w 0x0[sp],r12
ram:000b0a56  ld.w 0x4[sp],r13
ram:000b0a5a  xor r8,r9
ram:000b0a5c  bn 0x000b0a6a
ram:000b0a5e  add r12,r10
ram:000b0a60  mov r10,r6
ram:000b0a62  add r13,r7
ram:000b0a64  mov r10,r8
ram:000b0a66  jr 0x000b2214
ram:000b0a6a  LAB_ram_000b0a6a: jr 0x000b0a04
*/
