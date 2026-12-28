// CCcMon_TrailerRearFog_Init @ ram:00084a84  (48 bytes)

/* Message 31: signal sig_ls_360_b1_5 */

void CCcMon_TrailerRearFog_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_5;
  return;
}


/* ---- disassembly ----
ram:00084a84  add -0x8,sp
ram:00084a86  st.w lp,0x4[sp]
ram:00084a8a  st.w r29,0x0[sp]
ram:00084a8e  mov r6,r29
ram:00084a90  mov r29,r6
ram:00084a92  jarl 0x00083c5e,lp
ram:00084a96  st.b r0,0x18[r29]
ram:00084a9a  st.b r0,0x9[r29]
ram:00084a9e  mov 0x2c27a,r17
ram:00084aa4  st.w r17,0x20[r29]
ram:00084aa8  ld.w 0x4[sp],lp
ram:00084aac  ld.w 0x0[sp],r29
ram:00084ab0  add 0x8,sp
ram:00084ab2  jmp [lp]
*/
