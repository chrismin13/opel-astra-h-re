// kernel_enable_interrupts @ ram:000ab364  (22 bytes)

/* Calls AC3B6 */

void kernel_enable_interrupts(void)

{
  irq_enable_all();
  return;
}


/* ---- disassembly ----
ram:000ab364  add -0x4,sp
ram:000ab366  st.w lp,0x0[sp]
ram:000ab36a  mov r6,sp
ram:000ab36c  add 0x4,sp
ram:000ab36e  jarl 0x000ab37a,lp
ram:000ab372  ld.w 0x0[sp],lp
ram:000ab376  add 0x4,sp
ram:000ab378  jmp [lp]
*/
