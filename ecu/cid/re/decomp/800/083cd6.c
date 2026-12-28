// CCcMon_ParkingRight_Init @ ram:00083cd6  (48 bytes)

/* Message 18: signal sig_ls_340_b1_6 */

void CCcMon_ParkingRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b1_6;
  return;
}


/* ---- disassembly ----
ram:00083cd6  add -0x8,sp
ram:00083cd8  st.w lp,0x4[sp]
ram:00083cdc  st.w r29,0x0[sp]
ram:00083ce0  mov r6,r29
ram:00083ce2  mov r29,r6
ram:00083ce4  jarl 0x000831b0,lp
ram:00083ce8  st.b r0,0x18[r29]
ram:00083cec  st.b r0,0x9[r29]
ram:00083cf0  mov 0x2b556,r17
ram:00083cf6  st.w r17,0x20[r29]
ram:00083cfa  ld.w 0x4[sp],lp
ram:00083cfe  ld.w 0x0[sp],r29
ram:00083d02  add 0x8,sp
ram:00083d04  jmp [lp]
*/
