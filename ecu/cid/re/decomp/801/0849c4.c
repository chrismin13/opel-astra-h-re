// CCcMon_TrailerBrakeLight_Init @ ram:000849c4  (48 bytes)

/* Message 21: signal sig_ls_360_b1_6 */

void CCcMon_TrailerBrakeLight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_6;
  return;
}


/* ---- disassembly ----
ram:000849c4  add -0x8,sp
ram:000849c6  st.w lp,0x4[sp]
ram:000849ca  st.w r29,0x0[sp]
ram:000849ce  mov r6,r29
ram:000849d0  mov r29,r6
ram:000849d2  jarl 0x00083c5e,lp
ram:000849d6  st.b r0,0x18[r29]
ram:000849da  st.b r0,0x9[r29]
ram:000849de  mov 0x2bf62,r17
ram:000849e4  st.w r17,0x20[r29]
ram:000849e8  ld.w 0x4[sp],lp
ram:000849ec  ld.w 0x0[sp],r29
ram:000849f0  add 0x8,sp
ram:000849f2  jmp [lp]
*/
