// FUN_ram_00096614 @ ram:00096614  (44 bytes)

undefined2
FUN_ram_00096614(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00096614  add -0x4,sp
ram:00096616  st.w lp,0x0[sp]
ram:0009661a  mov r6,r11
ram:0009661c  mov r7,r12
ram:0009661e  mov r8,r10
ram:00096620  zxb r10
ram:00096622  mov r9,r13
ram:00096624  mov r11,r6
ram:00096626  mov r12,r7
ram:00096628  mov r10,r17
ram:0009662a  mov r17,r8
ram:0009662c  mov r13,r9
ram:0009662e  jarl 0x0008f2f2,lp
ram:00096632  mov r10,r11
ram:00096634  zxh r11
ram:00096636  mov r11,r10
ram:00096638  ld.w 0x0[sp],lp
ram:0009663c  add 0x4,sp
ram:0009663e  jmp [lp]
*/
