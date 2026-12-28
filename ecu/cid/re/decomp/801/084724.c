// CCcMon_LowBeamRight_Init @ ram:00084724  (48 bytes)

/* Message 16: signal sig_ls_340_b0_0 */

void CCcMon_LowBeamRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_0;
  return;
}


/* ---- disassembly ----
ram:00084724  add -0x8,sp
ram:00084726  st.w lp,0x4[sp]
ram:0008472a  st.w r29,0x0[sp]
ram:0008472e  mov r6,r29
ram:00084730  mov r29,r6
ram:00084732  jarl 0x00083c5e,lp
ram:00084736  st.b r0,0x18[r29]
ram:0008473a  st.b r0,0x9[r29]
ram:0008473e  mov 0x2bb8c,r17
ram:00084744  st.w r17,0x20[r29]
ram:00084748  ld.w 0x4[sp],lp
ram:0008474c  ld.w 0x0[sp],r29
ram:00084750  add 0x8,sp
ram:00084752  jmp [lp]
*/
