// FUN_ram_0009e9e6 @ ram:0009e9e6  (28 bytes)

void FUN_ram_0009e9e6(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0009ea02(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009e9e6  add -0x4,sp
ram:0009e9e8  st.w lp,0x0[sp]
ram:0009e9ec  mov r6,r10
ram:0009e9ee  mov r7,r11
ram:0009e9f0  mov r10,r6
ram:0009e9f2  mov r11,r7
ram:0009e9f4  mov 0x1,r8
ram:0009e9f6  jarl 0x0009ea02,lp
ram:0009e9fa  ld.w 0x0[sp],lp
ram:0009e9fe  add 0x4,sp
ram:0009ea00  jmp [lp]
*/
