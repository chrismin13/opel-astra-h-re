// ms_gateway_tx_on @ ram:000146e6  (28 bytes)

/* Own node in the ring: gateway frames on */

void ms_gateway_tx_on(void)

{
  il_tx_start(0);
  il_tx_connect(0,0);
  return;
}


/* ---- disassembly ----
ram:000146e6  add -0x4,sp
ram:000146e8  st.w lp,0x0[sp]
ram:000146ec  mov 0x0,r6
ram:000146ee  jarl 0x00010798,lp
ram:000146f2  mov 0x0,r6
ram:000146f4  mov 0x0,r7
ram:000146f6  jarl 0x0001121e,lp
ram:000146fa  ld.w 0x0[sp],lp
ram:000146fe  add 0x4,sp
ram:00014700  jmp [lp]
*/
