// CCcMon_FrontFogLeft_Init @ ram:000845d4  (48 bytes)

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
ram:000845d4  add -0x8,sp
ram:000845d6  st.w lp,0x4[sp]
ram:000845da  st.w r29,0x0[sp]
ram:000845de  mov r6,r29
ram:000845e0  mov r29,r6
ram:000845e2  jarl 0x00083c5e,lp
ram:000845e6  st.b r0,0x18[r29]
ram:000845ea  st.b r0,0x9[r29]
ram:000845ee  mov 0x2b006,r17
ram:000845f4  st.w r17,0x20[r29]
ram:000845f8  ld.w 0x4[sp],lp
ram:000845fc  ld.w 0x0[sp],r29
ram:00084600  add 0x8,sp
ram:00084602  jmp [lp]
*/
