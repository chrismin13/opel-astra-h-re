// CCcMon_LowBeamLeft_Init @ ram:000846f4  (48 bytes)

/* Message 15: signal sig_ls_340_b0_1 */

void CCcMon_LowBeamLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_1;
  return;
}


/* ---- disassembly ----
ram:000846f4  add -0x8,sp
ram:000846f6  st.w lp,0x4[sp]
ram:000846fa  st.w r29,0x0[sp]
ram:000846fe  mov r6,r29
ram:00084700  mov r29,r6
ram:00084702  jarl 0x00083c5e,lp
ram:00084706  st.b r0,0x18[r29]
ram:0008470a  st.b r0,0x9[r29]
ram:0008470e  mov 0x2bc4e,r17
ram:00084714  st.w r17,0x20[r29]
ram:00084718  ld.w 0x4[sp],lp
ram:0008471c  ld.w 0x0[sp],r29
ram:00084720  add 0x8,sp
ram:00084722  jmp [lp]
*/
