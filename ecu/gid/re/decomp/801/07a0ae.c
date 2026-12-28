// FUN_ram_0007a0ae @ ram:0007a0ae  (24 bytes)

void FUN_ram_0007a0ae(undefined4 param_1)

{
  FUN_ram_0008f2ba(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0007a0ae  add -0x4,sp
ram:0007a0b0  st.w lp,0x0[sp]
ram:0007a0b4  mov r6,r10
ram:0007a0b6  mov r10,r6
ram:0007a0b8  mov 0x7,r7
ram:0007a0ba  jarl 0x0008f2ba,lp
ram:0007a0be  ld.w 0x0[sp],lp
ram:0007a0c2  add 0x4,sp
ram:0007a0c4  jmp [lp]
*/
