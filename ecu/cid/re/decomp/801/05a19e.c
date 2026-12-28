// CScale_DrawBitmap @ ram:0005a19e  (32 bytes)

/* Bitmap plus watchdog */

void CScale_DrawBitmap(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5msD();
  return;
}


/* ---- disassembly ----
ram:0005a19e  add -0x4,sp
ram:0005a1a0  st.w lp,0x0[sp]
ram:0005a1a4  sxh r9
ram:0005a1a6  sxh r8
ram:0005a1a8  mov r7,r6
ram:0005a1aa  mov r8,r7
ram:0005a1ac  mov r9,r8
ram:0005a1ae  jarl 0x000b16c8,lp
ram:0005a1b2  jarl 0x0005a116,lp
ram:0005a1b6  ld.w 0x0[sp],lp
ram:0005a1ba  add 0x4,sp
ram:0005a1bc  jmp [lp]
*/
