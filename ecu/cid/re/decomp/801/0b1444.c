// gl_draw_line_from_pos @ ram:000b1444  (24 bytes)

/* Line from the stored start point */

void gl_draw_line_from_pos(undefined4 param_1,undefined4 param_2)

{
  GL_DrawLine((int)DAT_ram_010d5002,(int)DAT_ram_010d5004,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b1444  mov r6,r8
ram:000b1446  movhi 0x10d,r0,r6
ram:000b144a  mov r7,r9
ram:000b144c  movhi 0x10d,r0,r7
ram:000b1450  ld.h 0x5004[r7],r7
ram:000b1454  ld.h 0x5002[r6],r6
ram:000b1458  jr 0x000b1322
*/
