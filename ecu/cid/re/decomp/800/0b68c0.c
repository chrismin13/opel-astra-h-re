// WM_Screen2hWinEx @ ram:000b68c0  (44 bytes)

/* Window under a point, with stop window */

int WM_Screen2hWinEx(short param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = wm_screen_to_win((int)DAT_ram_010d4b3a,(int)param_1,param_2,param_3);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b68c0  add -0x4,sp
ram:000b68c2  st.w lp,0x0[sp]
ram:000b68c6  mov r6,r10
ram:000b68c8  shl 0x10,r10
ram:000b68ca  sar 0x10,r10
ram:000b68cc  mov r7,r11
ram:000b68ce  movhi 0x10d,r0,r6
ram:000b68d2  ld.h 0x4b3a[r6],r6
ram:000b68d6  mov r10,r7
ram:000b68d8  mov r8,r9
ram:000b68da  mov r11,r8
ram:000b68dc  jarl 0x000b6828,lp
ram:000b68e0  ld.w 0x0[sp],lp
ram:000b68e4  shl 0x10,r10
ram:000b68e6  sar 0x10,r10
ram:000b68e8  add 0x4,sp
ram:000b68ea  jmp [lp]
*/
