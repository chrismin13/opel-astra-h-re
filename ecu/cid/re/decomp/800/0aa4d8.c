// irq_disable @ ram:000aa4d8  (6 bytes)

/* Critical section start */

void irq_disable(void)

{
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:000aa4d8  di
ram:000aa4dc  jmp [lp]
*/
