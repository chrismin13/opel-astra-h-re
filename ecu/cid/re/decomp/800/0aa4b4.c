// kernel_enable_interrupts @ ram:000aa4b4  (22 bytes)

/* Calls AC3B6 */

void kernel_enable_interrupts(void)

{
  irq_enable_all();
  return;
}


/* ---- disassembly ----
ram:000aa4b4  add -0x4,sp
ram:000aa4b6  st.w lp,0x0[sp]
ram:000aa4ba  mov r6,sp
ram:000aa4bc  add 0x4,sp
ram:000aa4be  jarl 0x000aa4ca,lp
ram:000aa4c2  ld.w 0x0[sp],lp
ram:000aa4c6  add 0x4,sp
ram:000aa4c8  jmp [lp]
*/
