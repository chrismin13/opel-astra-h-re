// Ctrl_FillRectE @ ram:0005dc98  (38 bytes)

/* copy of ScrollBar_FillRect (54d22), same code */

void Ctrl_FillRectE(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msE();
  return;
}


/* ---- disassembly ----
ram:0005dc98  add -0x4,sp
ram:0005dc9a  st.w lp,0x0[sp]
ram:0005dc9e  mov r7,r6
ram:0005dca0  mov r8,r7
ram:0005dca2  mov r9,r8
ram:0005dca4  ld.h 0x4[sp],r9
ram:0005dca8  sxh r6
ram:0005dcaa  sxh r7
ram:0005dcac  sxh r8
ram:0005dcae  jarl 0x000b1e8e,lp
ram:0005dcb2  jarl 0x0005dc36,lp
ram:0005dcb6  ld.w 0x0[sp],lp
ram:0005dcba  add 0x4,sp
ram:0005dcbc  jmp [lp]
*/
