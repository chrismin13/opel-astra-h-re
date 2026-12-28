// Swc_OnSupervisionAlarm @ ram:000a37ea  (28 bytes)

/* No frame for 250 ms: all released */

void Swc_OnSupervisionAlarm(void)

{
  alarm_cancel(0xbd,0xd);
  Swc_ReleaseAll();
  return;
}


/* ---- disassembly ----
ram:000a37ea  add -0x4,sp
ram:000a37ec  st.w lp,0x0[sp]
ram:000a37f0  movea 0xbd,r0,r6
ram:000a37f4  mov 0xd,r7
ram:000a37f6  jarl 0x0003a25c,lp
ram:000a37fa  jarl 0x000a31fc,lp
ram:000a37fe  ld.w 0x0[sp],lp
ram:000a3802  add 0x4,sp
ram:000a3804  jmp [lp]
*/
