// timers_clear_alarm @ ram:00036a70  (18 bytes)

/* Clears the alarm of the clock chip */

void timers_clear_alarm(void)

{
  rtc_clear_alarm();
  return;
}


/* ---- disassembly ----
ram:00036a70  add -0x4,sp
ram:00036a72  st.w lp,0x0[sp]
ram:00036a76  jarl 0x000a6514,lp
ram:00036a7a  ld.w 0x0[sp],lp
ram:00036a7e  add 0x4,sp
ram:00036a80  jmp [lp]
*/
