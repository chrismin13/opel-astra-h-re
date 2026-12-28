// adc_irq_on @ ram:000a7f8a  (34 bytes)

/* Interrupt enable */

void adc_irq_on(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a7f8a  movea -0xeb6,r0,r17
ram:000a7f8e  ld.bu 0x0[r17],r16
ram:000a7f92  ori 0x3,r16,r16
ram:000a7f96  st.b r16,0x0[r17]
ram:000a7f9a  movea -0xeb6,r0,r15
ram:000a7f9e  ld.bu 0x0[r15],r14
ram:000a7fa2  andi 0xbf,r14,r14
ram:000a7fa6  st.b r14,0x0[r15]
ram:000a7faa  jmp [lp]
*/
