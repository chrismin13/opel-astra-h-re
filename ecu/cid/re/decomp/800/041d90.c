// diag2_send_response @ ram:00041d90  (22 bytes)

/* Queues the answer on LS-CAN */

void diag2_send_response(void)

{
  can_transmit(0x1f);
  return;
}


/* ---- disassembly ----
ram:00041d90  add -0x4,sp
ram:00041d92  st.w lp,0x0[sp]
ram:00041d96  movea 0x1f,r0,r6
ram:00041d9a  jarl 0x0000b08e,lp
ram:00041d9e  ld.w 0x0[sp],lp
ram:00041da2  add 0x4,sp
ram:00041da4  jmp [lp]
*/
