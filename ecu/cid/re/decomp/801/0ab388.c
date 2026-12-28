// irq_disable @ ram:000ab388  (6 bytes)

/* Critical section start */

void irq_disable(void)

{
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:000ab388  di
ram:000ab38c  jmp [lp]
*/
