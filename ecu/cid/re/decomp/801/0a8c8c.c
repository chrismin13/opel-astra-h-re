// uart_tx_irq_on @ ram:000a8c8c  (26 bytes)

/* Interrupt enable */

void uart_tx_irq_on(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a8c8c  movea -0xe90,r0,r17
ram:000a8c90  set1 0x0,0x0[r17]
ram:000a8c94  movea -0xe90,r0,r16
ram:000a8c98  ld.bu 0x0[r16],r15
ram:000a8c9c  andi 0xbf,r15,r15
ram:000a8ca0  st.b r15,0x0[r16]
ram:000a8ca4  jmp [lp]
*/
