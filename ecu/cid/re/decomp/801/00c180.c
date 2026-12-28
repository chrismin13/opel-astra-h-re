// can_irq_err_ls @ ram:0000c180  (20 bytes)

/* LS-CAN error interrupt */

void can_irq_err_ls(void)

{
  can_error(1);
  return;
}


/* ---- disassembly ----
ram:0000c180  add -0x4,sp
ram:0000c182  st.w lp,0x0[sp]
ram:0000c186  mov 0x1,r6
ram:0000c188  jarl 0x0000c194,lp
ram:0000c18c  ld.w 0x0[sp],lp
ram:0000c190  add 0x4,sp
ram:0000c192  jmp [lp]
*/
