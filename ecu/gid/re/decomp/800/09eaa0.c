// FUN_ram_0009eaa0 @ ram:0009eaa0  (28 bytes)

void FUN_ram_0009eaa0(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0009eabc(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009eaa0  add -0x4,sp
ram:0009eaa2  st.w lp,0x0[sp]
ram:0009eaa6  mov r6,r10
ram:0009eaa8  mov r7,r11
ram:0009eaaa  mov r10,r6
ram:0009eaac  mov r11,r7
ram:0009eaae  mov 0x1,r8
ram:0009eab0  jarl 0x0009eabc,lp
ram:0009eab4  ld.w 0x0[sp],lp
ram:0009eab8  add 0x4,sp
ram:0009eaba  jmp [lp]
*/
