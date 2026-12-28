// uart2_rx_irq_off @ ram:000a80d4  (10 bytes)

/* Interrupt disable */

void uart2_rx_irq_off(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a80d4  movea -0xe8c,r0,r17
ram:000a80d8  set1 0x6,0x0[r17]
ram:000a80dc  jmp [lp]
*/
