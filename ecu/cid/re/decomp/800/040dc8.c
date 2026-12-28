// diag2_programming_mode @ ram:00040dc8  (26 bytes)

/* Second server: both message groups off */

void diag2_programming_mode(void)

{
  vn_comm_off(1);
  vn_high_speed_start(1);
  return;
}


/* ---- disassembly ----
ram:00040dc8  add -0x4,sp
ram:00040dca  st.w lp,0x0[sp]
ram:00040dce  mov 0x1,r6
ram:00040dd0  jarl 0x0000fa2a,lp
ram:00040dd4  mov 0x1,r6
ram:00040dd6  jarl 0x0000f9ca,lp
ram:00040dda  ld.w 0x0[sp],lp
ram:00040dde  add 0x4,sp
ram:00040de0  jmp [lp]
*/
