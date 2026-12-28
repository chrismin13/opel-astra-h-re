// adc_irq_off @ ram:000a7fac  (10 bytes)

/* Interrupt disable */

void adc_irq_off(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a7fac  movea -0xeb6,r0,r17
ram:000a7fb0  set1 0x6,0x0[r17]
ram:000a7fb4  jmp [lp]
*/
