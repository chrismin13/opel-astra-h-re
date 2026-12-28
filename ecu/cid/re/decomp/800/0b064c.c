// gl_draw_line_rel @ ram:000b064c  (28 bytes)

/* Line by a distance */

void gl_draw_line_rel(int param_1,int param_2)

{
  GL_DrawLine((int)DAT_ram_010d46da,(int)DAT_ram_010d46dc,param_1 + DAT_ram_010d46da,
              param_2 + DAT_ram_010d46dc);
  return;
}


/* ---- disassembly ----
ram:000b064c  mov r6,r8
ram:000b064e  movhi 0x10d,r0,r6
ram:000b0652  ld.h 0x46da[r6],r6
ram:000b0656  mov r7,r9
ram:000b0658  movhi 0x10d,r0,r7
ram:000b065c  ld.h 0x46dc[r7],r7
ram:000b0660  add r6,r8
ram:000b0662  add r7,r9
ram:000b0664  jr 0x000b0472
*/
