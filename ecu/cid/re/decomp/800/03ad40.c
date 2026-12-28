// cputime_irq_start @ ram:0003ad40  (18 bytes)

/* Start, for the CAN task */

void cputime_irq_start(void)

{
  cputime_start();
  return;
}


/* ---- disassembly ----
ram:0003ad40  add -0x4,sp
ram:0003ad42  st.w lp,0x0[sp]
ram:0003ad46  jarl 0x0003a8ea,lp
ram:0003ad4a  ld.w 0x0[sp],lp
ram:0003ad4e  add 0x4,sp
ram:0003ad50  jmp [lp]
*/
