// uart2_tx_irq_on @ ram:000a8064  (34 bytes)

/* Interrupt enable, second serial line */

void uart2_tx_irq_on(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8064  movea -0xe8a,r0,r17
ram:000a8068  ld.bu 0x0[r17],r16
ram:000a806c  ori 0x3,r16,r16
ram:000a8070  st.b r16,0x0[r17]
ram:000a8074  movea -0xe8a,r0,r15
ram:000a8078  ld.bu 0x0[r15],r14
ram:000a807c  andi 0xbf,r14,r14
ram:000a8080  st.b r14,0x0[r15]
ram:000a8084  jmp [lp]
*/
