// uart2_tx_irq_off @ ram:000a8f7c  (10 bytes)

/* Interrupt disable */

void uart2_tx_irq_off(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a8f7c  movea -0xe8a,r0,r17
ram:000a8f80  set1 0x6,0x0[r17]
ram:000a8f84  jmp [lp]
*/
