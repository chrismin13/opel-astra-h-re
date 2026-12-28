// CCcMon_TrailerReverse_Init @ ram:000849f4  (48 bytes)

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
ram:000849f4  add -0x8,sp
ram:000849f6  st.w lp,0x4[sp]
ram:000849fa  st.w r29,0x0[sp]
ram:000849fe  mov r6,r29
ram:00084a00  mov r29,r6
ram:00084a02  jarl 0x00083c5e,lp
ram:00084a06  st.b r0,0x18[r29]
ram:00084a0a  st.b r0,0x9[r29]
ram:00084a0e  mov 0x2c028,r17
ram:00084a14  st.w r17,0x20[r29]
ram:00084a18  ld.w 0x4[sp],lp
ram:00084a1c  ld.w 0x0[sp],r29
ram:00084a20  add 0x8,sp
ram:00084a22  jmp [lp]
*/
