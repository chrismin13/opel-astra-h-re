// CCounterFuel_StaticInit @ ram:0007afb8  (26 bytes)

/* Binds the singleton */

void CCounterFuel_StaticInit(void)

{
  fuel_counter = FuelCounter_get();
  return;
}


/* ---- disassembly ----
ram:0007afb8  add -0x4,sp
ram:0007afba  st.w lp,0x0[sp]
ram:0007afbe  jarl 0x000702a6,lp
ram:0007afc2  movhi 0x10b,r0,r1
ram:0007afc6  st.w r10,0x5738[r1]
ram:0007afca  ld.w 0x0[sp],lp
ram:0007afce  add 0x4,sp
ram:0007afd0  jmp [lp]
*/
