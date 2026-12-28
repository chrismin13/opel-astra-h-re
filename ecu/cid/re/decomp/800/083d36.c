// CCcMon_BrakeLightRight_Init @ ram:00083d36  (48 bytes)

/* Message 20: signal sig_ls_360_b0_6 */

void CCcMon_BrakeLightRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_6;
  return;
}


/* ---- disassembly ----
ram:00083d36  add -0x8,sp
ram:00083d38  st.w lp,0x4[sp]
ram:00083d3c  st.w r29,0x0[sp]
ram:00083d40  mov r6,r29
ram:00083d42  mov r29,r6
ram:00083d44  jarl 0x000831b0,lp
ram:00083d48  st.b r0,0x18[r29]
ram:00083d4c  st.b r0,0x9[r29]
ram:00083d50  mov 0x2b928,r17
ram:00083d56  st.w r17,0x20[r29]
ram:00083d5a  ld.w 0x4[sp],lp
ram:00083d5e  ld.w 0x0[sp],r29
ram:00083d62  add 0x8,sp
ram:00083d64  jmp [lp]
*/
