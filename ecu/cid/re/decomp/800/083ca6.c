// CCcMon_ParkingLeft_Init @ ram:00083ca6  (48 bytes)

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
ram:00083ca6  add -0x8,sp
ram:00083ca8  st.w lp,0x4[sp]
ram:00083cac  st.w r29,0x0[sp]
ram:00083cb0  mov r6,r29
ram:00083cb2  mov r29,r6
ram:00083cb4  jarl 0x000831b0,lp
ram:00083cb8  st.b r0,0x18[r29]
ram:00083cbc  st.b r0,0x9[r29]
ram:00083cc0  mov 0x2b490,r17
ram:00083cc6  st.w r17,0x20[r29]
ram:00083cca  ld.w 0x4[sp],lp
ram:00083cce  ld.w 0x0[sp],r29
ram:00083cd2  add 0x8,sp
ram:00083cd4  jmp [lp]
*/
