// CCcMonitor_Init @ ram:00082964  (38 bytes)

/* Clears latch, override and the ran flag */

void CCcMonitor_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00082964  add -0x8,sp
ram:00082966  st.w lp,0x4[sp]
ram:0008296a  st.w r29,0x0[sp]
ram:0008296e  mov r6,r29
ram:00082970  mov r29,r6
ram:00082972  jarl 0x000831b0,lp
ram:00082976  st.b r0,0x18[r29]
ram:0008297a  st.b r0,0x9[r29]
ram:0008297e  ld.w 0x4[sp],lp
ram:00082982  ld.w 0x0[sp],r29
ram:00082986  add 0x8,sp
ram:00082988  jmp [lp]
*/
