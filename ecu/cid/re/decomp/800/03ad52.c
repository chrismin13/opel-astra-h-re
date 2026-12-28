// cputime_irq_end @ ram:0003ad52  (22 bytes)

/* End, for the CAN task */

void cputime_irq_end(void)

{
  cputime_end_run(0x10e);
  return;
}


/* ---- disassembly ----
ram:0003ad52  add -0x4,sp
ram:0003ad54  st.w lp,0x0[sp]
ram:0003ad58  movea 0x10e,r0,r6
ram:0003ad5c  jarl 0x0003a930,lp
ram:0003ad60  ld.w 0x0[sp],lp
ram:0003ad64  add 0x4,sp
ram:0003ad66  jmp [lp]
*/
