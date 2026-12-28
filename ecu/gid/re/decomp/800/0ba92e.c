// FUN_ram_000ba92e @ ram:000ba92e  (14 bytes)

undefined4 FUN_ram_000ba92e(int param_1)

{
  return (&DAT_ram_010419f4)[param_1 * 3];
}


/* ---- disassembly ----
ram:000ba92e  mulhi 0xc,r6,r17
ram:000ba932  movhi 0x104,r17,r17
ram:000ba936  ld.w 0x19f4[r17],r10
ram:000ba93a  jmp [lp]
*/
