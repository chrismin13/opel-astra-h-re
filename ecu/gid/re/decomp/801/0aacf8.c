// FUN_ram_000aacf8 @ ram:000aacf8  (10 bytes)

void FUN_ram_000aacf8(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aacf8  movea -0xe90,r0,r17
ram:000aacfc  set1 0x6,0x0[r17]
ram:000aad00  jmp [lp]
*/
