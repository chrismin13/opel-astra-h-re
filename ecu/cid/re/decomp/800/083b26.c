// CCcMon_FrontFogLeft_Init @ ram:00083b26  (48 bytes)

/* Message 9: signal sig_ls_340_b0_5 */

void CCcMon_FrontFogLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_5;
  return;
}


/* ---- disassembly ----
ram:00083b26  add -0x8,sp
ram:00083b28  st.w lp,0x4[sp]
ram:00083b2c  st.w r29,0x0[sp]
ram:00083b30  mov r6,r29
ram:00083b32  mov r29,r6
ram:00083b34  jarl 0x000831b0,lp
ram:00083b38  st.b r0,0x18[r29]
ram:00083b3c  st.b r0,0x9[r29]
ram:00083b40  mov 0x2aff4,r17
ram:00083b46  st.w r17,0x20[r29]
ram:00083b4a  ld.w 0x4[sp],lp
ram:00083b4e  ld.w 0x0[sp],r29
ram:00083b52  add 0x8,sp
ram:00083b54  jmp [lp]
*/
