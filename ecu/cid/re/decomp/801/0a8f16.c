// uart2_tx_irq_on @ ram:000a8f16  (34 bytes)

/* Interrupt enable, second serial line */

void uart2_tx_irq_on(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8f16  movea -0xe8a,r0,r17
ram:000a8f1a  ld.bu 0x0[r17],r16
ram:000a8f1e  ori 0x3,r16,r16
ram:000a8f22  st.b r16,0x0[r17]
ram:000a8f26  movea -0xe8a,r0,r15
ram:000a8f2a  ld.bu 0x0[r15],r14
ram:000a8f2e  andi 0xbf,r14,r14
ram:000a8f32  st.b r14,0x0[r15]
ram:000a8f36  jmp [lp]
*/
