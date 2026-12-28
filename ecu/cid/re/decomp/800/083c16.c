// CCcMon_TurnFrontRight_Init @ ram:00083c16  (48 bytes)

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
ram:00083c16  add -0x8,sp
ram:00083c18  st.w lp,0x4[sp]
ram:00083c1c  st.w r29,0x0[sp]
ram:00083c20  mov r6,r29
ram:00083c22  mov r29,r6
ram:00083c24  jarl 0x000831b0,lp
ram:00083c28  st.b r0,0x18[r29]
ram:00083c2c  st.b r0,0x9[r29]
ram:00083c30  mov 0x2bab4,r17
ram:00083c36  st.w r17,0x20[r29]
ram:00083c3a  ld.w 0x4[sp],lp
ram:00083c3e  ld.w 0x0[sp],r29
ram:00083c42  add 0x8,sp
ram:00083c44  jmp [lp]
*/
