// FUN_ram_0009f91e @ ram:0009f91e  (32 bytes)

void FUN_ram_0009f91e(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0009f93e(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009f91e  add -0x4,sp
ram:0009f920  st.w lp,0x0[sp]
ram:0009f924  mov r6,r11
ram:0009f926  mov r7,r10
ram:0009f928  zxb r10
ram:0009f92a  mov r11,r6
ram:0009f92c  mov r10,r17
ram:0009f92e  mov r17,r7
ram:0009f930  mov 0x1,r8
ram:0009f932  jarl 0x0009f93e,lp
ram:0009f936  ld.w 0x0[sp],lp
ram:0009f93a  add 0x4,sp
ram:0009f93c  jmp [lp]
*/
