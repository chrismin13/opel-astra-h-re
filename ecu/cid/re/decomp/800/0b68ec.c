// WM_Screen2hWin @ ram:000b68ec  (36 bytes)

/* Window under a point */

int WM_Screen2hWin(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = wm_screen_to_win((int)DAT_ram_010d4b3a,0,param_1,param_2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b68ec  add -0x4,sp
ram:000b68ee  st.w lp,0x0[sp]
ram:000b68f2  mov r6,r8
ram:000b68f4  movhi 0x10d,r0,r6
ram:000b68f8  ld.h 0x4b3a[r6],r6
ram:000b68fc  mov r7,r9
ram:000b68fe  mov 0x0,r7
ram:000b6900  jarl 0x000b6828,lp
ram:000b6904  ld.w 0x0[sp],lp
ram:000b6908  shl 0x10,r10
ram:000b690a  sar 0x10,r10
ram:000b690c  add 0x4,sp
ram:000b690e  jmp [lp]
*/
