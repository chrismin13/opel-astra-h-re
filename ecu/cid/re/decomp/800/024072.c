// can_rx_overrun @ ram:00024072  (22 bytes)

/* Receive overrun */

void can_rx_overrun(int param_1)

{
  if (param_1 == 0) {
    ms_bus_msg_lost();
  }
  return;
}


/* ---- disassembly ----
ram:00024072  add -0x4,sp
ram:00024074  st.w lp,0x0[sp]
ram:00024078  cmp r0,r6
ram:0002407a  bne 0x00024080
ram:0002407c  jarl 0x0001447c,lp
ram:00024080  LAB_ram_00024080: ld.w 0x0[sp],lp
ram:00024084  add 0x4,sp
ram:00024086  jmp [lp]
*/
