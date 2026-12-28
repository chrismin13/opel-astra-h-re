// uart_port_init @ ram:000a7e3c  (26 bytes)

/* Pins */

void uart_port_init(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0x7f | 0x40;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 0xc0;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000a7e3c  set1 0x6,-0xbde[r0]
ram:000a7e40  set1 0x6,-0xbbe[r0]
ram:000a7e44  clr1 0x6,-0xbfe[r0]
ram:000a7e48  clr1 0x7,-0xbde[r0]
ram:000a7e4c  set1 0x7,-0xbbe[r0]
ram:000a7e50  clr1 0x7,-0xbfe[r0]
ram:000a7e54  jmp [lp]
*/
