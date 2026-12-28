// CCcMon_BrakePads_Init @ ram:000845a4  (48 bytes)

/* Message 7: signal sig_ls_350_b1_4 */

void CCcMon_BrakePads_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_350_b1_4;
  return;
}


/* ---- disassembly ----
ram:000845a4  add -0x8,sp
ram:000845a6  st.w lp,0x4[sp]
ram:000845aa  st.w r29,0x0[sp]
ram:000845ae  mov r6,r29
ram:000845b0  mov r29,r6
ram:000845b2  jarl 0x00083c5e,lp
ram:000845b6  st.b r0,0x18[r29]
ram:000845ba  st.b r0,0x9[r29]
ram:000845be  mov 0x28160,r17
ram:000845c4  st.w r17,0x20[r29]
ram:000845c8  ld.w 0x4[sp],lp
ram:000845cc  ld.w 0x0[sp],r29
ram:000845d0  add 0x8,sp
ram:000845d2  jmp [lp]
*/
