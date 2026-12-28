// CCcMon_BrakeLightRight_Init @ ram:000847e4  (48 bytes)

/* Message 20: signal sig_ls_360_b0_6 */

void CCcMon_BrakeLightRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b0_6;
  return;
}


/* ---- disassembly ----
ram:000847e4  add -0x8,sp
ram:000847e6  st.w lp,0x4[sp]
ram:000847ea  st.w r29,0x0[sp]
ram:000847ee  mov r6,r29
ram:000847f0  mov r29,r6
ram:000847f2  jarl 0x00083c5e,lp
ram:000847f6  st.b r0,0x18[r29]
ram:000847fa  st.b r0,0x9[r29]
ram:000847fe  mov 0x2b93a,r17
ram:00084804  st.w r17,0x20[r29]
ram:00084808  ld.w 0x4[sp],lp
ram:0008480c  ld.w 0x0[sp],r29
ram:00084810  add 0x8,sp
ram:00084812  jmp [lp]
*/
