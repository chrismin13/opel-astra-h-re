// uart2_rx_irq_on @ ram:000a8f38  (34 bytes)

/* Interrupt enable, second serial line */

void uart2_rx_irq_on(void)

{
  DAT_ram_fffff174 = DAT_ram_fffff174 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8f38  movea -0xe8c,r0,r17
ram:000a8f3c  ld.bu 0x0[r17],r16
ram:000a8f40  ori 0x3,r16,r16
ram:000a8f44  st.b r16,0x0[r17]
ram:000a8f48  movea -0xe8c,r0,r15
ram:000a8f4c  ld.bu 0x0[r15],r14
ram:000a8f50  andi 0xbf,r14,r14
ram:000a8f54  st.b r14,0x0[r15]
ram:000a8f58  jmp [lp]
*/
