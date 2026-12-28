// Ctrl_FillRectD @ ram:0005a178  (38 bytes)

/* copy of ScrollBar_FillRect (54d22), same code */

void Ctrl_FillRectD(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msD();
  return;
}


/* ---- disassembly ----
ram:0005a178  add -0x4,sp
ram:0005a17a  st.w lp,0x0[sp]
ram:0005a17e  mov r7,r6
ram:0005a180  mov r8,r7
ram:0005a182  mov r9,r8
ram:0005a184  ld.h 0x4[sp],r9
ram:0005a188  sxh r6
ram:0005a18a  sxh r7
ram:0005a18c  sxh r8
ram:0005a18e  jarl 0x000b2d3e,lp
ram:0005a192  jarl 0x0005a116,lp
ram:0005a196  ld.w 0x0[sp],lp
ram:0005a19a  add 0x4,sp
ram:0005a19c  jmp [lp]
*/
