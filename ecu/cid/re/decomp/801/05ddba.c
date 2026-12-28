// Ctrl_FillRectE @ ram:0005ddba  (38 bytes)

/* copy of ScrollBar_FillRect (54d22), same code */

void Ctrl_FillRectE(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msE();
  return;
}


/* ---- disassembly ----
ram:0005ddba  add -0x4,sp
ram:0005ddbc  st.w lp,0x0[sp]
ram:0005ddc0  mov r7,r6
ram:0005ddc2  mov r8,r7
ram:0005ddc4  mov r9,r8
ram:0005ddc6  ld.h 0x4[sp],r9
ram:0005ddca  sxh r6
ram:0005ddcc  sxh r7
ram:0005ddce  sxh r8
ram:0005ddd0  jarl 0x000b2d3e,lp
ram:0005ddd4  jarl 0x0005dd58,lp
ram:0005ddd8  ld.w 0x0[sp],lp
ram:0005dddc  add 0x4,sp
ram:0005ddde  jmp [lp]
*/
