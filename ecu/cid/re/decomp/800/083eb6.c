// CCcMon_TailRight_Init @ ram:00083eb6  (48 bytes)

/* Message 33: signal sig_ls_360_b0_0 */

void CCcMon_TailRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_0;
  return;
}


/* ---- disassembly ----
ram:00083eb6  add -0x8,sp
ram:00083eb8  st.w lp,0x4[sp]
ram:00083ebc  st.w r29,0x0[sp]
ram:00083ec0  mov r6,r29
ram:00083ec2  mov r29,r6
ram:00083ec4  jarl 0x000831b0,lp
ram:00083ec8  st.b r0,0x18[r29]
ram:00083ecc  st.b r0,0x9[r29]
ram:00083ed0  mov 0x2b866,r17
ram:00083ed6  st.w r17,0x20[r29]
ram:00083eda  ld.w 0x4[sp],lp
ram:00083ede  ld.w 0x0[sp],r29
ram:00083ee2  add 0x8,sp
ram:00083ee4  jmp [lp]
*/
