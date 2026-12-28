// CCounterParkHeater_StaticInit @ ram:0007b0ea  (26 bytes)

/* Binds the singleton */

void CCounterParkHeater_StaticInit(void)

{
  DAT_ram_010b573c = ParkHeaterCounter_get();
  return;
}


/* ---- disassembly ----
ram:0007b0ea  add -0x4,sp
ram:0007b0ec  st.w lp,0x0[sp]
ram:0007b0f0  jarl 0x00070336,lp
ram:0007b0f4  movhi 0x10b,r0,r1
ram:0007b0f8  st.w r10,0x573c[r1]
ram:0007b0fc  ld.w 0x0[sp],lp
ram:0007b100  add 0x4,sp
ram:0007b102  jmp [lp]
*/
