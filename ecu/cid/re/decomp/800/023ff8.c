// vn_on_sleep @ ram:00023ff8  (66 bytes)

/* LS-CAN went to sleep */

void vn_on_sleep(int param_1)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApplNwmSleep channel %x",param_1);
  if (param_1 == 1) {
    gw_on_170_timeout();
    cs_post_message(0x86,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00023ff8  add -0x8,sp
ram:00023ffa  st.w lp,0x4[sp]
ram:00023ffe  st.w r29,0x0[sp]
ram:00024002  mov r6,r29
ram:00024004  movhi 0x10d,r0,r6
ram:00024008  ld.w 0x3fdc[r6],r6
ram:0002400c  mov r29,r9
ram:0002400e  mov 0x4,r7
ram:00024010  mov 0xbc8e4,r8
ram:00024016  jarl 0x0002e4c4,lp
ram:0002401a  cmp 0x1,r29
ram:0002401c  bne 0x0002402e
ram:0002401e  jarl 0x00025da2,lp
ram:00024022  movea 0x86,r0,r6
ram:00024026  mov 0x0,r7
ram:00024028  mov 0x0,r8
ram:0002402a  jarl 0x00039be2,lp
ram:0002402e  LAB_ram_0002402e: ld.w 0x4[sp],lp
ram:00024032  ld.w 0x0[sp],r29
ram:00024036  add 0x8,sp
ram:00024038  jmp [lp]
*/
