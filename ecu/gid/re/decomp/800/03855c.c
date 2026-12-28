// FUN_ram_0003855c @ ram:0003855c  (30 bytes)

void FUN_ram_0003855c(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_00038616(param_1,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0003855c  add -0x4,sp
ram:0003855e  st.w lp,0x0[sp]
ram:00038562  mov r6,r10
ram:00038564  mov r7,r12
ram:00038566  mov r10,r11
ram:00038568  mov r10,r6
ram:0003856a  mov r11,r7
ram:0003856c  mov r12,r8
ram:0003856e  jarl 0x00038616,lp
ram:00038572  ld.w 0x0[sp],lp
ram:00038576  add 0x4,sp
ram:00038578  jmp [lp]
*/
