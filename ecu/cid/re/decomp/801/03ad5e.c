// cputime_irq_start @ ram:0003ad5e  (18 bytes)

/* Start, for the CAN task */

void cputime_irq_start(void)

{
  cputime_start();
  return;
}


/* ---- disassembly ----
ram:0003ad5e  add -0x4,sp
ram:0003ad60  st.w lp,0x0[sp]
ram:0003ad64  jarl 0x0003a908,lp
ram:0003ad68  ld.w 0x0[sp],lp
ram:0003ad6c  add 0x4,sp
ram:0003ad6e  jmp [lp]
*/
