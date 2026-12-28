// cputime_irq_end @ ram:0003ad70  (22 bytes)

/* End, for the CAN task */

void cputime_irq_end(void)

{
  cputime_end_run(0x10e);
  return;
}


/* ---- disassembly ----
ram:0003ad70  add -0x4,sp
ram:0003ad72  st.w lp,0x0[sp]
ram:0003ad76  movea 0x10e,r0,r6
ram:0003ad7a  jarl 0x0003a94e,lp
ram:0003ad7e  ld.w 0x0[sp],lp
ram:0003ad82  add 0x4,sp
ram:0003ad84  jmp [lp]
*/
