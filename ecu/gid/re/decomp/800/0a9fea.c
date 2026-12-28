// FUN_ram_000a9fea @ ram:000a9fea  (10 bytes)

void FUN_ram_000a9fea(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a9fea  movea -0xe9a,r0,r17
ram:000a9fee  set1 0x6,0x0[r17]
ram:000a9ff2  jmp [lp]
*/
