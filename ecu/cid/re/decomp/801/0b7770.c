// WM_Screen2hWinEx @ ram:000b7770  (44 bytes)

/* Window under a point, with stop window */

int WM_Screen2hWinEx(short param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = wm_screen_to_win((int)DAT_ram_010d5462,(int)param_1,param_2,param_3);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b7770  add -0x4,sp
ram:000b7772  st.w lp,0x0[sp]
ram:000b7776  mov r6,r10
ram:000b7778  shl 0x10,r10
ram:000b777a  sar 0x10,r10
ram:000b777c  mov r7,r11
ram:000b777e  movhi 0x10d,r0,r6
ram:000b7782  ld.h 0x5462[r6],r6
ram:000b7786  mov r10,r7
ram:000b7788  mov r8,r9
ram:000b778a  mov r11,r8
ram:000b778c  jarl 0x000b76d8,lp
ram:000b7790  ld.w 0x0[sp],lp
ram:000b7794  shl 0x10,r10
ram:000b7796  sar 0x10,r10
ram:000b7798  add 0x4,sp
ram:000b779a  jmp [lp]
*/
