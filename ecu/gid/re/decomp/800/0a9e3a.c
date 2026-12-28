// FUN_ram_000a9e3a @ ram:000a9e3a  (10 bytes)

void FUN_ram_000a9e3a(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a9e3a  movea -0xe90,r0,r17
ram:000a9e3e  set1 0x6,0x0[r17]
ram:000a9e42  jmp [lp]
*/
