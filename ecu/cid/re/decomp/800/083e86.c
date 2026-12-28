// CCcMon_TailLeft_Init @ ram:00083e86  (48 bytes)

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
ram:00083e86  add -0x8,sp
ram:00083e88  st.w lp,0x4[sp]
ram:00083e8c  st.w r29,0x0[sp]
ram:00083e90  mov r6,r29
ram:00083e92  mov r29,r6
ram:00083e94  jarl 0x000831b0,lp
ram:00083e98  st.b r0,0x18[r29]
ram:00083e9c  st.b r0,0x9[r29]
ram:00083ea0  mov 0x2b7a0,r17
ram:00083ea6  st.w r17,0x20[r29]
ram:00083eaa  ld.w 0x4[sp],lp
ram:00083eae  ld.w 0x0[sp],r29
ram:00083eb2  add 0x8,sp
ram:00083eb4  jmp [lp]
*/
