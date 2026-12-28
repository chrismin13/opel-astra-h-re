// CCcMon_TurnRearLeft_Init @ ram:00084874  (48 bytes)

/* Message 25: signal sig_ls_360_b0_5 */

void CCcMon_TurnRearLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_5;
  return;
}


/* ---- disassembly ----
ram:00084874  add -0x8,sp
ram:00084876  st.w lp,0x4[sp]
ram:0008487a  st.w r29,0x0[sp]
ram:0008487e  mov r6,r29
ram:00084880  mov r29,r6
ram:00084882  jarl 0x00083c5e,lp
ram:00084886  st.b r0,0x18[r29]
ram:0008488a  st.b r0,0x9[r29]
ram:0008488e  mov 0x2b62e,r17
ram:00084894  st.w r17,0x20[r29]
ram:00084898  ld.w 0x4[sp],lp
ram:0008489c  ld.w 0x0[sp],r29
ram:000848a0  add 0x8,sp
ram:000848a2  jmp [lp]
*/
