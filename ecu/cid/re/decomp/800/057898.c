// CNaviPictogramBase_OnSetFocus @ ram:00057898  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CNaviPictogramBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00057898  add -0x4,sp
ram:0005789a  st.w lp,0x0[sp]
ram:0005789e  jarl 0x00066e68,lp
ram:000578a2  ld.w 0x0[sp],lp
ram:000578a6  mov 0x1,r10
ram:000578a8  add 0x4,sp
ram:000578aa  jmp [lp]
*/
