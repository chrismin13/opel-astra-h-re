// CCcMon_ThirdBrakeLight_Init @ ram:00083ee6  (48 bytes)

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
ram:00083ee6  add -0x8,sp
ram:00083ee8  st.w lp,0x4[sp]
ram:00083eec  st.w r29,0x0[sp]
ram:00083ef0  mov r6,r29
ram:00083ef2  mov r29,r6
ram:00083ef4  jarl 0x000831b0,lp
ram:00083ef8  st.b r0,0x18[r29]
ram:00083efc  st.b r0,0x9[r29]
ram:00083f00  mov 0x2c3ec,r17
ram:00083f06  st.w r17,0x20[r29]
ram:00083f0a  ld.w 0x4[sp],lp
ram:00083f0e  ld.w 0x0[sp],r29
ram:00083f12  add 0x8,sp
ram:00083f14  jmp [lp]
*/
