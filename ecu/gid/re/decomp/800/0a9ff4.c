// FUN_ram_000a9ff4 @ ram:000a9ff4  (38 bytes)

void FUN_ram_000a9ff4(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0xf9 | 1;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 7;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0xf8;
  return;
}


/* ---- disassembly ----
ram:000a9ff4  set1 0x0,-0xbde[r0]
ram:000a9ff8  set1 0x0,-0xbbe[r0]
ram:000a9ffc  clr1 0x0,-0xbfe[r0]
ram:000aa000  clr1 0x1,-0xbde[r0]
ram:000aa004  set1 0x1,-0xbbe[r0]
ram:000aa008  clr1 0x1,-0xbfe[r0]
ram:000aa00c  clr1 0x2,-0xbde[r0]
ram:000aa010  set1 0x2,-0xbbe[r0]
ram:000aa014  clr1 0x2,-0xbfe[r0]
ram:000aa018  jmp [lp]
*/
