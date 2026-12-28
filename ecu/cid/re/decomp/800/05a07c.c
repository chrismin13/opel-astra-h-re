// CScale_DrawBitmap @ ram:0005a07c  (32 bytes)

/* Bitmap plus watchdog */

void CScale_DrawBitmap(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5msD();
  return;
}


/* ---- disassembly ----
ram:0005a07c  add -0x4,sp
ram:0005a07e  st.w lp,0x0[sp]
ram:0005a082  sxh r9
ram:0005a084  sxh r8
ram:0005a086  mov r7,r6
ram:0005a088  mov r8,r7
ram:0005a08a  mov r9,r8
ram:0005a08c  jarl 0x000b0818,lp
ram:0005a090  jarl 0x00059ff4,lp
ram:0005a094  ld.w 0x0[sp],lp
ram:0005a098  add 0x4,sp
ram:0005a09a  jmp [lp]
*/
