// CCounterParkHeater_StaticInit @ ram:0007ab60  (26 bytes)

/* Binds the singleton */

void CCounterParkHeater_StaticInit(void)

{
  DAT_ram_010b4e14 = ParkHeaterCounter_get();
  return;
}


/* ---- disassembly ----
ram:0007ab60  add -0x4,sp
ram:0007ab62  st.w lp,0x0[sp]
ram:0007ab66  jarl 0x00070192,lp
ram:0007ab6a  movhi 0x10b,r0,r1
ram:0007ab6e  st.w r10,0x4e14[r1]
ram:0007ab72  ld.w 0x0[sp],lp
ram:0007ab76  add 0x4,sp
ram:0007ab78  jmp [lp]
*/
