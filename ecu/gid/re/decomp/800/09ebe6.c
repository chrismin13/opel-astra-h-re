// FUN_ram_0009ebe6 @ ram:0009ebe6  (28 bytes)

void FUN_ram_0009ebe6(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0009ec02(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009ebe6  add -0x4,sp
ram:0009ebe8  st.w lp,0x0[sp]
ram:0009ebec  mov r6,r10
ram:0009ebee  mov r7,r11
ram:0009ebf0  mov r10,r6
ram:0009ebf2  mov r11,r7
ram:0009ebf4  mov 0x1,r8
ram:0009ebf6  jarl 0x0009ec02,lp
ram:0009ebfa  ld.w 0x0[sp],lp
ram:0009ebfe  add 0x4,sp
ram:0009ec00  jmp [lp]
*/
