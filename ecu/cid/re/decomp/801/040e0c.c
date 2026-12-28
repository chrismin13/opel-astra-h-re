// diag2_disable_comm @ ram:00040e0c  (20 bytes)

/* Second diagnostic server (LS-CAN): normal messages off */

void diag2_disable_comm(void)

{
  vn_comm_off(1);
  return;
}


/* ---- disassembly ----
ram:00040e0c  add -0x4,sp
ram:00040e0e  st.w lp,0x0[sp]
ram:00040e12  mov 0x1,r6
ram:00040e14  jarl 0x0000fa2a,lp
ram:00040e18  ld.w 0x0[sp],lp
ram:00040e1c  add 0x4,sp
ram:00040e1e  jmp [lp]
*/
