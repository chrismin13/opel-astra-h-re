// WM_Screen2hWin @ ram:000b779c  (36 bytes)

/* Window under a point */

int WM_Screen2hWin(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = wm_screen_to_win((int)DAT_ram_010d5462,0,param_1,param_2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b779c  add -0x4,sp
ram:000b779e  st.w lp,0x0[sp]
ram:000b77a2  mov r6,r8
ram:000b77a4  movhi 0x10d,r0,r6
ram:000b77a8  ld.h 0x5462[r6],r6
ram:000b77ac  mov r7,r9
ram:000b77ae  mov 0x0,r7
ram:000b77b0  jarl 0x000b76d8,lp
ram:000b77b4  ld.w 0x0[sp],lp
ram:000b77b8  shl 0x10,r10
ram:000b77ba  sar 0x10,r10
ram:000b77bc  add 0x4,sp
ram:000b77be  jmp [lp]
*/
