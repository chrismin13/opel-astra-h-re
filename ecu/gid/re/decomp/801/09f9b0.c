// FUN_ram_0009f9b0 @ ram:0009f9b0  (28 bytes)

void FUN_ram_0009f9b0(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0009f9cc(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009f9b0  add -0x4,sp
ram:0009f9b2  st.w lp,0x0[sp]
ram:0009f9b6  mov r6,r10
ram:0009f9b8  mov r7,r11
ram:0009f9ba  mov r10,r6
ram:0009f9bc  mov r11,r7
ram:0009f9be  mov 0x1,r8
ram:0009f9c0  jarl 0x0009f9cc,lp
ram:0009f9c4  ld.w 0x0[sp],lp
ram:0009f9c8  add 0x4,sp
ram:0009f9ca  jmp [lp]
*/
