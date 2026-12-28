// FUN_ram_0006ee28 @ ram:0006ee28  (26 bytes)

void FUN_ram_0006ee28(void)

{
  FUN_ram_0003a638(0x7f,0,0);
  return;
}


/* ---- disassembly ----
ram:0006ee28  add -0x4,sp
ram:0006ee2a  st.w lp,0x0[sp]
ram:0006ee2e  movea 0x7f,r0,r6
ram:0006ee32  mov 0x0,r7
ram:0006ee34  mov 0x0,r8
ram:0006ee36  jarl 0x0003a638,lp
ram:0006ee3a  ld.w 0x0[sp],lp
ram:0006ee3e  add 0x4,sp
ram:0006ee40  jmp [lp]
*/
