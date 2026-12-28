// vn_on_sleep @ ram:0002400a  (66 bytes)

/* LS-CAN went to sleep */

void vn_on_sleep(int param_1)

{
  log_printf_to(DAT_ram_010d4904,4,"ApplNwmSleep channel %x",param_1);
  if (param_1 == 1) {
    gw_on_170_timeout();
    cs_post_message(0x86,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0002400a  add -0x8,sp
ram:0002400c  st.w lp,0x4[sp]
ram:00024010  st.w r29,0x0[sp]
ram:00024014  mov r6,r29
ram:00024016  movhi 0x10d,r0,r6
ram:0002401a  ld.w 0x4904[r6],r6
ram:0002401e  mov r29,r9
ram:00024020  mov 0x4,r7
ram:00024022  mov 0xbd7b0,r8
ram:00024028  jarl 0x0002e4d6,lp
ram:0002402c  cmp 0x1,r29
ram:0002402e  bne 0x00024040
ram:00024030  jarl 0x00025db4,lp
ram:00024034  movea 0x86,r0,r6
ram:00024038  mov 0x0,r7
ram:0002403a  mov 0x0,r8
ram:0002403c  jarl 0x00039c00,lp
ram:00024040  LAB_ram_00024040: ld.w 0x4[sp],lp
ram:00024044  ld.w 0x0[sp],r29
ram:00024048  add 0x8,sp
ram:0002404a  jmp [lp]
*/
