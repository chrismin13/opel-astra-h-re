// FUN_ram_000ba02e @ ram:000ba02e  (18 bytes)

void FUN_ram_000ba02e(undefined4 *param_1)

{
  *param_1 = DAT_ram_01045780;
  DAT_ram_01045780 = param_1;
  return;
}


/* ---- disassembly ----
ram:000ba02e  movhi 0x104,r0,r1
ram:000ba032  ld.w 0x5780[r1],r17
ram:000ba036  st.w r17,0x0[r6]
ram:000ba03a  st.w r6,0x5780[r1]
ram:000ba03e  jmp [lp]
*/
