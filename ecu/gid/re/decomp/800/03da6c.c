// FUN_ram_0003da6c @ ram:0003da6c  (24 bytes)

void FUN_ram_0003da6c(int param_1)

{
  FUN_ram_00038fe2(param_1 + 0x34c);
  return;
}


/* ---- disassembly ----
ram:0003da6c  add -0x4,sp
ram:0003da6e  st.w lp,0x0[sp]
ram:0003da72  mov r6,r10
ram:0003da74  movea 0x34c,r10,r6
ram:0003da78  jarl 0x00038fe2,lp
ram:0003da7c  ld.w 0x0[sp],lp
ram:0003da80  add 0x4,sp
ram:0003da82  jmp [lp]
*/
