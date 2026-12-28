// CCcMon_TurnRearRight_Init @ ram:000848a4  (48 bytes)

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
ram:000848a4  add -0x8,sp
ram:000848a6  st.w lp,0x4[sp]
ram:000848aa  st.w r29,0x0[sp]
ram:000848ae  mov r6,r29
ram:000848b0  mov r29,r6
ram:000848b2  jarl 0x00083c5e,lp
ram:000848b6  st.b r0,0x18[r29]
ram:000848ba  st.b r0,0x9[r29]
ram:000848be  mov 0x2b6ec,r17
ram:000848c4  st.w r17,0x20[r29]
ram:000848c8  ld.w 0x4[sp],lp
ram:000848cc  ld.w 0x0[sp],r29
ram:000848d0  add 0x8,sp
ram:000848d2  jmp [lp]
*/
