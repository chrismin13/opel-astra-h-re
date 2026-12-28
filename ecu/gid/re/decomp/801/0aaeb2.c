// FUN_ram_000aaeb2 @ ram:000aaeb2  (38 bytes)

void FUN_ram_000aaeb2(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0xf9 | 1;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 7;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0xf8;
  return;
}


/* ---- disassembly ----
ram:000aaeb2  set1 0x0,-0xbde[r0]
ram:000aaeb6  set1 0x0,-0xbbe[r0]
ram:000aaeba  clr1 0x0,-0xbfe[r0]
ram:000aaebe  clr1 0x1,-0xbde[r0]
ram:000aaec2  set1 0x1,-0xbbe[r0]
ram:000aaec6  clr1 0x1,-0xbfe[r0]
ram:000aaeca  clr1 0x2,-0xbde[r0]
ram:000aaece  set1 0x2,-0xbbe[r0]
ram:000aaed2  clr1 0x2,-0xbfe[r0]
ram:000aaed6  jmp [lp]
*/
