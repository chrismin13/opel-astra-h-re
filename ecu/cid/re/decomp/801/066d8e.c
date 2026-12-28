// CSubPanelBase_OnSetFocus @ ram:00066d8e  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CSubPanelBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00066d8e  add -0x4,sp
ram:00066d90  st.w lp,0x0[sp]
ram:00066d94  jarl 0x00066f8a,lp
ram:00066d98  ld.w 0x0[sp],lp
ram:00066d9c  mov 0x1,r10
ram:00066d9e  add 0x4,sp
ram:00066da0  jmp [lp]
*/
