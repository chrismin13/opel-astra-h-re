// spi_port_init @ ram:000a8e94  (38 bytes)

/* Pins */

void spi_port_init(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0xf9 | 1;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 7;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0xf8;
  return;
}


/* ---- disassembly ----
ram:000a8e94  set1 0x0,-0xbde[r0]
ram:000a8e98  set1 0x0,-0xbbe[r0]
ram:000a8e9c  clr1 0x0,-0xbfe[r0]
ram:000a8ea0  clr1 0x1,-0xbde[r0]
ram:000a8ea4  set1 0x1,-0xbbe[r0]
ram:000a8ea8  clr1 0x1,-0xbfe[r0]
ram:000a8eac  clr1 0x2,-0xbde[r0]
ram:000a8eb0  set1 0x2,-0xbbe[r0]
ram:000a8eb4  clr1 0x2,-0xbfe[r0]
ram:000a8eb8  jmp [lp]
*/
