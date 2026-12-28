// FUN_ram_00067b98 @ ram:00067b98  (60 bytes)

undefined4 FUN_ram_00067b98(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005f3de(&DAT_ram_010289b4,*(undefined1 *)(*(int *)(param_2 + 4) + 8));
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  FUN_ram_0004e97e(*(undefined4 *)(param_1 + 0x78),uVar1,param_1);
  return 1;
}


/* ---- disassembly ----
ram:00067b98  add -0x8,sp
ram:00067b9a  st.w lp,0x4[sp]
ram:00067b9e  st.w r29,0x0[sp]
ram:00067ba2  ld.w 0x4[r7],r7
ram:00067ba6  mov r6,r29
ram:00067ba8  ld.bu 0x8[r7],r7
ram:00067bac  mov 0x10289b4,r6
ram:00067bb2  jarl 0x0005f3de,lp
ram:00067bb6  ld.w 0x78[r29],r6
ram:00067bba  st.w r10,0x7c[r29]
ram:00067bbe  mov r10,r7
ram:00067bc0  mov r29,r8
ram:00067bc2  jarl 0x0004e97e,lp
ram:00067bc6  ld.w 0x4[sp],lp
ram:00067bca  ld.w 0x0[sp],r29
ram:00067bce  mov 0x1,r10
ram:00067bd0  add 0x8,sp
ram:00067bd2  jmp [lp]
*/
