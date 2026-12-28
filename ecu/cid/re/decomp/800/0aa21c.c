// irq_unused_return @ ram:000aa21c  (10 bytes)

/* Empty interrupt handler */

void irq_unused_return(void)

{
  return;
}


/* ---- disassembly ----
ram:000aa21c  st.w r21,-0x8[sp]
ram:000aa220  st.w r22,-0xc[sp]
ram:000aa224  jmp [lp]
*/
