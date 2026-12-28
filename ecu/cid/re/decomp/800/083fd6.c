// CCcMon_TrailerRearFog_Init @ ram:00083fd6  (48 bytes)

/* Message 31: signal sig_ls_360_b1_5 */

void CCcMon_TrailerRearFog_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_5;
  return;
}


/* ---- disassembly ----
ram:00083fd6  add -0x8,sp
ram:00083fd8  st.w lp,0x4[sp]
ram:00083fdc  st.w r29,0x0[sp]
ram:00083fe0  mov r6,r29
ram:00083fe2  mov r29,r6
ram:00083fe4  jarl 0x000831b0,lp
ram:00083fe8  st.b r0,0x18[r29]
ram:00083fec  st.b r0,0x9[r29]
ram:00083ff0  mov 0x2c268,r17
ram:00083ff6  st.w r17,0x20[r29]
ram:00083ffa  ld.w 0x4[sp],lp
ram:00083ffe  ld.w 0x0[sp],r29
ram:00084002  add 0x8,sp
ram:00084004  jmp [lp]
*/
