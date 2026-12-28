// CCcMon_ParkingLeft_Init @ ram:00084754  (48 bytes)

/* Message 17: signal sig_ls_340_b1_7 */

void CCcMon_ParkingLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b1_7;
  return;
}


/* ---- disassembly ----
ram:00084754  add -0x8,sp
ram:00084756  st.w lp,0x4[sp]
ram:0008475a  st.w r29,0x0[sp]
ram:0008475e  mov r6,r29
ram:00084760  mov r29,r6
ram:00084762  jarl 0x00083c5e,lp
ram:00084766  st.b r0,0x18[r29]
ram:0008476a  st.b r0,0x9[r29]
ram:0008476e  mov 0x2b4a2,r17
ram:00084774  st.w r17,0x20[r29]
ram:00084778  ld.w 0x4[sp],lp
ram:0008477c  ld.w 0x0[sp],r29
ram:00084780  add 0x8,sp
ram:00084782  jmp [lp]
*/
