// ScrollBar_DrawBitmap @ ram:00052878  (32 bytes)

/* Bitmap plus watchdog */

void ScrollBar_DrawBitmap(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5msB();
  return;
}


/* ---- disassembly ----
ram:00052878  add -0x4,sp
ram:0005287a  st.w lp,0x0[sp]
ram:0005287e  sxh r9
ram:00052880  sxh r8
ram:00052882  mov r7,r6
ram:00052884  mov r8,r7
ram:00052886  mov r9,r8
ram:00052888  jarl 0x000b0818,lp
ram:0005288c  jarl 0x000527f0,lp
ram:00052890  ld.w 0x0[sp],lp
ram:00052894  add 0x4,sp
ram:00052896  jmp [lp]
*/
