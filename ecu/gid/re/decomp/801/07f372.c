// FUN_ram_0007f372 @ ram:0007f372  (44 bytes)

void FUN_ram_0007f372(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007f1ac(param_1,param_2,"Warn:",FUN_ram_0008a90e,2);
  return;
}


/* ---- disassembly ----
ram:0007f372  add -0x8,sp
ram:0007f374  st.w lp,0x4[sp]
ram:0007f378  mov r6,r10
ram:0007f37a  mov r7,r11
ram:0007f37c  mov r10,r6
ram:0007f37e  mov r11,r7
ram:0007f380  mov 0x8a90e,r9
ram:0007f386  mov 0x2,r17
ram:0007f388  st.w r17,0x0[sp]
ram:0007f38c  mov 0xd6c58,r8
ram:0007f392  jarl 0x0007f1ac,lp
ram:0007f396  ld.w 0x4[sp],lp
ram:0007f39a  add 0x8,sp
ram:0007f39c  jmp [lp]
*/
