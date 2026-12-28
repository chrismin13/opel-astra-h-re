// irq_unused_halt @ ram:000ab0d6  (20 bytes)

/* Disables interrupts, then stays */

void irq_unused_halt(void)

{
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:000ab0d6  di
ram:000ab0da  ld.w -0xc[sp],r22
ram:000ab0de  ld.w -0x8[sp],r21
ram:000ab0e2  ld.w -0x4[sp],lp
ram:000ab0e6  reti
*/
