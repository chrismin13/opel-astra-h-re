// FUN_ram_000a7c3e @ ram:000a7c3e  (42 bytes)

void FUN_ram_000a7c3e(void)

{
  DAT_ram_fffff444 = DAT_ram_fffff444 & 0xf7;
  DAT_ram_fffff404 = DAT_ram_fffff404 & 0xe7;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7;
  DAT_ram_01041930 = 0;
  return;
}


/* ---- disassembly ----
ram:000a7c3e  clr1 0x3,-0xbbc[r0]
ram:000a7c42  clr1 0x3,-0xbbc[r0]
ram:000a7c46  movea -0xbfc,r0,r17
ram:000a7c4a  ld.bu 0x0[r17],r16
ram:000a7c4e  andi 0xe7,r16,r16
ram:000a7c52  st.b r16,0x0[r17]
ram:000a7c56  clr1 0x3,-0xbdc[r0]
ram:000a7c5a  clr1 0x4,-0xbdc[r0]
ram:000a7c5e  movhi 0x104,r0,r1
ram:000a7c62  st.w r0,0x1930[r1]
ram:000a7c66  jmp [lp]
*/
