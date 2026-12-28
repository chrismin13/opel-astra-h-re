// can_rx_overrun @ ram:00024084  (22 bytes)

/* Receive overrun */

void can_rx_overrun(int param_1)

{
  if (param_1 == 0) {
    ms_bus_msg_lost();
  }
  return;
}


/* ---- disassembly ----
ram:00024084  add -0x4,sp
ram:00024086  st.w lp,0x0[sp]
ram:0002408a  cmp r0,r6
ram:0002408c  bne 0x00024092
ram:0002408e  jarl 0x0001447c,lp
ram:00024092  LAB_ram_00024092: ld.w 0x0[sp],lp
ram:00024096  add 0x4,sp
ram:00024098  jmp [lp]
*/
