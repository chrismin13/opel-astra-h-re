// rtc_mark_running_2 @ ram:000a73d2  (18 bytes)

/* Calls rtc_mark_running */

void rtc_mark_running_2(void)

{
  rtc_mark_running();
  return;
}


/* ---- disassembly ----
ram:000a73d2  add -0x4,sp
ram:000a73d4  st.w lp,0x0[sp]
ram:000a73d8  jarl 0x000a621a,lp
ram:000a73dc  ld.w 0x0[sp],lp
ram:000a73e0  add 0x4,sp
ram:000a73e2  jmp [lp]
*/
