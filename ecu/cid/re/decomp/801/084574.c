// CCcMon_WasherFluid_Init @ ram:00084574  (48 bytes)

/* Message 6: signal sig_ls_350_b0_7 */

void CCcMon_WasherFluid_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_350_b0_7;
  return;
}


/* ---- disassembly ----
ram:00084574  add -0x8,sp
ram:00084576  st.w lp,0x4[sp]
ram:0008457a  st.w r29,0x0[sp]
ram:0008457e  mov r6,r29
ram:00084580  mov r29,r6
ram:00084582  jarl 0x00083c5e,lp
ram:00084586  st.b r0,0x18[r29]
ram:0008458a  st.b r0,0x9[r29]
ram:0008458e  mov 0x280b0,r17
ram:00084594  st.w r17,0x20[r29]
ram:00084598  ld.w 0x4[sp],lp
ram:0008459c  ld.w 0x0[sp],r29
ram:000845a0  add 0x8,sp
ram:000845a2  jmp [lp]
*/
