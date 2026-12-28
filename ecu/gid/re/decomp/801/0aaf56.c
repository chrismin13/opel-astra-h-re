// FUN_ram_000aaf56 @ ram:000aaf56  (34 bytes)

void FUN_ram_000aaf56(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aaf56  movea -0xe8c,r0,r17
ram:000aaf5a  ld.bu 0x0[r17],r16
ram:000aaf5e  ori 0x3,r16,r16
ram:000aaf62  st.b r16,0x0[r17]
ram:000aaf66  movea -0xe8c,r0,r15
ram:000aaf6a  ld.bu 0x0[r15],r14
ram:000aaf6e  andi 0xbf,r14,r14
ram:000aaf72  st.b r14,0x0[r15]
ram:000aaf76  jmp [lp]
*/
