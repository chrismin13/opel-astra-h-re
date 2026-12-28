// CCcMon_TrailerReverse_Init @ ram:00083f46  (48 bytes)

/* Message 24: signal sig_ls_360_b1_4 */

void CCcMon_TrailerReverse_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_4;
  return;
}


/* ---- disassembly ----
ram:00083f46  add -0x8,sp
ram:00083f48  st.w lp,0x4[sp]
ram:00083f4c  st.w r29,0x0[sp]
ram:00083f50  mov r6,r29
ram:00083f52  mov r29,r6
ram:00083f54  jarl 0x000831b0,lp
ram:00083f58  st.b r0,0x18[r29]
ram:00083f5c  st.b r0,0x9[r29]
ram:00083f60  mov 0x2c016,r17
ram:00083f66  st.w r17,0x20[r29]
ram:00083f6a  ld.w 0x4[sp],lp
ram:00083f6e  ld.w 0x0[sp],r29
ram:00083f72  add 0x8,sp
ram:00083f74  jmp [lp]
*/
