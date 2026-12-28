// FUN_ram_000aae7c @ ram:000aae7c  (10 bytes)

void FUN_ram_000aae7c(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a | 0x40;
  return;
}


/* ---- disassembly ----
ram:000aae7c  movea -0xeb6,r0,r17
ram:000aae80  set1 0x6,0x0[r17]
ram:000aae84  jmp [lp]
*/
