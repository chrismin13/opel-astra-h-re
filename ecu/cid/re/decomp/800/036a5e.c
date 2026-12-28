// timers_clear_alarm @ ram:00036a5e  (18 bytes)

/* Clears the alarm of the clock chip */

void timers_clear_alarm(void)

{
  rtc_clear_alarm();
  return;
}


/* ---- disassembly ----
ram:00036a5e  add -0x4,sp
ram:00036a60  st.w lp,0x0[sp]
ram:00036a64  jarl 0x000a5662,lp
ram:00036a68  ld.w 0x0[sp],lp
ram:00036a6c  add 0x4,sp
ram:00036a6e  jmp [lp]
*/
