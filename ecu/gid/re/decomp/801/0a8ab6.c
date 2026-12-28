// FUN_ram_000a8ab6 @ ram:000a8ab6  (42 bytes)

void FUN_ram_000a8ab6(void)

{
  DAT_ram_fffff444 = DAT_ram_fffff444 & 0xf7;
  DAT_ram_fffff404 = DAT_ram_fffff404 & 0xe7;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7;
  DAT_ram_01042258 = 0;
  return;
}


/* ---- disassembly ----
ram:000a8ab6  clr1 0x3,-0xbbc[r0]
ram:000a8aba  clr1 0x3,-0xbbc[r0]
ram:000a8abe  movea -0xbfc,r0,r17
ram:000a8ac2  ld.bu 0x0[r17],r16
ram:000a8ac6  andi 0xe7,r16,r16
ram:000a8aca  st.b r16,0x0[r17]
ram:000a8ace  clr1 0x3,-0xbdc[r0]
ram:000a8ad2  clr1 0x4,-0xbdc[r0]
ram:000a8ad6  movhi 0x104,r0,r1
ram:000a8ada  st.w r0,0x2258[r1]
ram:000a8ade  jmp [lp]
*/
