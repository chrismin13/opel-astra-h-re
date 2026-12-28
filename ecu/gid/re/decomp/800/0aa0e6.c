// FUN_ram_000aa0e6 @ ram:000aa0e6  (10 bytes)

void FUN_ram_000aa0e6(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aa0e6  movea -0xe8c,r0,r17
ram:000aa0ea  set1 0x6,0x0[r17]
ram:000aa0ee  jmp [lp]
*/
