// CCcMon_HighBeamRight_Init @ ram:00084664  (48 bytes)

/* Message 14: signal sig_ls_340_b0_2 */

void CCcMon_HighBeamRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b0_2;
  return;
}


/* ---- disassembly ----
ram:00084664  add -0x8,sp
ram:00084666  st.w lp,0x4[sp]
ram:0008466a  st.w r29,0x0[sp]
ram:0008466e  mov r6,r29
ram:00084670  mov r29,r6
ram:00084672  jarl 0x00083c5e,lp
ram:00084676  st.b r0,0x18[r29]
ram:0008467a  st.b r0,0x9[r29]
ram:0008467e  mov 0x2b18a,r17
ram:00084684  st.w r17,0x20[r29]
ram:00084688  ld.w 0x4[sp],lp
ram:0008468c  ld.w 0x0[sp],r29
ram:00084690  add 0x8,sp
ram:00084692  jmp [lp]
*/
