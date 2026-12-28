// uart2_err_irq_on @ ram:000a80a8  (34 bytes)

/* Interrupt enable, second serial line */

void uart2_err_irq_on(void)

{
  DAT_ram_fffff172 = DAT_ram_fffff172 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a80a8  movea -0xe8e,r0,r17
ram:000a80ac  ld.bu 0x0[r17],r16
ram:000a80b0  ori 0x3,r16,r16
ram:000a80b4  st.b r16,0x0[r17]
ram:000a80b8  movea -0xe8e,r0,r15
ram:000a80bc  ld.bu 0x0[r15],r14
ram:000a80c0  andi 0xbf,r14,r14
ram:000a80c4  st.b r14,0x0[r15]
ram:000a80c8  jmp [lp]
*/
