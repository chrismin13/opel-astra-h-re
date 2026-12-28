// i2c_init @ ram:000a5bf6  (42 bytes)

/* P2.3 data, P2.4 clock */

void i2c_init(void)

{
  DAT_ram_fffff444 = DAT_ram_fffff444 & 0xf7;
  DAT_ram_fffff404 = DAT_ram_fffff404 & 0xe7;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7;
  DAT_ram_010c1f28 = 0;
  return;
}


/* ---- disassembly ----
ram:000a5bf6  clr1 0x3,-0xbbc[r0]
ram:000a5bfa  clr1 0x3,-0xbbc[r0]
ram:000a5bfe  movea -0xbfc,r0,r17
ram:000a5c02  ld.bu 0x0[r17],r16
ram:000a5c06  andi 0xe7,r16,r16
ram:000a5c0a  st.b r16,0x0[r17]
ram:000a5c0e  clr1 0x3,-0xbdc[r0]
ram:000a5c12  clr1 0x4,-0xbdc[r0]
ram:000a5c16  movhi 0x10c,r0,r1
ram:000a5c1a  st.w r0,0x1f28[r1]
ram:000a5c1e  jmp [lp]
*/
