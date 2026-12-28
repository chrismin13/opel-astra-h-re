// FUN_ram_000aac68 @ ram:000aac68  (66 bytes)

void FUN_ram_000aac68(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0xc5 | 5;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0xcf | 0xf;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf | 10;
  return;
}


/* ---- disassembly ----
ram:000aac68  set1 0x0,-0xbe0[r0]
ram:000aac6c  set1 0x0,-0xbc0[r0]
ram:000aac70  set1 0x1,-0xc00[r0]
ram:000aac74  set1 0x1,-0xbc0[r0]
ram:000aac78  clr1 0x1,-0xbe0[r0]
ram:000aac7c  set1 0x2,-0xbe0[r0]
ram:000aac80  set1 0x2,-0xbc0[r0]
ram:000aac84  set1 0x3,-0xc00[r0]
ram:000aac88  set1 0x3,-0xbc0[r0]
ram:000aac8c  clr1 0x3,-0xbe0[r0]
ram:000aac90  clr1 0x4,-0xbe0[r0]
ram:000aac94  clr1 0x4,-0xbc0[r0]
ram:000aac98  clr1 0x5,-0xbe0[r0]
ram:000aac9c  clr1 0x5,-0xbc0[r0]
ram:000aaca0  clr1 0x5,-0xc00[r0]
ram:000aaca4  clr1 0x4,-0xc00[r0]
ram:000aaca8  jmp [lp]
*/
