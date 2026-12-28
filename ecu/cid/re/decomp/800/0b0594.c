// gl_draw_line_from_pos @ ram:000b0594  (24 bytes)

/* Line from the stored start point */

void gl_draw_line_from_pos(undefined4 param_1,undefined4 param_2)

{
  GL_DrawLine((int)DAT_ram_010d46da,(int)DAT_ram_010d46dc,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b0594  mov r6,r8
ram:000b0596  movhi 0x10d,r0,r6
ram:000b059a  mov r7,r9
ram:000b059c  movhi 0x10d,r0,r7
ram:000b05a0  ld.h 0x46dc[r7],r7
ram:000b05a4  ld.h 0x46da[r6],r6
ram:000b05a8  jr 0x000b0472
*/
