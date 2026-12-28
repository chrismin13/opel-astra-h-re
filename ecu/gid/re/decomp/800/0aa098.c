// FUN_ram_000aa098 @ ram:000aa098  (34 bytes)

void FUN_ram_000aa098(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aa098  movea -0xe8c,r0,r17
ram:000aa09c  ld.bu 0x0[r17],r16
ram:000aa0a0  ori 0x3,r16,r16
ram:000aa0a4  st.b r16,0x0[r17]
ram:000aa0a8  movea -0xe8c,r0,r15
ram:000aa0ac  ld.bu 0x0[r15],r14
ram:000aa0b0  andi 0xbf,r14,r14
ram:000aa0b4  st.b r14,0x0[r15]
ram:000aa0b8  jmp [lp]
*/
