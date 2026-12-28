// FUN_ram_0006ee5c @ ram:0006ee5c  (26 bytes)

void FUN_ram_0006ee5c(void)

{
  FUN_ram_0003a638(0x81,0,0);
  return;
}


/* ---- disassembly ----
ram:0006ee5c  add -0x4,sp
ram:0006ee5e  st.w lp,0x0[sp]
ram:0006ee62  movea 0x81,r0,r6
ram:0006ee66  mov 0x0,r7
ram:0006ee68  mov 0x0,r8
ram:0006ee6a  jarl 0x0003a638,lp
ram:0006ee6e  ld.w 0x0[sp],lp
ram:0006ee72  add 0x4,sp
ram:0006ee74  jmp [lp]
*/
