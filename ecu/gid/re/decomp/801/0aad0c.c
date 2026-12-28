// FUN_ram_000aad0c @ ram:000aad0c  (26 bytes)

void FUN_ram_000aad0c(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0x7f | 0x40;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 0xc0;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000aad0c  set1 0x6,-0xbde[r0]
ram:000aad10  set1 0x6,-0xbbe[r0]
ram:000aad14  clr1 0x6,-0xbfe[r0]
ram:000aad18  clr1 0x7,-0xbde[r0]
ram:000aad1c  set1 0x7,-0xbbe[r0]
ram:000aad20  clr1 0x7,-0xbfe[r0]
ram:000aad24  jmp [lp]
*/
