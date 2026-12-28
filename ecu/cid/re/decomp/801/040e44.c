// diag2_programming_mode @ ram:00040e44  (26 bytes)

/* Second server: both message groups off */

void diag2_programming_mode(void)

{
  vn_comm_off(1);
  vn_high_speed_start(1);
  return;
}


/* ---- disassembly ----
ram:00040e44  add -0x4,sp
ram:00040e46  st.w lp,0x0[sp]
ram:00040e4a  mov 0x1,r6
ram:00040e4c  jarl 0x0000fa2a,lp
ram:00040e50  mov 0x1,r6
ram:00040e52  jarl 0x0000f9ca,lp
ram:00040e56  ld.w 0x0[sp],lp
ram:00040e5a  add 0x4,sp
ram:00040e5c  jmp [lp]
*/
