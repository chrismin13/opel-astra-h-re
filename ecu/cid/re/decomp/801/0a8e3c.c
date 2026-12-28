// adc_irq_on @ ram:000a8e3c  (34 bytes)

/* Interrupt enable */

void adc_irq_on(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a8e3c  movea -0xeb6,r0,r17
ram:000a8e40  ld.bu 0x0[r17],r16
ram:000a8e44  ori 0x3,r16,r16
ram:000a8e48  st.b r16,0x0[r17]
ram:000a8e4c  movea -0xeb6,r0,r15
ram:000a8e50  ld.bu 0x0[r15],r14
ram:000a8e54  andi 0xbf,r14,r14
ram:000a8e58  st.b r14,0x0[r15]
ram:000a8e5c  jmp [lp]
*/
