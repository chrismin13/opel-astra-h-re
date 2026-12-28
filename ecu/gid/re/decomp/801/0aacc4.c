// FUN_ram_000aacc4 @ ram:000aacc4  (26 bytes)

void FUN_ram_000aacc4(void)

{
  DAT_ram_fffff16e = DAT_ram_fffff16e & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000aacc4  movea -0xe92,r0,r17
ram:000aacc8  set1 0x0,0x0[r17]
ram:000aaccc  movea -0xe92,r0,r16
ram:000aacd0  ld.bu 0x0[r16],r15
ram:000aacd4  andi 0xbf,r15,r15
ram:000aacd8  st.b r15,0x0[r16]
ram:000aacdc  jmp [lp]
*/
