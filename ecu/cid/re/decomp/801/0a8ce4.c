// uart_rx_irq_off @ ram:000a8ce4  (10 bytes)

/* Interrupt disable */

void uart_rx_irq_off(void)

{
  DAT_ram_fffff16e = DAT_ram_fffff16e | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a8ce4  movea -0xe92,r0,r17
ram:000a8ce8  set1 0x6,0x0[r17]
ram:000a8cec  jmp [lp]
*/
