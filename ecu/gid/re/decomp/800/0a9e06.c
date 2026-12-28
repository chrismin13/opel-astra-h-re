// FUN_ram_000a9e06 @ ram:000a9e06  (26 bytes)

void FUN_ram_000a9e06(void)

{
  DAT_ram_fffff16e = DAT_ram_fffff16e & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a9e06  movea -0xe92,r0,r17
ram:000a9e0a  set1 0x0,0x0[r17]
ram:000a9e0e  movea -0xe92,r0,r16
ram:000a9e12  ld.bu 0x0[r16],r15
ram:000a9e16  andi 0xbf,r15,r15
ram:000a9e1a  st.b r15,0x0[r16]
ram:000a9e1e  jmp [lp]
*/
