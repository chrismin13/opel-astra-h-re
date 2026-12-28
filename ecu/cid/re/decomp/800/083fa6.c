// CCcMon_TrailerTurnRight_Init @ ram:00083fa6  (48 bytes)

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
ram:00083fa6  add -0x8,sp
ram:00083fa8  st.w lp,0x4[sp]
ram:00083fac  st.w r29,0x0[sp]
ram:00083fb0  mov r6,r29
ram:00083fb2  mov r29,r6
ram:00083fb4  jarl 0x000831b0,lp
ram:00083fb8  st.b r0,0x18[r29]
ram:00083fbc  st.b r0,0x9[r29]
ram:00083fc0  mov 0x2c1a2,r17
ram:00083fc6  st.w r17,0x20[r29]
ram:00083fca  ld.w 0x4[sp],lp
ram:00083fce  ld.w 0x0[sp],r29
ram:00083fd2  add 0x8,sp
ram:00083fd4  jmp [lp]
*/
