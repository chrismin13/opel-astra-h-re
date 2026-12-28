// uart2_err_irq_on @ ram:000a8f5a  (34 bytes)

/* Interrupt enable, second serial line */

void uart2_err_irq_on(void)

{
  DAT_ram_fffff172 = DAT_ram_fffff172 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8f5a  movea -0xe8e,r0,r17
ram:000a8f5e  ld.bu 0x0[r17],r16
ram:000a8f62  ori 0x3,r16,r16
ram:000a8f66  st.b r16,0x0[r17]
ram:000a8f6a  movea -0xe8e,r0,r15
ram:000a8f6e  ld.bu 0x0[r15],r14
ram:000a8f72  andi 0xbf,r14,r14
ram:000a8f76  st.b r14,0x0[r15]
ram:000a8f7a  jmp [lp]
*/
