// FUN_ram_000ba85e @ ram:000ba85e  (18 bytes)

void FUN_ram_000ba85e(void)

{
  DAT_ram_010454bc = &PTR_FUN_ram_000ba880_ram_000f1838;
  return;
}


/* ---- disassembly ----
ram:000ba85e  movhi 0xf,r0,r17
ram:000ba862  movea 0x1838,r17,r17
ram:000ba866  movhi 0x104,r0,r1
ram:000ba86a  st.w r17,0x54bc[r1]
ram:000ba86e  jmp [lp]
*/
