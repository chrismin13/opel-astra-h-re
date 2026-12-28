// diag_ls_tp_sent @ ram:0001ec1e  (20 bytes)

/* LS-CAN: response is out */

void diag_ls_tp_sent(void)

{
  diag_ls_set_event(1);
  return;
}


/* ---- disassembly ----
ram:0001ec1e  add -0x4,sp
ram:0001ec20  st.w lp,0x0[sp]
ram:0001ec24  mov 0x1,r6
ram:0001ec26  jarl 0x0001fae2,lp
ram:0001ec2a  ld.w 0x0[sp],lp
ram:0001ec2e  add 0x4,sp
ram:0001ec30  jmp [lp]
*/
