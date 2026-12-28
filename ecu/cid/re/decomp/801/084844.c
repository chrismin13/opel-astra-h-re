// CCcMon_ReverseLeft_Init @ ram:00084844  (48 bytes)

/* Message 22: signal sig_ls_360_b0_3 */

void CCcMon_ReverseLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_3;
  return;
}


/* ---- disassembly ----
ram:00084844  add -0x8,sp
ram:00084846  st.w lp,0x4[sp]
ram:0008484a  st.w r29,0x0[sp]
ram:0008484e  mov r6,r29
ram:00084850  mov r29,r6
ram:00084852  jarl 0x00083c5e,lp
ram:00084856  st.b r0,0x18[r29]
ram:0008485a  st.b r0,0x9[r29]
ram:0008485e  mov 0x2bdda,r17
ram:00084864  st.w r17,0x20[r29]
ram:00084868  ld.w 0x4[sp],lp
ram:0008486c  ld.w 0x0[sp],r29
ram:00084870  add 0x8,sp
ram:00084872  jmp [lp]
*/
