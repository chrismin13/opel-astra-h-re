// uart2_rx_irq_off @ ram:000a8f86  (10 bytes)

/* Interrupt disable */

void uart2_rx_irq_off(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a8f86  movea -0xe8c,r0,r17
ram:000a8f8a  set1 0x6,0x0[r17]
ram:000a8f8e  jmp [lp]
*/
