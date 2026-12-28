// CCcMon_HighBeamRight_Init @ ram:00083bb6  (48 bytes)

/* Message 14: signal sig_ls_340_b0_2 */

void CCcMon_HighBeamRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_2;
  return;
}


/* ---- disassembly ----
ram:00083bb6  add -0x8,sp
ram:00083bb8  st.w lp,0x4[sp]
ram:00083bbc  st.w r29,0x0[sp]
ram:00083bc0  mov r6,r29
ram:00083bc2  mov r29,r6
ram:00083bc4  jarl 0x000831b0,lp
ram:00083bc8  st.b r0,0x18[r29]
ram:00083bcc  st.b r0,0x9[r29]
ram:00083bd0  mov 0x2b178,r17
ram:00083bd6  st.w r17,0x20[r29]
ram:00083bda  ld.w 0x4[sp],lp
ram:00083bde  ld.w 0x0[sp],r29
ram:00083be2  add 0x8,sp
ram:00083be4  jmp [lp]
*/
