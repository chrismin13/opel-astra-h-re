// CCcMon_ReverseRight_Init @ ram:00083d66  (48 bytes)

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
ram:00083d66  add -0x8,sp
ram:00083d68  st.w lp,0x4[sp]
ram:00083d6c  st.w r29,0x0[sp]
ram:00083d70  mov r6,r29
ram:00083d72  mov r29,r6
ram:00083d74  jarl 0x000831b0,lp
ram:00083d78  st.b r0,0x18[r29]
ram:00083d7c  st.b r0,0x9[r29]
ram:00083d80  mov 0x2b3ca,r17
ram:00083d86  st.w r17,0x20[r29]
ram:00083d8a  ld.w 0x4[sp],lp
ram:00083d8e  ld.w 0x0[sp],r29
ram:00083d92  add 0x8,sp
ram:00083d94  jmp [lp]
*/
