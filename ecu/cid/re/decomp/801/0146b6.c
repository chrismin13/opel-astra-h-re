// ms_gateway_tx_off @ ram:000146b6  (20 bytes)

/* Own node not in the ring: gateway frames off */

void ms_gateway_tx_off(void)

{
  il_tx_stop(0);
  return;
}


/* ---- disassembly ----
ram:000146b6  add -0x4,sp
ram:000146b8  st.w lp,0x0[sp]
ram:000146bc  mov 0x0,r6
ram:000146be  jarl 0x000109e8,lp
ram:000146c2  ld.w 0x0[sp],lp
ram:000146c6  add 0x4,sp
ram:000146c8  jmp [lp]
*/
