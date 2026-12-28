// CWnd_OnSetFocus @ ram:0006761e  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CWnd_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006761e  add -0x4,sp
ram:00067620  st.w lp,0x0[sp]
ram:00067624  jarl 0x00066e68,lp
ram:00067628  ld.w 0x0[sp],lp
ram:0006762c  mov 0x1,r10
ram:0006762e  add 0x4,sp
ram:00067630  jmp [lp]
*/
