// can_irq_err_ms @ ram:0000c16c  (20 bytes)

/* MS-CAN error interrupt */

void can_irq_err_ms(void)

{
  can_error(0);
  return;
}


/* ---- disassembly ----
ram:0000c16c  add -0x4,sp
ram:0000c16e  st.w lp,0x0[sp]
ram:0000c172  mov 0x0,r6
ram:0000c174  jarl 0x0000c194,lp
ram:0000c178  ld.w 0x0[sp],lp
ram:0000c17c  add 0x4,sp
ram:0000c17e  jmp [lp]
*/
