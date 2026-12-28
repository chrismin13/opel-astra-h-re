// diag2_disable_comm @ ram:00040d90  (20 bytes)

/* Second diagnostic server (LS-CAN): normal messages off */

void diag2_disable_comm(void)

{
  vn_comm_off(1);
  return;
}


/* ---- disassembly ----
ram:00040d90  add -0x4,sp
ram:00040d92  st.w lp,0x0[sp]
ram:00040d96  mov 0x1,r6
ram:00040d98  jarl 0x0000fa2a,lp
ram:00040d9c  ld.w 0x0[sp],lp
ram:00040da0  add 0x4,sp
ram:00040da2  jmp [lp]
*/
