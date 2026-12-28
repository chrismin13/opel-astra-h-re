// ScrollBar_FillRect @ ram:00052852  (38 bytes)

void ScrollBar_FillRect(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msB();
  return;
}


/* ---- disassembly ----
ram:00052852  add -0x4,sp
ram:00052854  st.w lp,0x0[sp]
ram:00052858  mov r7,r6
ram:0005285a  mov r8,r7
ram:0005285c  mov r9,r8
ram:0005285e  ld.h 0x4[sp],r9
ram:00052862  sxh r6
ram:00052864  sxh r7
ram:00052866  sxh r8
ram:00052868  jarl 0x000b1e8e,lp
ram:0005286c  jarl 0x000527f0,lp
ram:00052870  ld.w 0x0[sp],lp
ram:00052874  add 0x4,sp
ram:00052876  jmp [lp]
*/
