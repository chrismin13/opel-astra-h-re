// diag2_restore @ ram:00040de2  (20 bytes)

/* Second server: 00F96C(1) */

void diag2_restore(void)

{
  vn_high_speed_stop(1);
  return;
}


/* ---- disassembly ----
ram:00040de2  add -0x4,sp
ram:00040de4  st.w lp,0x0[sp]
ram:00040de8  mov 0x1,r6
ram:00040dea  jarl 0x0000fa14,lp
ram:00040dee  ld.w 0x0[sp],lp
ram:00040df2  add 0x4,sp
ram:00040df4  jmp [lp]
*/
