// CListWindowCtrlBase_OnSetFocus @ ram:00059b38  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CListWindowCtrlBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00059b38  add -0x4,sp
ram:00059b3a  st.w lp,0x0[sp]
ram:00059b3e  jarl 0x00066f8a,lp
ram:00059b42  ld.w 0x0[sp],lp
ram:00059b46  mov 0x1,r10
ram:00059b48  add 0x4,sp
ram:00059b4a  jmp [lp]
*/
