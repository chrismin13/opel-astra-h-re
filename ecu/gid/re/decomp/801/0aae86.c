// FUN_ram_000aae86 @ ram:000aae86  (34 bytes)

void FUN_ram_000aae86(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aae86  movea -0xe9a,r0,r17
ram:000aae8a  ld.bu 0x0[r17],r16
ram:000aae8e  ori 0x3,r16,r16
ram:000aae92  st.b r16,0x0[r17]
ram:000aae96  movea -0xe9a,r0,r15
ram:000aae9a  ld.bu 0x0[r15],r14
ram:000aae9e  andi 0xbf,r14,r14
ram:000aaea2  st.b r14,0x0[r15]
ram:000aaea6  jmp [lp]
*/
