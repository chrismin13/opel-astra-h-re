// FUN_ram_000aacaa @ ram:000aacaa  (26 bytes)

void FUN_ram_000aacaa(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000aacaa  movea -0xe90,r0,r17
ram:000aacae  set1 0x0,0x0[r17]
ram:000aacb2  movea -0xe90,r0,r16
ram:000aacb6  ld.bu 0x0[r16],r15
ram:000aacba  andi 0xbf,r15,r15
ram:000aacbe  st.b r15,0x0[r16]
ram:000aacc2  jmp [lp]
*/
