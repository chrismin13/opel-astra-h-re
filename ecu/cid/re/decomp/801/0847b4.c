// CCcMon_BrakeLightLeft_Init @ ram:000847b4  (48 bytes)

/* Message 19: signal sig_ls_360_b0_7 */

void CCcMon_BrakeLightLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_7;
  return;
}


/* ---- disassembly ----
ram:000847b4  add -0x8,sp
ram:000847b6  st.w lp,0x4[sp]
ram:000847ba  st.w r29,0x0[sp]
ram:000847be  mov r6,r29
ram:000847c0  mov r29,r6
ram:000847c2  jarl 0x00083c5e,lp
ram:000847c6  st.b r0,0x18[r29]
ram:000847ca  st.b r0,0x9[r29]
ram:000847ce  mov 0x2bd14,r17
ram:000847d4  st.w r17,0x20[r29]
ram:000847d8  ld.w 0x4[sp],lp
ram:000847dc  ld.w 0x0[sp],r29
ram:000847e0  add 0x8,sp
ram:000847e2  jmp [lp]
*/
