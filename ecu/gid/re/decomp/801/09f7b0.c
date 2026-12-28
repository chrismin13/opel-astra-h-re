// FUN_ram_0009f7b0 @ ram:0009f7b0  (28 bytes)

void FUN_ram_0009f7b0(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0009f7cc(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009f7b0  add -0x4,sp
ram:0009f7b2  st.w lp,0x0[sp]
ram:0009f7b6  mov r6,r10
ram:0009f7b8  mov r7,r11
ram:0009f7ba  mov r10,r6
ram:0009f7bc  mov r11,r7
ram:0009f7be  mov 0x1,r8
ram:0009f7c0  jarl 0x0009f7cc,lp
ram:0009f7c4  ld.w 0x0[sp],lp
ram:0009f7c8  add 0x4,sp
ram:0009f7ca  jmp [lp]
*/
