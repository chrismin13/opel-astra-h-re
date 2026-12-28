// os_stack_overflow_hook @ ram:00008a26  (2 bytes)

/* Empty; called from idle with the number of the task whose stack guard word was overwritten */

void os_stack_overflow_hook(void)

{
  return;
}


/* ---- disassembly ----
ram:00008a26  jmp [lp]
*/
