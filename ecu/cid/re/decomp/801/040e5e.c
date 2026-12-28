// diag2_restore @ ram:00040e5e  (20 bytes)

/* Second server: 00F96C(1) */

void diag2_restore(void)

{
  vn_high_speed_stop(1);
  return;
}


/* ---- disassembly ----
ram:00040e5e  add -0x4,sp
ram:00040e60  st.w lp,0x0[sp]
ram:00040e64  mov 0x1,r6
ram:00040e66  jarl 0x0000fa14,lp
ram:00040e6a  ld.w 0x0[sp],lp
ram:00040e6e  add 0x4,sp
ram:00040e70  jmp [lp]
*/
