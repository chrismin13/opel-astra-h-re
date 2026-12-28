// CCcMon_TrailerBrakeLight_Init @ ram:00083f16  (48 bytes)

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
ram:00083f16  add -0x8,sp
ram:00083f18  st.w lp,0x4[sp]
ram:00083f1c  st.w r29,0x0[sp]
ram:00083f20  mov r6,r29
ram:00083f22  mov r29,r6
ram:00083f24  jarl 0x000831b0,lp
ram:00083f28  st.b r0,0x18[r29]
ram:00083f2c  st.b r0,0x9[r29]
ram:00083f30  mov 0x2bf50,r17
ram:00083f36  st.w r17,0x20[r29]
ram:00083f3a  ld.w 0x4[sp],lp
ram:00083f3e  ld.w 0x0[sp],r29
ram:00083f42  add 0x8,sp
ram:00083f44  jmp [lp]
*/
