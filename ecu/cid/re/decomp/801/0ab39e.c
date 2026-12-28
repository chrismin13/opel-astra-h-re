// irq_enable_if_task @ ram:000ab39e  (18 bytes)

/* Critical section end; stays off when inside an interrupt */

void irq_enable_if_task(void)

{
  if (DAT_ram_010d5e96 == '\0') {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:000ab39e  movhi 0x10d,r0,r17
ram:000ab3a2  ld.bu 0x5e96[r17],r17
ram:000ab3a6  cmp r0,r17
ram:000ab3a8  bne 0x000ab3ae
ram:000ab3aa  ei
ram:000ab3ae  LAB_ram_000ab3ae: jmp [lp]
*/
