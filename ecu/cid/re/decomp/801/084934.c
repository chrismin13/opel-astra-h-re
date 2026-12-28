// CCcMon_TailLeft_Init @ ram:00084934  (48 bytes)

/* Message 32: signal sig_ls_360_b0_1 */

void CCcMon_TailLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_1;
  return;
}


/* ---- disassembly ----
ram:00084934  add -0x8,sp
ram:00084936  st.w lp,0x4[sp]
ram:0008493a  st.w r29,0x0[sp]
ram:0008493e  mov r6,r29
ram:00084940  mov r29,r6
ram:00084942  jarl 0x00083c5e,lp
ram:00084946  st.b r0,0x18[r29]
ram:0008494a  st.b r0,0x9[r29]
ram:0008494e  mov 0x2b7b2,r17
ram:00084954  st.w r17,0x20[r29]
ram:00084958  ld.w 0x4[sp],lp
ram:0008495c  ld.w 0x0[sp],r29
ram:00084960  add 0x8,sp
ram:00084962  jmp [lp]
*/
