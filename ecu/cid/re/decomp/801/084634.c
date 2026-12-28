// CCcMon_HighBeamLeft_Init @ ram:00084634  (48 bytes)

/* Message 13: signal sig_ls_340_b0_3 */

void CCcMon_HighBeamLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_3;
  return;
}


/* ---- disassembly ----
ram:00084634  add -0x8,sp
ram:00084636  st.w lp,0x4[sp]
ram:0008463a  st.w r29,0x0[sp]
ram:0008463e  mov r6,r29
ram:00084640  mov r29,r6
ram:00084642  jarl 0x00083c5e,lp
ram:00084646  st.b r0,0x18[r29]
ram:0008464a  st.b r0,0x9[r29]
ram:0008464e  mov 0x2b250,r17
ram:00084654  st.w r17,0x20[r29]
ram:00084658  ld.w 0x4[sp],lp
ram:0008465c  ld.w 0x0[sp],r29
ram:00084660  add 0x8,sp
ram:00084662  jmp [lp]
*/
