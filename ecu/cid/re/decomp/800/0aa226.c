// irq_unused_halt @ ram:000aa226  (20 bytes)

/* Disables interrupts, then stays */

void irq_unused_halt(void)

{
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:000aa226  di
ram:000aa22a  ld.w -0xc[sp],r22
ram:000aa22e  ld.w -0x8[sp],r21
ram:000aa232  ld.w -0x4[sp],lp
ram:000aa236  reti
*/
