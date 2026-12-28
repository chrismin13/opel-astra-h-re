// uart_tx_irq_on @ ram:000a7dda  (26 bytes)

/* Interrupt enable */

void uart_tx_irq_on(void)

{
  DAT_ram_fffff170 = DAT_ram_fffff170 & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a7dda  movea -0xe90,r0,r17
ram:000a7dde  set1 0x0,0x0[r17]
ram:000a7de2  movea -0xe90,r0,r16
ram:000a7de6  ld.bu 0x0[r16],r15
ram:000a7dea  andi 0xbf,r15,r15
ram:000a7dee  st.b r15,0x0[r16]
ram:000a7df2  jmp [lp]
*/
