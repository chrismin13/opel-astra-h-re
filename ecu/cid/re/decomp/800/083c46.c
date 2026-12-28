// CCcMon_LowBeamLeft_Init @ ram:00083c46  (48 bytes)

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
ram:00083c46  add -0x8,sp
ram:00083c48  st.w lp,0x4[sp]
ram:00083c4c  st.w r29,0x0[sp]
ram:00083c50  mov r6,r29
ram:00083c52  mov r29,r6
ram:00083c54  jarl 0x000831b0,lp
ram:00083c58  st.b r0,0x18[r29]
ram:00083c5c  st.b r0,0x9[r29]
ram:00083c60  mov 0x2bc3c,r17
ram:00083c66  st.w r17,0x20[r29]
ram:00083c6a  ld.w 0x4[sp],lp
ram:00083c6e  ld.w 0x0[sp],r29
ram:00083c72  add 0x8,sp
ram:00083c74  jmp [lp]
*/
