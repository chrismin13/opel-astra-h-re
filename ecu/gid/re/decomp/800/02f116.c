// FUN_ram_0002f116 @ ram:0002f116  (42 bytes)

void FUN_ram_0002f116(void)

{
  FUN_ram_000abd58(&DAT_ram_01046007,0,400);
  DAT_ram_010001b5 = 0;
  FUN_ram_0002f27a();
  return;
}


/* ---- disassembly ----
ram:0002f116  add -0x4,sp
ram:0002f118  st.w lp,0x0[sp]
ram:0002f11c  mov 0x1046007,r6
ram:0002f122  mov 0x0,r7
ram:0002f124  movea 0x190,r0,r8
ram:0002f128  jarl 0x000abd58,lp
ram:0002f12c  movhi 0x100,r0,r1
ram:0002f130  st.b r0,0x1b5[r1]
ram:0002f134  jarl 0x0002f27a,lp
ram:0002f138  ld.w 0x0[sp],lp
ram:0002f13c  add 0x4,sp
ram:0002f13e  jmp [lp]
*/
