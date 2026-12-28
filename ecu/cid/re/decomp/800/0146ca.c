// ms_gateway_rx_on @ ram:000146ca  (28 bytes)

/* Own node in the ring: receiving on */

void ms_gateway_rx_on(void)

{
  il_rx_start(0);
  il_rx_connect(0,0);
  return;
}


/* ---- disassembly ----
ram:000146ca  add -0x4,sp
ram:000146cc  st.w lp,0x0[sp]
ram:000146d0  mov 0x0,r6
ram:000146d2  jarl 0x0001040a,lp
ram:000146d6  mov 0x0,r6
ram:000146d8  mov 0x0,r7
ram:000146da  jarl 0x00011644,lp
ram:000146de  ld.w 0x0[sp],lp
ram:000146e2  add 0x4,sp
ram:000146e4  jmp [lp]
*/
