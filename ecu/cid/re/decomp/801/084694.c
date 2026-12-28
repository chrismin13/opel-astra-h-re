// CCcMon_TurnFrontLeft_Init @ ram:00084694  (48 bytes)

/* Message 11: signal sig_ls_340_b0_7 */

void CCcMon_TurnFrontLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_7;
  return;
}


/* ---- disassembly ----
ram:00084694  add -0x8,sp
ram:00084696  st.w lp,0x4[sp]
ram:0008469a  st.w r29,0x0[sp]
ram:0008469e  mov r6,r29
ram:000846a0  mov r29,r6
ram:000846a2  jarl 0x00083c5e,lp
ram:000846a6  st.b r0,0x18[r29]
ram:000846aa  st.b r0,0x9[r29]
ram:000846ae  mov 0x2ba00,r17
ram:000846b4  st.w r17,0x20[r29]
ram:000846b8  ld.w 0x4[sp],lp
ram:000846bc  ld.w 0x0[sp],r29
ram:000846c0  add 0x8,sp
ram:000846c2  jmp [lp]
*/
