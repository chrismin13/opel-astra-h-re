// CCcMon_Safeguard_Init @ ram:0008454e  (38 bytes)

/* Message 5: signal none (never used) */

void CCcMon_Safeguard_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:0008454e  add -0x8,sp
ram:00084550  st.w lp,0x4[sp]
ram:00084554  st.w r29,0x0[sp]
ram:00084558  mov r6,r29
ram:0008455a  mov r29,r6
ram:0008455c  jarl 0x00083c5e,lp
ram:00084560  st.b r0,0x18[r29]
ram:00084564  st.b r0,0x9[r29]
ram:00084568  ld.w 0x4[sp],lp
ram:0008456c  ld.w 0x0[sp],r29
ram:00084570  add 0x8,sp
ram:00084572  jmp [lp]
*/
