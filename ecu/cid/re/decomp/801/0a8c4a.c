// can_port_init @ ram:000a8c4a  (66 bytes)

/* CAN pins */

void can_port_init(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0xc5 | 5;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0xcf | 0xf;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf | 10;
  return;
}


/* ---- disassembly ----
ram:000a8c4a  set1 0x0,-0xbe0[r0]
ram:000a8c4e  set1 0x0,-0xbc0[r0]
ram:000a8c52  set1 0x1,-0xc00[r0]
ram:000a8c56  set1 0x1,-0xbc0[r0]
ram:000a8c5a  clr1 0x1,-0xbe0[r0]
ram:000a8c5e  set1 0x2,-0xbe0[r0]
ram:000a8c62  set1 0x2,-0xbc0[r0]
ram:000a8c66  set1 0x3,-0xc00[r0]
ram:000a8c6a  set1 0x3,-0xbc0[r0]
ram:000a8c6e  clr1 0x3,-0xbe0[r0]
ram:000a8c72  clr1 0x4,-0xbe0[r0]
ram:000a8c76  clr1 0x4,-0xbc0[r0]
ram:000a8c7a  clr1 0x5,-0xbe0[r0]
ram:000a8c7e  clr1 0x5,-0xbc0[r0]
ram:000a8c82  clr1 0x5,-0xc00[r0]
ram:000a8c86  clr1 0x4,-0xc00[r0]
ram:000a8c8a  jmp [lp]
*/
