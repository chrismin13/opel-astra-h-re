// vn_sleep_confirm @ ram:000242f4  (42 bytes)

/* Always 1: LS-CAN may sleep */

undefined4 vn_sleep_confirm(undefined4 param_1)

{
  log_printf_to(DAT_ram_010d4904,4,"ApplNwmSleepConfirmation. Channel %x",param_1);
  return 1;
}


/* ---- disassembly ----
ram:000242f4  add -0x4,sp
ram:000242f6  st.w lp,0x0[sp]
ram:000242fa  mov r6,r10
ram:000242fc  movhi 0x10d,r0,r6
ram:00024300  ld.w 0x4904[r6],r6
ram:00024304  mov r10,r9
ram:00024306  mov 0x4,r7
ram:00024308  mov 0xbd8c4,r8
ram:0002430e  jarl 0x0002e4d6,lp
ram:00024312  mov 0x1,r11
ram:00024314  mov r11,r10
ram:00024316  ld.w 0x0[sp],lp
ram:0002431a  add 0x4,sp
ram:0002431c  jmp [lp]
*/
