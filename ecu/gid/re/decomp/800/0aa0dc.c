// FUN_ram_000aa0dc @ ram:000aa0dc  (10 bytes)

void FUN_ram_000aa0dc(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aa0dc  movea -0xe8a,r0,r17
ram:000aa0e0  set1 0x6,0x0[r17]
ram:000aa0e4  jmp [lp]
*/
