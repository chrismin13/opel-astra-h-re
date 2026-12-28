// irq_enable_if_task @ ram:000aa4ee  (18 bytes)

/* Critical section end; stays off when inside an interrupt */

void irq_enable_if_task(void)

{
  if (DAT_ram_010d556e == '\0') {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:000aa4ee  movhi 0x10d,r0,r17
ram:000aa4f2  ld.bu 0x556e[r17],r17
ram:000aa4f6  cmp r0,r17
ram:000aa4f8  bne 0x000aa4fe
ram:000aa4fa  ei
ram:000aa4fe  LAB_ram_000aa4fe: jmp [lp]
*/
