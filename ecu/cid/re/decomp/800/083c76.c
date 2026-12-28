// CCcMon_LowBeamRight_Init @ ram:00083c76  (48 bytes)

/* Message 16: signal sig_ls_340_b0_0 */

void CCcMon_LowBeamRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_0;
  return;
}


/* ---- disassembly ----
ram:00083c76  add -0x8,sp
ram:00083c78  st.w lp,0x4[sp]
ram:00083c7c  st.w r29,0x0[sp]
ram:00083c80  mov r6,r29
ram:00083c82  mov r29,r6
ram:00083c84  jarl 0x000831b0,lp
ram:00083c88  st.b r0,0x18[r29]
ram:00083c8c  st.b r0,0x9[r29]
ram:00083c90  mov 0x2bb7a,r17
ram:00083c96  st.w r17,0x20[r29]
ram:00083c9a  ld.w 0x4[sp],lp
ram:00083c9e  ld.w 0x0[sp],r29
ram:00083ca2  add 0x8,sp
ram:00083ca4  jmp [lp]
*/
