// FUN_ram_000aacde @ ram:000aacde  (26 bytes)

void FUN_ram_000aacde(void)

{
  DAT_ram_fffff16c = DAT_ram_fffff16c & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000aacde  movea -0xe94,r0,r17
ram:000aace2  set1 0x0,0x0[r17]
ram:000aace6  movea -0xe94,r0,r16
ram:000aacea  ld.bu 0x0[r16],r15
ram:000aacee  andi 0xbf,r15,r15
ram:000aacf2  st.b r15,0x0[r16]
ram:000aacf6  jmp [lp]
*/
