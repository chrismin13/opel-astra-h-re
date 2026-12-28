// FUN_ram_000a52da @ ram:000a52da  (26 bytes)

void FUN_ram_000a52da(void)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a | 4;
  DAT_ram_fffff44a = DAT_ram_fffff44a | 4;
  DAT_ram_fffff40a = DAT_ram_fffff40a & 0xfb;
  DAT_ram_fffff880 = DAT_ram_fffff880 & 0xf3;
  DAT_ram_fffff11a = 0;
  return;
}


/* ---- disassembly ----
ram:000a52da  set1 0x2,-0xbd6[r0]
ram:000a52de  set1 0x2,-0xbb6[r0]
ram:000a52e2  clr1 0x2,-0xbf6[r0]
ram:000a52e6  clr1 0x3,-0x780[r0]
ram:000a52ea  clr1 0x2,-0x780[r0]
ram:000a52ee  st.b r0,-0xee6[r0]
ram:000a52f2  jmp [lp]
*/
