// FUN_ram_000a9dec @ ram:000a9dec  (26 bytes)

void FUN_ram_000a9dec(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a9dec  movea -0xe90,r0,r17
ram:000a9df0  set1 0x0,0x0[r17]
ram:000a9df4  movea -0xe90,r0,r16
ram:000a9df8  ld.bu 0x0[r16],r15
ram:000a9dfc  andi 0xbf,r15,r15
ram:000a9e00  st.b r15,0x0[r16]
ram:000a9e04  jmp [lp]
*/
