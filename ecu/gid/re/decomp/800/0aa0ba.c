// FUN_ram_000aa0ba @ ram:000aa0ba  (34 bytes)

void FUN_ram_000aa0ba(void)

{
  DAT_ram_fffff172 = DAT_ram_fffff172 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aa0ba  movea -0xe8e,r0,r17
ram:000aa0be  ld.bu 0x0[r17],r16
ram:000aa0c2  ori 0x3,r16,r16
ram:000aa0c6  st.b r16,0x0[r17]
ram:000aa0ca  movea -0xe8e,r0,r15
ram:000aa0ce  ld.bu 0x0[r15],r14
ram:000aa0d2  andi 0xbf,r14,r14
ram:000aa0d6  st.b r14,0x0[r15]
ram:000aa0da  jmp [lp]
*/
