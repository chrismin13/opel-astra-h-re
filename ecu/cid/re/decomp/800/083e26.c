// CCcMon_RearFogRight_Init @ ram:00083e26  (48 bytes)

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
ram:00083e26  add -0x8,sp
ram:00083e28  st.w lp,0x4[sp]
ram:00083e2c  st.w r29,0x0[sp]
ram:00083e30  mov r6,r29
ram:00083e32  mov r29,r6
ram:00083e34  jarl 0x000831b0,lp
ram:00083e38  st.b r0,0x18[r29]
ram:00083e3c  st.b r0,0x9[r29]
ram:00083e40  mov 0x2b304,r17
ram:00083e46  st.w r17,0x20[r29]
ram:00083e4a  ld.w 0x4[sp],lp
ram:00083e4e  ld.w 0x0[sp],r29
ram:00083e52  add 0x8,sp
ram:00083e54  jmp [lp]
*/
