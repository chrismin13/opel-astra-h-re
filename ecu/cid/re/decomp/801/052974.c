// ScrollBar_FillRect @ ram:00052974  (38 bytes)

void ScrollBar_FillRect(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msB();
  return;
}


/* ---- disassembly ----
ram:00052974  add -0x4,sp
ram:00052976  st.w lp,0x0[sp]
ram:0005297a  mov r7,r6
ram:0005297c  mov r8,r7
ram:0005297e  mov r9,r8
ram:00052980  ld.h 0x4[sp],r9
ram:00052984  sxh r6
ram:00052986  sxh r7
ram:00052988  sxh r8
ram:0005298a  jarl 0x000b2d3e,lp
ram:0005298e  jarl 0x00052912,lp
ram:00052992  ld.w 0x0[sp],lp
ram:00052996  add 0x4,sp
ram:00052998  jmp [lp]
*/
