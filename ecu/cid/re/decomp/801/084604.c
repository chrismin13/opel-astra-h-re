// CCcMon_FrontFogRight_Init @ ram:00084604  (48 bytes)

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
ram:00084604  add -0x8,sp
ram:00084606  st.w lp,0x4[sp]
ram:0008460a  st.w r29,0x0[sp]
ram:0008460e  mov r6,r29
ram:00084610  mov r29,r6
ram:00084612  jarl 0x00083c5e,lp
ram:00084616  st.b r0,0x18[r29]
ram:0008461a  st.b r0,0x9[r29]
ram:0008461e  mov 0x2b0c4,r17
ram:00084624  st.w r17,0x20[r29]
ram:00084628  ld.w 0x4[sp],lp
ram:0008462c  ld.w 0x0[sp],r29
ram:00084630  add 0x8,sp
ram:00084632  jmp [lp]
*/
