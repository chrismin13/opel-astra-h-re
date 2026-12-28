// FUN_ram_000aaf9a @ ram:000aaf9a  (10 bytes)

void FUN_ram_000aaf9a(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aaf9a  movea -0xe8a,r0,r17
ram:000aaf9e  set1 0x6,0x0[r17]
ram:000aafa2  jmp [lp]
*/
