// vn_sleep_confirm @ ram:000242e2  (42 bytes)

/* Always 1: LS-CAN may sleep */

undefined4 vn_sleep_confirm(undefined4 param_1)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApplNwmSleepConfirmation. Channel %x",param_1);
  return 1;
}


/* ---- disassembly ----
ram:000242e2  add -0x4,sp
ram:000242e4  st.w lp,0x0[sp]
ram:000242e8  mov r6,r10
ram:000242ea  movhi 0x10d,r0,r6
ram:000242ee  ld.w 0x3fdc[r6],r6
ram:000242f2  mov r10,r9
ram:000242f4  mov 0x4,r7
ram:000242f6  mov 0xbc9f8,r8
ram:000242fc  jarl 0x0002e4c4,lp
ram:00024300  mov 0x1,r11
ram:00024302  mov r11,r10
ram:00024304  ld.w 0x0[sp],lp
ram:00024308  add 0x4,sp
ram:0002430a  jmp [lp]
*/
