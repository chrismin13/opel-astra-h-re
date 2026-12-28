// FUN_ram_000aa076 @ ram:000aa076  (34 bytes)

void FUN_ram_000aa076(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aa076  movea -0xe8a,r0,r17
ram:000aa07a  ld.bu 0x0[r17],r16
ram:000aa07e  ori 0x3,r16,r16
ram:000aa082  st.b r16,0x0[r17]
ram:000aa086  movea -0xe8a,r0,r15
ram:000aa08a  ld.bu 0x0[r15],r14
ram:000aa08e  andi 0xbf,r14,r14
ram:000aa092  st.b r14,0x0[r15]
ram:000aa096  jmp [lp]
*/
