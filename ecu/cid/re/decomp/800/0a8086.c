// uart2_rx_irq_on @ ram:000a8086  (34 bytes)

/* Interrupt enable, second serial line */

void uart2_rx_irq_on(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8086  movea -0xe8c,r0,r17
ram:000a808a  ld.bu 0x0[r17],r16
ram:000a808e  ori 0x3,r16,r16
ram:000a8092  st.b r16,0x0[r17]
ram:000a8096  movea -0xe8c,r0,r15
ram:000a809a  ld.bu 0x0[r15],r14
ram:000a809e  andi 0xbf,r14,r14
ram:000a80a2  st.b r14,0x0[r15]
ram:000a80a6  jmp [lp]
*/
