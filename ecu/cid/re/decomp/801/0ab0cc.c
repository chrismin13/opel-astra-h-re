// irq_unused_return @ ram:000ab0cc  (10 bytes)

/* Empty interrupt handler */

void irq_unused_return(void)

{
  return;
}


/* ---- disassembly ----
ram:000ab0cc  st.w r21,-0x8[sp]
ram:000ab0d0  st.w r22,-0xc[sp]
ram:000ab0d4  jmp [lp]
*/
