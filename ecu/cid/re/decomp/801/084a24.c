// CCcMon_TrailerTurnLeft_Init @ ram:00084a24  (48 bytes)

/* Message 27: signal sig_ls_360_b1_2 */

void CCcMon_TrailerTurnLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_2;
  return;
}


/* ---- disassembly ----
ram:00084a24  add -0x8,sp
ram:00084a26  st.w lp,0x4[sp]
ram:00084a2a  st.w r29,0x0[sp]
ram:00084a2e  mov r6,r29
ram:00084a30  mov r29,r6
ram:00084a32  jarl 0x00083c5e,lp
ram:00084a36  st.b r0,0x18[r29]
ram:00084a3a  st.b r0,0x9[r29]
ram:00084a3e  mov 0x2c0ee,r17
ram:00084a44  st.w r17,0x20[r29]
ram:00084a48  ld.w 0x4[sp],lp
ram:00084a4c  ld.w 0x0[sp],r29
ram:00084a50  add 0x8,sp
ram:00084a52  jmp [lp]
*/
