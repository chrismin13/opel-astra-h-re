// CCcMon_RearFogLeft_Init @ ram:00084904  (48 bytes)

/* Message 30: signal sig_ls_360_b1_0 */

void CCcMon_RearFogLeft_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b1_0;
  return;
}


/* ---- disassembly ----
ram:00084904  add -0x8,sp
ram:00084906  st.w lp,0x4[sp]
ram:0008490a  st.w r29,0x0[sp]
ram:0008490e  mov r6,r29
ram:00084910  mov r29,r6
ram:00084912  jarl 0x00083c5e,lp
ram:00084916  st.b r0,0x18[r29]
ram:0008491a  st.b r0,0x9[r29]
ram:0008491e  mov 0x2bea0,r17
ram:00084924  st.w r17,0x20[r29]
ram:00084928  ld.w 0x4[sp],lp
ram:0008492c  ld.w 0x0[sp],r29
ram:00084930  add 0x8,sp
ram:00084932  jmp [lp]
*/
