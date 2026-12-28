// CCcMon_FrontFogRight_Init @ ram:00083b56  (48 bytes)

/* Message 10: signal sig_ls_340_b0_4 */

void CCcMon_FrontFogRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_4;
  return;
}


/* ---- disassembly ----
ram:00083b56  add -0x8,sp
ram:00083b58  st.w lp,0x4[sp]
ram:00083b5c  st.w r29,0x0[sp]
ram:00083b60  mov r6,r29
ram:00083b62  mov r29,r6
ram:00083b64  jarl 0x000831b0,lp
ram:00083b68  st.b r0,0x18[r29]
ram:00083b6c  st.b r0,0x9[r29]
ram:00083b70  mov 0x2b0b2,r17
ram:00083b76  st.w r17,0x20[r29]
ram:00083b7a  ld.w 0x4[sp],lp
ram:00083b7e  ld.w 0x0[sp],r29
ram:00083b82  add 0x8,sp
ram:00083b84  jmp [lp]
*/
