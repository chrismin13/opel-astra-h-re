// CSubPanelBase_OnSetFocus @ ram:00066c6c  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CSubPanelBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00066c6c  add -0x4,sp
ram:00066c6e  st.w lp,0x0[sp]
ram:00066c72  jarl 0x00066e68,lp
ram:00066c76  ld.w 0x0[sp],lp
ram:00066c7a  mov 0x1,r10
ram:00066c7c  add 0x4,sp
ram:00066c7e  jmp [lp]
*/
