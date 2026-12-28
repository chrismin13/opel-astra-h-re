// FUN_ram_00024450 @ ram:00024450  (42 bytes)

undefined4 FUN_ram_00024450(undefined4 param_1)

{
  FUN_ram_0002f008(DAT_ram_01044e10,4,"ApplNwmSleepConfirmation. Channel %x",param_1);
  return 1;
}


/* ---- disassembly ----
ram:00024450  add -0x4,sp
ram:00024452  st.w lp,0x0[sp]
ram:00024456  mov r6,r10
ram:00024458  movhi 0x104,r0,r6
ram:0002445c  ld.w 0x4e10[r6],r6
ram:00024460  mov r10,r9
ram:00024462  mov 0x4,r7
ram:00024464  mov 0xc2368,r8
ram:0002446a  jarl 0x0002f008,lp
ram:0002446e  mov 0x1,r11
ram:00024470  mov r11,r10
ram:00024472  ld.w 0x0[sp],lp
ram:00024476  add 0x4,sp
ram:00024478  jmp [lp]
*/
