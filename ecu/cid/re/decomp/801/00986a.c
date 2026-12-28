// can_task_every_5ms @ ram:0000986a  (26 bytes)

/* Each 5 ms slot of the periodic task: alive mark, one step of the ADC converter */

void can_task_every_5ms(void)

{
  cputime_irq_start();
  CGI_Poll();
  cputime_irq_end();
  return;
}


/* ---- disassembly ----
ram:0000986a  add -0x4,sp
ram:0000986c  st.w lp,0x0[sp]
ram:00009870  jarl 0x0003ad5e,lp
ram:00009874  jarl 0x0002cd00,lp
ram:00009878  jarl 0x0003ad70,lp
ram:0000987c  ld.w 0x0[sp],lp
ram:00009880  add 0x4,sp
ram:00009882  jmp [lp]
*/
