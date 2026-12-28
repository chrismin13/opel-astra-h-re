// CCounterDistance_StaticInit @ ram:0007ad80  (26 bytes)

/* Binds the singleton */

void CCounterDistance_StaticInit(void)

{
  distance_counter = DistanceCounter_get();
  return;
}


/* ---- disassembly ----
ram:0007ad80  add -0x4,sp
ram:0007ad82  st.w lp,0x0[sp]
ram:0007ad86  jarl 0x0007020c,lp
ram:0007ad8a  movhi 0x10b,r0,r1
ram:0007ad8e  st.w r10,0x5734[r1]
ram:0007ad92  ld.w 0x0[sp],lp
ram:0007ad96  add 0x4,sp
ram:0007ad98  jmp [lp]
*/
