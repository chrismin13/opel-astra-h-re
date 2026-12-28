// ScrollBar_DrawBitmap @ ram:0005299a  (32 bytes)

/* Bitmap plus watchdog */

void ScrollBar_DrawBitmap(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5msB();
  return;
}


/* ---- disassembly ----
ram:0005299a  add -0x4,sp
ram:0005299c  st.w lp,0x0[sp]
ram:000529a0  sxh r9
ram:000529a2  sxh r8
ram:000529a4  mov r7,r6
ram:000529a6  mov r8,r7
ram:000529a8  mov r9,r8
ram:000529aa  jarl 0x000b16c8,lp
ram:000529ae  jarl 0x00052912,lp
ram:000529b2  ld.w 0x0[sp],lp
ram:000529b6  add 0x4,sp
ram:000529b8  jmp [lp]
*/
