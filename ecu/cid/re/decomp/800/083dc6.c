// CCcMon_TurnRearLeft_Init @ ram:00083dc6  (48 bytes)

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
ram:00083dc6  add -0x8,sp
ram:00083dc8  st.w lp,0x4[sp]
ram:00083dcc  st.w r29,0x0[sp]
ram:00083dd0  mov r6,r29
ram:00083dd2  mov r29,r6
ram:00083dd4  jarl 0x000831b0,lp
ram:00083dd8  st.b r0,0x18[r29]
ram:00083ddc  st.b r0,0x9[r29]
ram:00083de0  mov 0x2b61c,r17
ram:00083de6  st.w r17,0x20[r29]
ram:00083dea  ld.w 0x4[sp],lp
ram:00083dee  ld.w 0x0[sp],r29
ram:00083df2  add 0x8,sp
ram:00083df4  jmp [lp]
*/
