// CCcMon_WasherFluid_Init @ ram:00083ac6  (48 bytes)

/* Message 6: signal sig_ls_350_b0_7 */

void CCcMon_WasherFluid_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_350_b0_7;
  return;
}


/* ---- disassembly ----
ram:00083ac6  add -0x8,sp
ram:00083ac8  st.w lp,0x4[sp]
ram:00083acc  st.w r29,0x0[sp]
ram:00083ad0  mov r6,r29
ram:00083ad2  mov r29,r6
ram:00083ad4  jarl 0x000831b0,lp
ram:00083ad8  st.b r0,0x18[r29]
ram:00083adc  st.b r0,0x9[r29]
ram:00083ae0  mov 0x2809e,r17
ram:00083ae6  st.w r17,0x20[r29]
ram:00083aea  ld.w 0x4[sp],lp
ram:00083aee  ld.w 0x0[sp],r29
ram:00083af2  add 0x8,sp
ram:00083af4  jmp [lp]
*/
