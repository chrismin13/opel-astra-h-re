// CCounterFuel_StaticInit @ ram:0007aa2e  (26 bytes)

/* Binds the singleton */

void CCounterFuel_StaticInit(void)

{
  fuel_counter = FuelCounter_get();
  return;
}


/* ---- disassembly ----
ram:0007aa2e  add -0x4,sp
ram:0007aa30  st.w lp,0x0[sp]
ram:0007aa34  jarl 0x00070102,lp
ram:0007aa38  movhi 0x10b,r0,r1
ram:0007aa3c  st.w r10,0x4e10[r1]
ram:0007aa40  ld.w 0x0[sp],lp
ram:0007aa44  add 0x4,sp
ram:0007aa46  jmp [lp]
*/
