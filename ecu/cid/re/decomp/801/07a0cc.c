// CBcScreen_Refresh @ ram:0007a0cc  (48 bytes)

/* Recalculates BC1, BC2 and the timer page */

void CBcScreen_Refresh(int param_1)

{
  CBcMenuPage_Refresh(param_1 + 0x1218);
  CBcMenuPage_Refresh(param_1 + 0x1d00);
  CTimerPage_Refresh(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:0007a0cc  add -0x8,sp
ram:0007a0ce  st.w lp,0x4[sp]
ram:0007a0d2  st.w r29,0x0[sp]
ram:0007a0d6  mov r6,r29
ram:0007a0d8  movea 0x1218,r29,r6
ram:0007a0dc  jarl 0x000787a8,lp
ram:0007a0e0  movea 0x1d00,r29,r6
ram:0007a0e4  jarl 0x000787a8,lp
ram:0007a0e8  movea 0xc,r29,r6
ram:0007a0ec  jarl 0x0007e976,lp
ram:0007a0f0  ld.w 0x4[sp],lp
ram:0007a0f4  ld.w 0x0[sp],r29
ram:0007a0f8  add 0x8,sp
ram:0007a0fa  jmp [lp]
*/
