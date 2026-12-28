// Ctrl_FillRectC @ ram:000594ae  (38 bytes)

/* copy of ScrollBar_FillRect (54d22), same code */

void Ctrl_FillRectC(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msC();
  return;
}


/* ---- disassembly ----
ram:000594ae  add -0x4,sp
ram:000594b0  st.w lp,0x0[sp]
ram:000594b4  mov r7,r6
ram:000594b6  mov r8,r7
ram:000594b8  mov r9,r8
ram:000594ba  ld.h 0x4[sp],r9
ram:000594be  sxh r6
ram:000594c0  sxh r7
ram:000594c2  sxh r8
ram:000594c4  jarl 0x000b2d3e,lp
ram:000594c8  jarl 0x0005944c,lp
ram:000594cc  ld.w 0x0[sp],lp
ram:000594d0  add 0x4,sp
ram:000594d2  jmp [lp]
*/
