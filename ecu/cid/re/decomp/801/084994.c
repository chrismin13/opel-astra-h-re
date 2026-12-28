// CCcMon_ThirdBrakeLight_Init @ ram:00084994  (48 bytes)

/* Message 35: signal sig_ls_360_b1_7 */

void CCcMon_ThirdBrakeLight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_7;
  return;
}


/* ---- disassembly ----
ram:00084994  add -0x8,sp
ram:00084996  st.w lp,0x4[sp]
ram:0008499a  st.w r29,0x0[sp]
ram:0008499e  mov r6,r29
ram:000849a0  mov r29,r6
ram:000849a2  jarl 0x00083c5e,lp
ram:000849a6  st.b r0,0x18[r29]
ram:000849aa  st.b r0,0x9[r29]
ram:000849ae  mov 0x2c3fe,r17
ram:000849b4  st.w r17,0x20[r29]
ram:000849b8  ld.w 0x4[sp],lp
ram:000849bc  ld.w 0x0[sp],r29
ram:000849c0  add 0x8,sp
ram:000849c2  jmp [lp]
*/
