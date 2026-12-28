// uart_err_irq_on @ ram:000a8cc0  (26 bytes)

/* Interrupt enable */

void uart_err_irq_on(void)

{
  DAT_ram_fffff16c = DAT_ram_fffff16c & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a8cc0  movea -0xe94,r0,r17
ram:000a8cc4  set1 0x0,0x0[r17]
ram:000a8cc8  movea -0xe94,r0,r16
ram:000a8ccc  ld.bu 0x0[r16],r15
ram:000a8cd0  andi 0xbf,r15,r15
ram:000a8cd4  st.b r15,0x0[r16]
ram:000a8cd8  jmp [lp]
*/
