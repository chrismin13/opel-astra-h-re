// FUN_ram_0009f71e @ ram:0009f71e  (32 bytes)

void FUN_ram_0009f71e(undefined4 param_1,char param_2)

{
  FUN_ram_0009f73e(param_1,(int)param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009f71e  add -0x4,sp
ram:0009f720  st.w lp,0x0[sp]
ram:0009f724  mov r6,r11
ram:0009f726  mov r7,r10
ram:0009f728  sxb r10
ram:0009f72a  mov r11,r6
ram:0009f72c  mov r10,r17
ram:0009f72e  mov r17,r7
ram:0009f730  mov 0x1,r8
ram:0009f732  jarl 0x0009f73e,lp
ram:0009f736  ld.w 0x0[sp],lp
ram:0009f73a  add 0x4,sp
ram:0009f73c  jmp [lp]
*/
