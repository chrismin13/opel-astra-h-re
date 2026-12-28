// CCcMon_TurnFrontRight_Init @ ram:000846c4  (48 bytes)

/* Message 12: signal sig_ls_340_b0_6 */

void CCcMon_TurnFrontRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_6;
  return;
}


/* ---- disassembly ----
ram:000846c4  add -0x8,sp
ram:000846c6  st.w lp,0x4[sp]
ram:000846ca  st.w r29,0x0[sp]
ram:000846ce  mov r6,r29
ram:000846d0  mov r29,r6
ram:000846d2  jarl 0x00083c5e,lp
ram:000846d6  st.b r0,0x18[r29]
ram:000846da  st.b r0,0x9[r29]
ram:000846de  mov 0x2bac6,r17
ram:000846e4  st.w r17,0x20[r29]
ram:000846e8  ld.w 0x4[sp],lp
ram:000846ec  ld.w 0x0[sp],r29
ram:000846f0  add 0x8,sp
ram:000846f2  jmp [lp]
*/
