// FUN_ram_00032e78 @ ram:00032e78  (40 bytes)

void FUN_ram_00032e78(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_ram_000333a2(&DAT_ram_01003f80,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00032e78  add -0x4,sp
ram:00032e7a  st.w lp,0x0[sp]
ram:00032e7e  mov r6,r11
ram:00032e80  mov r7,r12
ram:00032e82  mov r8,r10
ram:00032e84  zxb r10
ram:00032e86  mov r11,r7
ram:00032e88  mov r12,r8
ram:00032e8a  mov r10,r17
ram:00032e8c  mov r17,r9
ram:00032e8e  mov 0x1003f80,r6
ram:00032e94  jarl 0x000333a2,lp
ram:00032e98  ld.w 0x0[sp],lp
ram:00032e9c  add 0x4,sp
ram:00032e9e  jmp [lp]
*/
