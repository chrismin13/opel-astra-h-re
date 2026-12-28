// FUN_ram_0007ff96 @ ram:0007ff96  (24 bytes)

void FUN_ram_0007ff96(undefined4 param_1)

{
  FUN_ram_0008e8f4(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0007ff96  add -0x4,sp
ram:0007ff98  st.w lp,0x0[sp]
ram:0007ff9c  mov r6,r10
ram:0007ff9e  mov r10,r6
ram:0007ffa0  mov 0x7,r7
ram:0007ffa2  jarl 0x0008e8f4,lp
ram:0007ffa6  ld.w 0x0[sp],lp
ram:0007ffaa  add 0x4,sp
ram:0007ffac  jmp [lp]
*/
