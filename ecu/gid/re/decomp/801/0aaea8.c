// FUN_ram_000aaea8 @ ram:000aaea8  (10 bytes)

void FUN_ram_000aaea8(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aaea8  movea -0xe9a,r0,r17
ram:000aaeac  set1 0x6,0x0[r17]
ram:000aaeb0  jmp [lp]
*/
