// uart2_port_init @ ram:000a8f90  (26 bytes)

/* Pins of the picture line from the radio */

void uart2_port_init(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0x7f | 0x40;
  DAT_ram_fffff440 = DAT_ram_fffff440 | 0xc0;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0x3f;
  return;
}


/* ---- disassembly ----
ram:000a8f90  set1 0x6,-0xbe0[r0]
ram:000a8f94  set1 0x6,-0xbc0[r0]
ram:000a8f98  clr1 0x6,-0xc00[r0]
ram:000a8f9c  clr1 0x7,-0xbe0[r0]
ram:000a8fa0  set1 0x7,-0xbc0[r0]
ram:000a8fa4  clr1 0x7,-0xc00[r0]
ram:000a8fa8  jmp [lp]
*/
