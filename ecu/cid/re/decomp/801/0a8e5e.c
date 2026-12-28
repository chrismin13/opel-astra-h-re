// adc_irq_off @ ram:000a8e5e  (10 bytes)

/* Interrupt disable */

void adc_irq_off(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a8e5e  movea -0xeb6,r0,r17
ram:000a8e62  set1 0x6,0x0[r17]
ram:000a8e66  jmp [lp]
*/
