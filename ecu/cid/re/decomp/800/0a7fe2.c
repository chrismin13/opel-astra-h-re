// spi_port_init @ ram:000a7fe2  (38 bytes)

/* Pins */

void spi_port_init(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0xf9 | 1;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 7;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0xf8;
  return;
}


/* ---- disassembly ----
ram:000a7fe2  set1 0x0,-0xbde[r0]
ram:000a7fe6  set1 0x0,-0xbbe[r0]
ram:000a7fea  clr1 0x0,-0xbfe[r0]
ram:000a7fee  clr1 0x1,-0xbde[r0]
ram:000a7ff2  set1 0x1,-0xbbe[r0]
ram:000a7ff6  clr1 0x1,-0xbfe[r0]
ram:000a7ffa  clr1 0x2,-0xbde[r0]
ram:000a7ffe  set1 0x2,-0xbbe[r0]
ram:000a8002  clr1 0x2,-0xbfe[r0]
ram:000a8006  jmp [lp]
*/
