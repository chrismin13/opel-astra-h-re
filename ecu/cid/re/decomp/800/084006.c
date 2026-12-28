// CCcMon_TrailerTail_Init @ ram:00084006  (48 bytes)

/* Message 34: signal sig_ls_360_b1_3 */

void CCcMon_TrailerTail_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_3;
  return;
}


/* ---- disassembly ----
ram:00084006  add -0x8,sp
ram:00084008  st.w lp,0x4[sp]
ram:0008400c  st.w r29,0x0[sp]
ram:00084010  mov r6,r29
ram:00084012  mov r29,r6
ram:00084014  jarl 0x000831b0,lp
ram:00084018  st.b r0,0x18[r29]
ram:0008401c  st.b r0,0x9[r29]
ram:00084020  mov 0x2c326,r17
ram:00084026  st.w r17,0x20[r29]
ram:0008402a  ld.w 0x4[sp],lp
ram:0008402e  ld.w 0x0[sp],r29
ram:00084032  add 0x8,sp
ram:00084034  jmp [lp]
*/
