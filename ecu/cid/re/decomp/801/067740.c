// CWnd_OnSetFocus @ ram:00067740  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CWnd_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00067740  add -0x4,sp
ram:00067742  st.w lp,0x0[sp]
ram:00067746  jarl 0x00066f8a,lp
ram:0006774a  ld.w 0x0[sp],lp
ram:0006774e  mov 0x1,r10
ram:00067750  add 0x4,sp
ram:00067752  jmp [lp]
*/
