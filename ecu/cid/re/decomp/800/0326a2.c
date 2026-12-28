// ClockDate_OnRdsFrame @ ram:000326a2  (34 bytes)

/* Posts message 0xE3 with the received RDS date bytes */

undefined4 ClockDate_OnRdsFrame(int param_1)

{
  cs_post_message(0xe3,*(undefined4 *)(param_1 + 8),8);
  return 0;
}


/* ---- disassembly ----
ram:000326a2  add -0x4,sp
ram:000326a4  st.w lp,0x0[sp]
ram:000326a8  mov r6,r10
ram:000326aa  ld.w 0x8[r10],r7
ram:000326ae  movea 0xe3,r0,r6
ram:000326b2  mov 0x8,r8
ram:000326b4  jarl 0x00039be2,lp
ram:000326b8  mov 0x0,r11
ram:000326ba  mov r11,r10
ram:000326bc  ld.w 0x0[sp],lp
ram:000326c0  add 0x4,sp
ram:000326c2  jmp [lp]
*/
