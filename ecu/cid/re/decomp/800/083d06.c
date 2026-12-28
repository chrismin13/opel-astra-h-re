// CCcMon_BrakeLightLeft_Init @ ram:00083d06  (48 bytes)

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
ram:00083d06  add -0x8,sp
ram:00083d08  st.w lp,0x4[sp]
ram:00083d0c  st.w r29,0x0[sp]
ram:00083d10  mov r6,r29
ram:00083d12  mov r29,r6
ram:00083d14  jarl 0x000831b0,lp
ram:00083d18  st.b r0,0x18[r29]
ram:00083d1c  st.b r0,0x9[r29]
ram:00083d20  mov 0x2bd02,r17
ram:00083d26  st.w r17,0x20[r29]
ram:00083d2a  ld.w 0x4[sp],lp
ram:00083d2e  ld.w 0x0[sp],r29
ram:00083d32  add 0x8,sp
ram:00083d34  jmp [lp]
*/
