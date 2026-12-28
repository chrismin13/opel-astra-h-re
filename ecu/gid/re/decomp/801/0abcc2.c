// FUN_ram_000abcc2 @ ram:000abcc2  (34 bytes)

void FUN_ram_000abcc2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_ram_000abbb6(param_1,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000abcc2  add -0x4,sp
ram:000abcc4  st.w lp,0x0[sp]
ram:000abcc8  mov r6,r10
ram:000abcca  mov r7,r11
ram:000abccc  mov r8,r12
ram:000abcce  mov r9,r13
ram:000abcd0  mov r10,r6
ram:000abcd2  mov r11,r7
ram:000abcd4  mov r12,r8
ram:000abcd6  mov r13,r9
ram:000abcd8  jarl 0x000abbb6,lp
ram:000abcdc  ld.w 0x0[sp],lp
ram:000abce0  add 0x4,sp
ram:000abce2  jmp [lp]
*/
