// CBcTimer_Stop @ ram:0007dec0  (26 bytes)

/* Stops */

void CBcTimer_Stop(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  CBcTimer_RefreshScreen(param_1);
  return;
}


/* ---- disassembly ----
ram:0007dec0  add -0x4,sp
ram:0007dec2  st.w lp,0x0[sp]
ram:0007dec6  mov r6,r10
ram:0007dec8  st.w r0,0x10[r10]
ram:0007decc  mov r10,r6
ram:0007dece  jarl 0x0007e0ae,lp
ram:0007ded2  ld.w 0x0[sp],lp
ram:0007ded6  add 0x4,sp
ram:0007ded8  jmp [lp]
*/
