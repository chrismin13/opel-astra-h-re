// ms_gateway_rx_off @ ram:000146a2  (20 bytes)

/* Own node not in the ring: receiving off */

void ms_gateway_rx_off(void)

{
  il_rx_stop(0);
  return;
}


/* ---- disassembly ----
ram:000146a2  add -0x4,sp
ram:000146a4  st.w lp,0x0[sp]
ram:000146a8  mov 0x0,r6
ram:000146aa  jarl 0x00010950,lp
ram:000146ae  ld.w 0x0[sp],lp
ram:000146b2  add 0x4,sp
ram:000146b4  jmp [lp]
*/
