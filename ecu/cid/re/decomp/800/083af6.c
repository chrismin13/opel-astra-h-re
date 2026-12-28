// CCcMon_BrakePads_Init @ ram:00083af6  (48 bytes)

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
ram:00083af6  add -0x8,sp
ram:00083af8  st.w lp,0x4[sp]
ram:00083afc  st.w r29,0x0[sp]
ram:00083b00  mov r6,r29
ram:00083b02  mov r29,r6
ram:00083b04  jarl 0x000831b0,lp
ram:00083b08  st.b r0,0x18[r29]
ram:00083b0c  st.b r0,0x9[r29]
ram:00083b10  mov 0x2814e,r17
ram:00083b16  st.w r17,0x20[r29]
ram:00083b1a  ld.w 0x4[sp],lp
ram:00083b1e  ld.w 0x0[sp],r29
ram:00083b22  add 0x8,sp
ram:00083b24  jmp [lp]
*/
