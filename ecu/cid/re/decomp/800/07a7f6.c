// CCounterDistance_StaticInit @ ram:0007a7f6  (26 bytes)

/* Binds the singleton */

void CCounterDistance_StaticInit(void)

{
  distance_counter = DistanceCounter_get();
  return;
}


/* ---- disassembly ----
ram:0007a7f6  add -0x4,sp
ram:0007a7f8  st.w lp,0x0[sp]
ram:0007a7fc  jarl 0x00070068,lp
ram:0007a800  movhi 0x10b,r0,r1
ram:0007a804  st.w r10,0x4e0c[r1]
ram:0007a808  ld.w 0x0[sp],lp
ram:0007a80c  add 0x4,sp
ram:0007a80e  jmp [lp]
*/
