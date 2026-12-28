// CCcMon_RearFogRight_Init @ ram:000848d4  (48 bytes)

/* Message 29: signal sig_ls_360_b2_7 */

void CCcMon_RearFogRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_360_b2_7;
  return;
}


/* ---- disassembly ----
ram:000848d4  add -0x8,sp
ram:000848d6  st.w lp,0x4[sp]
ram:000848da  st.w r29,0x0[sp]
ram:000848de  mov r6,r29
ram:000848e0  mov r29,r6
ram:000848e2  jarl 0x00083c5e,lp
ram:000848e6  st.b r0,0x18[r29]
ram:000848ea  st.b r0,0x9[r29]
ram:000848ee  mov 0x2b316,r17
ram:000848f4  st.w r17,0x20[r29]
ram:000848f8  ld.w 0x4[sp],lp
ram:000848fc  ld.w 0x0[sp],r29
ram:00084900  add 0x8,sp
ram:00084902  jmp [lp]
*/
