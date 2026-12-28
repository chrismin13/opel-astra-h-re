// spi_irq_on @ ram:000a7fb6  (34 bytes)

/* Interrupt enable */

void spi_irq_on(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a7fb6  movea -0xe9a,r0,r17
ram:000a7fba  ld.bu 0x0[r17],r16
ram:000a7fbe  ori 0x3,r16,r16
ram:000a7fc2  st.b r16,0x0[r17]
ram:000a7fc6  movea -0xe9a,r0,r15
ram:000a7fca  ld.bu 0x0[r15],r14
ram:000a7fce  andi 0xbf,r14,r14
ram:000a7fd2  st.b r14,0x0[r15]
ram:000a7fd6  jmp [lp]
*/
