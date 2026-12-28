// spi_irq_on @ ram:000a8e68  (34 bytes)

/* Interrupt enable */

void spi_irq_on(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8e68  movea -0xe9a,r0,r17
ram:000a8e6c  ld.bu 0x0[r17],r16
ram:000a8e70  ori 0x3,r16,r16
ram:000a8e74  st.b r16,0x0[r17]
ram:000a8e78  movea -0xe9a,r0,r15
ram:000a8e7c  ld.bu 0x0[r15],r14
ram:000a8e80  andi 0xbf,r14,r14
ram:000a8e84  st.b r14,0x0[r15]
ram:000a8e88  jmp [lp]
*/
