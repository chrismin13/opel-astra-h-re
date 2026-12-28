// CCcMon_ReverseRight_Init @ ram:00084814  (48 bytes)

/* Message 23: signal sig_ls_360_b0_2 */

void CCcMon_ReverseRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_2;
  return;
}


/* ---- disassembly ----
ram:00084814  add -0x8,sp
ram:00084816  st.w lp,0x4[sp]
ram:0008481a  st.w r29,0x0[sp]
ram:0008481e  mov r6,r29
ram:00084820  mov r29,r6
ram:00084822  jarl 0x00083c5e,lp
ram:00084826  st.b r0,0x18[r29]
ram:0008482a  st.b r0,0x9[r29]
ram:0008482e  mov 0x2b3dc,r17
ram:00084834  st.w r17,0x20[r29]
ram:00084838  ld.w 0x4[sp],lp
ram:0008483c  ld.w 0x0[sp],r29
ram:00084840  add 0x8,sp
ram:00084842  jmp [lp]
*/
