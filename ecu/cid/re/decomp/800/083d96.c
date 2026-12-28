// CCcMon_ReverseLeft_Init @ ram:00083d96  (48 bytes)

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
ram:00083d96  add -0x8,sp
ram:00083d98  st.w lp,0x4[sp]
ram:00083d9c  st.w r29,0x0[sp]
ram:00083da0  mov r6,r29
ram:00083da2  mov r29,r6
ram:00083da4  jarl 0x000831b0,lp
ram:00083da8  st.b r0,0x18[r29]
ram:00083dac  st.b r0,0x9[r29]
ram:00083db0  mov 0x2bdc8,r17
ram:00083db6  st.w r17,0x20[r29]
ram:00083dba  ld.w 0x4[sp],lp
ram:00083dbe  ld.w 0x0[sp],r29
ram:00083dc2  add 0x8,sp
ram:00083dc4  jmp [lp]
*/
