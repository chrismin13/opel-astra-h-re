// GUI_MoveTo @ ram:000b10a0  (24 bytes)

/* Same in window coordinates */

void GUI_MoveTo(int param_1,int param_2)

{
  GL_MoveTo(param_1 + DAT_ram_010d501c,param_2 + DAT_ram_010d5020);
  return;
}


/* ---- disassembly ----
ram:000b10a0  movhi 0x10d,r0,r17
ram:000b10a4  ld.w 0x501c[r17],r17
ram:000b10a8  movhi 0x10d,r0,r16
ram:000b10ac  ld.w 0x5020[r16],r16
ram:000b10b0  add r17,r6
ram:000b10b2  add r16,r7
ram:000b10b4  jr 0x000b108e
*/
