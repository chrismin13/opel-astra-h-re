// FUN_ram_000a9e4e @ ram:000a9e4e  (26 bytes)

void FUN_ram_000a9e4e(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0x7f | 0x40;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 0xc0;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000a9e4e  set1 0x6,-0xbde[r0]
ram:000a9e52  set1 0x6,-0xbbe[r0]
ram:000a9e56  clr1 0x6,-0xbfe[r0]
ram:000a9e5a  clr1 0x7,-0xbde[r0]
ram:000a9e5e  set1 0x7,-0xbbe[r0]
ram:000a9e62  clr1 0x7,-0xbfe[r0]
ram:000a9e66  jmp [lp]
*/
