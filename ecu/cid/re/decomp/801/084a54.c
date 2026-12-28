// CCcMon_TrailerTurnRight_Init @ ram:00084a54  (48 bytes)

/* Message 28: signal sig_ls_360_b1_1 */

void CCcMon_TrailerTurnRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_1;
  return;
}


/* ---- disassembly ----
ram:00084a54  add -0x8,sp
ram:00084a56  st.w lp,0x4[sp]
ram:00084a5a  st.w r29,0x0[sp]
ram:00084a5e  mov r6,r29
ram:00084a60  mov r29,r6
ram:00084a62  jarl 0x00083c5e,lp
ram:00084a66  st.b r0,0x18[r29]
ram:00084a6a  st.b r0,0x9[r29]
ram:00084a6e  mov 0x2c1b4,r17
ram:00084a74  st.w r17,0x20[r29]
ram:00084a78  ld.w 0x4[sp],lp
ram:00084a7c  ld.w 0x0[sp],r29
ram:00084a80  add 0x8,sp
ram:00084a82  jmp [lp]
*/
