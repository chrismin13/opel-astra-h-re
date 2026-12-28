// spi_irq_off @ ram:000a7fd8  (10 bytes)

/* Interrupt disable */

void spi_irq_off(void)

{
  DAT_ram_fffff166 = DAT_ram_fffff166 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a7fd8  movea -0xe9a,r0,r17
ram:000a7fdc  set1 0x6,0x0[r17]
ram:000a7fe0  jmp [lp]
*/
