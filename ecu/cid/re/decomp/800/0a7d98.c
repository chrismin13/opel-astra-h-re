// can_port_init @ ram:000a7d98  (66 bytes)

/* CAN pins */

void can_port_init(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0xc5 | 5;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0xcf | 0xf;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf | 10;
  return;
}


/* ---- disassembly ----
ram:000a7d98  set1 0x0,-0xbe0[r0]
ram:000a7d9c  set1 0x0,-0xbc0[r0]
ram:000a7da0  set1 0x1,-0xc00[r0]
ram:000a7da4  set1 0x1,-0xbc0[r0]
ram:000a7da8  clr1 0x1,-0xbe0[r0]
ram:000a7dac  set1 0x2,-0xbe0[r0]
ram:000a7db0  set1 0x2,-0xbc0[r0]
ram:000a7db4  set1 0x3,-0xc00[r0]
ram:000a7db8  set1 0x3,-0xbc0[r0]
ram:000a7dbc  clr1 0x3,-0xbe0[r0]
ram:000a7dc0  clr1 0x4,-0xbe0[r0]
ram:000a7dc4  clr1 0x4,-0xbc0[r0]
ram:000a7dc8  clr1 0x5,-0xbe0[r0]
ram:000a7dcc  clr1 0x5,-0xbc0[r0]
ram:000a7dd0  clr1 0x5,-0xc00[r0]
ram:000a7dd4  clr1 0x4,-0xc00[r0]
ram:000a7dd8  jmp [lp]
*/
