// FUN_ram_000aafae @ ram:000aafae  (26 bytes)

void FUN_ram_000aafae(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0x7f | 0x40;
  DAT_ram_fffff440 = DAT_ram_fffff440 | 0xc0;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000aafae  set1 0x6,-0xbe0[r0]
ram:000aafb2  set1 0x6,-0xbc0[r0]
ram:000aafb6  clr1 0x6,-0xc00[r0]
ram:000aafba  clr1 0x7,-0xbe0[r0]
ram:000aafbe  set1 0x7,-0xbc0[r0]
ram:000aafc2  clr1 0x7,-0xc00[r0]
ram:000aafc6  jmp [lp]
*/
