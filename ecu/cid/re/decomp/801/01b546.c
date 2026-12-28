// diag_tp_sent @ ram:0001b546  (20 bytes)

/* Response is out */

void diag_tp_sent(void)

{
  diag_set_event(1);
  return;
}


/* ---- disassembly ----
ram:0001b546  add -0x4,sp
ram:0001b548  st.w lp,0x0[sp]
ram:0001b54c  mov 0x1,r6
ram:0001b54e  jarl 0x0001d394,lp
ram:0001b552  ld.w 0x0[sp],lp
ram:0001b556  add 0x4,sp
ram:0001b558  jmp [lp]
*/
