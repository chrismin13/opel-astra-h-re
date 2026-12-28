// FUN_ram_0007f194 @ ram:0007f194  (24 bytes)

void FUN_ram_0007f194(int param_1)

{
  FUN_ram_0008a956(param_1 + 0xb88);
  return;
}


/* ---- disassembly ----
ram:0007f194  add -0x4,sp
ram:0007f196  st.w lp,0x0[sp]
ram:0007f19a  mov r6,r10
ram:0007f19c  movea 0xb88,r10,r6
ram:0007f1a0  jarl 0x0008a956,lp
ram:0007f1a4  ld.w 0x0[sp],lp
ram:0007f1a8  add 0x4,sp
ram:0007f1aa  jmp [lp]
*/
