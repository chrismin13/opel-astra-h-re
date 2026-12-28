// uart_err_irq_on @ ram:000a7e0e  (26 bytes)

/* Interrupt enable */

void uart_err_irq_on(void)

{
  DAT_ram_fffff16c = DAT_ram_fffff16c & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a7e0e  movea -0xe94,r0,r17
ram:000a7e12  set1 0x0,0x0[r17]
ram:000a7e16  movea -0xe94,r0,r16
ram:000a7e1a  ld.bu 0x0[r16],r15
ram:000a7e1e  andi 0xbf,r15,r15
ram:000a7e22  st.b r15,0x0[r16]
ram:000a7e26  jmp [lp]
*/
