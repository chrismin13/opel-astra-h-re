// CBcScreen_Refresh @ ram:00079b42  (48 bytes)

/* Recalculates BC1, BC2 and the timer page */

void CBcScreen_Refresh(int param_1)

{
  CBcMenuPage_Refresh(param_1 + 0x1218);
  CBcMenuPage_Refresh(param_1 + 0x1d00);
  CTimerPage_Refresh(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00079b42  add -0x8,sp
ram:00079b44  st.w lp,0x4[sp]
ram:00079b48  st.w r29,0x0[sp]
ram:00079b4c  mov r6,r29
ram:00079b4e  movea 0x1218,r29,r6
ram:00079b52  jarl 0x0007821e,lp
ram:00079b56  movea 0x1d00,r29,r6
ram:00079b5a  jarl 0x0007821e,lp
ram:00079b5e  movea 0xc,r29,r6
ram:00079b62  jarl 0x0007e3ec,lp
ram:00079b66  ld.w 0x4[sp],lp
ram:00079b6a  ld.w 0x0[sp],r29
ram:00079b6e  add 0x8,sp
ram:00079b70  jmp [lp]
*/
