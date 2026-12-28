// uart_rx_irq_on @ ram:000a8ca6  (26 bytes)

/* Interrupt enable */

void uart_rx_irq_on(void)

{
  DAT_ram_fffff16e = DAT_ram_fffff16e & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a8ca6  movea -0xe92,r0,r17
ram:000a8caa  set1 0x0,0x0[r17]
ram:000a8cae  movea -0xe92,r0,r16
ram:000a8cb2  ld.bu 0x0[r16],r15
ram:000a8cb6  andi 0xbf,r15,r15
ram:000a8cba  st.b r15,0x0[r16]
ram:000a8cbe  jmp [lp]
*/
