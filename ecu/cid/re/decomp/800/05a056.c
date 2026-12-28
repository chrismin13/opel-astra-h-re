// Ctrl_FillRectD @ ram:0005a056  (38 bytes)

/* copy of ScrollBar_FillRect (54d22), same code */

void Ctrl_FillRectD(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msD();
  return;
}


/* ---- disassembly ----
ram:0005a056  add -0x4,sp
ram:0005a058  st.w lp,0x0[sp]
ram:0005a05c  mov r7,r6
ram:0005a05e  mov r8,r7
ram:0005a060  mov r9,r8
ram:0005a062  ld.h 0x4[sp],r9
ram:0005a066  sxh r6
ram:0005a068  sxh r7
ram:0005a06a  sxh r8
ram:0005a06c  jarl 0x000b1e8e,lp
ram:0005a070  jarl 0x00059ff4,lp
ram:0005a074  ld.w 0x0[sp],lp
ram:0005a078  add 0x4,sp
ram:0005a07a  jmp [lp]
*/
