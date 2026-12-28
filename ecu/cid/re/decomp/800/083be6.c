// CCcMon_TurnFrontLeft_Init @ ram:00083be6  (48 bytes)

/* Message 11: signal sig_ls_340_b0_7 */

void CCcMon_TurnFrontLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_7;
  return;
}


/* ---- disassembly ----
ram:00083be6  add -0x8,sp
ram:00083be8  st.w lp,0x4[sp]
ram:00083bec  st.w r29,0x0[sp]
ram:00083bf0  mov r6,r29
ram:00083bf2  mov r29,r6
ram:00083bf4  jarl 0x000831b0,lp
ram:00083bf8  st.b r0,0x18[r29]
ram:00083bfc  st.b r0,0x9[r29]
ram:00083c00  mov 0x2b9ee,r17
ram:00083c06  st.w r17,0x20[r29]
ram:00083c0a  ld.w 0x4[sp],lp
ram:00083c0e  ld.w 0x0[sp],r29
ram:00083c12  add 0x8,sp
ram:00083c14  jmp [lp]
*/
