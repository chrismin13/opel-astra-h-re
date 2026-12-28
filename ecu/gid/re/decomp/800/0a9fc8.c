// FUN_ram_000a9fc8 @ ram:000a9fc8  (34 bytes)

void FUN_ram_000a9fc8(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a9fc8  movea -0xe9a,r0,r17
ram:000a9fcc  ld.bu 0x0[r17],r16
ram:000a9fd0  ori 0x3,r16,r16
ram:000a9fd4  st.b r16,0x0[r17]
ram:000a9fd8  movea -0xe9a,r0,r15
ram:000a9fdc  ld.bu 0x0[r15],r14
ram:000a9fe0  andi 0xbf,r14,r14
ram:000a9fe4  st.b r14,0x0[r15]
ram:000a9fe8  jmp [lp]
*/
