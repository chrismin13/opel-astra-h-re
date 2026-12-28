// CCcMon_HighBeamLeft_Init @ ram:00083b86  (48 bytes)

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
ram:00083b86  add -0x8,sp
ram:00083b88  st.w lp,0x4[sp]
ram:00083b8c  st.w r29,0x0[sp]
ram:00083b90  mov r6,r29
ram:00083b92  mov r29,r6
ram:00083b94  jarl 0x000831b0,lp
ram:00083b98  st.b r0,0x18[r29]
ram:00083b9c  st.b r0,0x9[r29]
ram:00083ba0  mov 0x2b23e,r17
ram:00083ba6  st.w r17,0x20[r29]
ram:00083baa  ld.w 0x4[sp],lp
ram:00083bae  ld.w 0x0[sp],r29
ram:00083bb2  add 0x8,sp
ram:00083bb4  jmp [lp]
*/
