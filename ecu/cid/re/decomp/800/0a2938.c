// Swc_OnSupervisionAlarm @ ram:000a2938  (28 bytes)

/* No frame for 250 ms: all released */

void Swc_OnSupervisionAlarm(void)

{
  alarm_cancel(0xbd,0xd);
  Swc_ReleaseAll();
  return;
}


/* ---- disassembly ----
ram:000a2938  add -0x4,sp
ram:000a293a  st.w lp,0x0[sp]
ram:000a293e  movea 0xbd,r0,r6
ram:000a2942  mov 0xd,r7
ram:000a2944  jarl 0x0003a23e,lp
ram:000a2948  jarl 0x000a234a,lp
ram:000a294c  ld.w 0x0[sp],lp
ram:000a2950  add 0x4,sp
ram:000a2952  jmp [lp]
*/
