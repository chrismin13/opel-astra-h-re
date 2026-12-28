// FUN_ram_000ba714 @ ram:000ba714  (18 bytes)

void FUN_ram_000ba714(void)

{
  DAT_ram_0104565c = FUN_ram_000ba22a;
  return;
}


/* ---- disassembly ----
ram:000ba714  movhi 0xc,r0,r17
ram:000ba718  movea -0x5dd6,r17,r17
ram:000ba71c  movhi 0x104,r0,r1
ram:000ba720  st.w r17,0x565c[r1]
ram:000ba724  jmp [lp]
*/
