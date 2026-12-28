// gl_draw_line_rel @ ram:000b14fc  (28 bytes)

/* Line by a distance */

void gl_draw_line_rel(int param_1,int param_2)

{
  GL_DrawLine((int)DAT_ram_010d5002,(int)DAT_ram_010d5004,param_1 + DAT_ram_010d5002,
              param_2 + DAT_ram_010d5004);
  return;
}


/* ---- disassembly ----
ram:000b14fc  mov r6,r8
ram:000b14fe  movhi 0x10d,r0,r6
ram:000b1502  ld.h 0x5002[r6],r6
ram:000b1506  mov r7,r9
ram:000b1508  movhi 0x10d,r0,r7
ram:000b150c  ld.h 0x5004[r7],r7
ram:000b1510  add r6,r8
ram:000b1512  add r7,r9
ram:000b1514  jr 0x000b1322
*/
