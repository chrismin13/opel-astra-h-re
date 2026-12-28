// CCcMon_TrailerTurnLeft_Init @ ram:00083f76  (48 bytes)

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
ram:00083f76  add -0x8,sp
ram:00083f78  st.w lp,0x4[sp]
ram:00083f7c  st.w r29,0x0[sp]
ram:00083f80  mov r6,r29
ram:00083f82  mov r29,r6
ram:00083f84  jarl 0x000831b0,lp
ram:00083f88  st.b r0,0x18[r29]
ram:00083f8c  st.b r0,0x9[r29]
ram:00083f90  mov 0x2c0dc,r17
ram:00083f96  st.w r17,0x20[r29]
ram:00083f9a  ld.w 0x4[sp],lp
ram:00083f9e  ld.w 0x0[sp],r29
ram:00083fa2  add 0x8,sp
ram:00083fa4  jmp [lp]
*/
