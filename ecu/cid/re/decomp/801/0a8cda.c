// uart_tx_irq_off @ ram:000a8cda  (10 bytes)

/* Interrupt disable */

void uart_tx_irq_off(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a8cda  movea -0xe90,r0,r17
ram:000a8cde  set1 0x6,0x0[r17]
ram:000a8ce2  jmp [lp]
*/
