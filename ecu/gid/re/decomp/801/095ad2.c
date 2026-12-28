// FUN_ram_00095ad2 @ ram:00095ad2  (44 bytes)

undefined2
FUN_ram_00095ad2(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00095ad2  add -0x4,sp
ram:00095ad4  st.w lp,0x0[sp]
ram:00095ad8  mov r6,r11
ram:00095ada  mov r7,r12
ram:00095adc  mov r8,r10
ram:00095ade  zxb r10
ram:00095ae0  mov r9,r13
ram:00095ae2  mov r11,r6
ram:00095ae4  mov r12,r7
ram:00095ae6  mov r10,r17
ram:00095ae8  mov r17,r8
ram:00095aea  mov r13,r9
ram:00095aec  jarl 0x0008f2f2,lp
ram:00095af0  mov r10,r11
ram:00095af2  zxh r11
ram:00095af4  mov r11,r10
ram:00095af6  ld.w 0x0[sp],lp
ram:00095afa  add 0x4,sp
ram:00095afc  jmp [lp]
*/
