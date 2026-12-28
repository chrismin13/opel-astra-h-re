// diag2_send_response @ ram:00041e6a  (22 bytes)

/* Queues the answer on LS-CAN */

void diag2_send_response(void)

{
  can_transmit(0x1f);
  return;
}


/* ---- disassembly ----
ram:00041e6a  add -0x4,sp
ram:00041e6c  st.w lp,0x0[sp]
ram:00041e70  movea 0x1f,r0,r6
ram:00041e74  jarl 0x0000b08e,lp
ram:00041e78  ld.w 0x0[sp],lp
ram:00041e7c  add 0x4,sp
ram:00041e7e  jmp [lp]
*/
