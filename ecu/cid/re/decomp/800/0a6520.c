// rtc_mark_running_2 @ ram:000a6520  (18 bytes)

/* Calls rtc_mark_running */

void rtc_mark_running_2(void)

{
  rtc_mark_running();
  return;
}


/* ---- disassembly ----
ram:000a6520  add -0x4,sp
ram:000a6522  st.w lp,0x0[sp]
ram:000a6526  jarl 0x000a5368,lp
ram:000a652a  ld.w 0x0[sp],lp
ram:000a652e  add 0x4,sp
ram:000a6530  jmp [lp]
*/
