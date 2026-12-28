// CCcMon_TurnRearRight_Init @ ram:00083df6  (48 bytes)

/* Message 26: signal sig_ls_360_b0_4 */

void CCcMon_TurnRearRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_4;
  return;
}


/* ---- disassembly ----
ram:00083df6  add -0x8,sp
ram:00083df8  st.w lp,0x4[sp]
ram:00083dfc  st.w r29,0x0[sp]
ram:00083e00  mov r6,r29
ram:00083e02  mov r29,r6
ram:00083e04  jarl 0x000831b0,lp
ram:00083e08  st.b r0,0x18[r29]
ram:00083e0c  st.b r0,0x9[r29]
ram:00083e10  mov 0x2b6da,r17
ram:00083e16  st.w r17,0x20[r29]
ram:00083e1a  ld.w 0x4[sp],lp
ram:00083e1e  ld.w 0x0[sp],r29
ram:00083e22  add 0x8,sp
ram:00083e24  jmp [lp]
*/
