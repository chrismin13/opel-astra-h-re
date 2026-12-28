// Ctrl_FillRectC @ ram:0005938c  (38 bytes)

/* copy of ScrollBar_FillRect (54d22), same code */

void Ctrl_FillRectC(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  LCD_FillRect((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  Watchdog_Kick5msC();
  return;
}


/* ---- disassembly ----
ram:0005938c  add -0x4,sp
ram:0005938e  st.w lp,0x0[sp]
ram:00059392  mov r7,r6
ram:00059394  mov r8,r7
ram:00059396  mov r9,r8
ram:00059398  ld.h 0x4[sp],r9
ram:0005939c  sxh r6
ram:0005939e  sxh r7
ram:000593a0  sxh r8
ram:000593a2  jarl 0x000b1e8e,lp
ram:000593a6  jarl 0x0005932a,lp
ram:000593aa  ld.w 0x0[sp],lp
ram:000593ae  add 0x4,sp
ram:000593b0  jmp [lp]
*/
