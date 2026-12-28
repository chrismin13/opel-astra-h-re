// FUN_ram_000a6152 @ ram:000a6152  (26 bytes)

void FUN_ram_000a6152(void)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a | 4;
  DAT_ram_fffff44a = DAT_ram_fffff44a | 4;
  DAT_ram_fffff40a = DAT_ram_fffff40a & 0xfb;
  DAT_ram_fffff880 = DAT_ram_fffff880 & 0xf3;
  DAT_ram_fffff11a = 0;
  return;
}


/* ---- disassembly ----
ram:000a6152  set1 0x2,-0xbd6[r0]
ram:000a6156  set1 0x2,-0xbb6[r0]
ram:000a615a  clr1 0x2,-0xbf6[r0]
ram:000a615e  clr1 0x3,-0x780[r0]
ram:000a6162  clr1 0x2,-0x780[r0]
ram:000a6166  st.b r0,-0xee6[r0]
ram:000a616a  jmp [lp]
*/
