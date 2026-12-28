// CCcMon_Safeguard_Init @ ram:00083aa0  (38 bytes)

/* Message 5: signal none (never used) */

void CCcMon_Safeguard_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00083aa0  add -0x8,sp
ram:00083aa2  st.w lp,0x4[sp]
ram:00083aa6  st.w r29,0x0[sp]
ram:00083aaa  mov r6,r29
ram:00083aac  mov r29,r6
ram:00083aae  jarl 0x000831b0,lp
ram:00083ab2  st.b r0,0x18[r29]
ram:00083ab6  st.b r0,0x9[r29]
ram:00083aba  ld.w 0x4[sp],lp
ram:00083abe  ld.w 0x0[sp],r29
ram:00083ac2  add 0x8,sp
ram:00083ac4  jmp [lp]
*/
