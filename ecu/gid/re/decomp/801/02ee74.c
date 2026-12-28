// FUN_ram_0002ee74 @ ram:0002ee74  (42 bytes)

void FUN_ram_0002ee74(void)

{
  FUN_ram_000acc18(&DAT_ram_0104692f,0,400);
  DAT_ram_010001b5 = 0;
  FUN_ram_0002efd8();
  return;
}


/* ---- disassembly ----
ram:0002ee74  add -0x4,sp
ram:0002ee76  st.w lp,0x0[sp]
ram:0002ee7a  mov 0x104692f,r6
ram:0002ee80  mov 0x0,r7
ram:0002ee82  movea 0x190,r0,r8
ram:0002ee86  jarl 0x000acc18,lp
ram:0002ee8a  movhi 0x100,r0,r1
ram:0002ee8e  st.b r0,0x1b5[r1]
ram:0002ee92  jarl 0x0002efd8,lp
ram:0002ee96  ld.w 0x0[sp],lp
ram:0002ee9a  add 0x4,sp
ram:0002ee9c  jmp [lp]
*/
