// i2c_init @ ram:000a6aa8  (42 bytes)

/* P2.3 data, P2.4 clock */

void i2c_init(void)

{
  DAT_ram_fffff444 = DAT_ram_fffff444 & 0xf7;
  DAT_ram_fffff404 = DAT_ram_fffff404 & 0xe7;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7;
  DAT_ram_010c2850 = 0;
  return;
}


/* ---- disassembly ----
ram:000a6aa8  clr1 0x3,-0xbbc[r0]
ram:000a6aac  clr1 0x3,-0xbbc[r0]
ram:000a6ab0  movea -0xbfc,r0,r17
ram:000a6ab4  ld.bu 0x0[r17],r16
ram:000a6ab8  andi 0xe7,r16,r16
ram:000a6abc  st.b r16,0x0[r17]
ram:000a6ac0  clr1 0x3,-0xbdc[r0]
ram:000a6ac4  clr1 0x4,-0xbdc[r0]
ram:000a6ac8  movhi 0x10c,r0,r1
ram:000a6acc  st.w r0,0x2850[r1]
ram:000a6ad0  jmp [lp]
*/
