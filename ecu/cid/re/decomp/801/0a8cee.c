// uart_port_init @ ram:000a8cee  (26 bytes)

/* Pins */

void uart_port_init(void)

{
  DAT_ram_fffff422 = DAT_ram_fffff422 & 0x7f | 0x40;
  DAT_ram_fffff442 = DAT_ram_fffff442 | 0xc0;
  DAT_ram_fffff402 = DAT_ram_fffff402 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000a8cee  set1 0x6,-0xbde[r0]
ram:000a8cf2  set1 0x6,-0xbbe[r0]
ram:000a8cf6  clr1 0x6,-0xbfe[r0]
ram:000a8cfa  clr1 0x7,-0xbde[r0]
ram:000a8cfe  set1 0x7,-0xbbe[r0]
ram:000a8d02  clr1 0x7,-0xbfe[r0]
ram:000a8d06  jmp [lp]
*/
