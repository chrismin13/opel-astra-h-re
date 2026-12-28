// GUI_MoveTo @ ram:000b01f0  (24 bytes)

/* Same in window coordinates */

void GUI_MoveTo(int param_1,int param_2)

{
  GL_MoveTo(param_1 + DAT_ram_010d46f4,param_2 + DAT_ram_010d46f8);
  return;
}


/* ---- disassembly ----
ram:000b01f0  movhi 0x10d,r0,r17
ram:000b01f4  ld.w 0x46f4[r17],r17
ram:000b01f8  movhi 0x10d,r0,r16
ram:000b01fc  ld.w 0x46f8[r16],r16
ram:000b0200  add r17,r6
ram:000b0202  add r16,r7
ram:000b0204  jr 0x000b01de
*/
