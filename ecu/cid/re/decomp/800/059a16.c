// CListWindowCtrlBase_OnSetFocus @ ram:00059a16  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CListWindowCtrlBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00059a16  add -0x4,sp
ram:00059a18  st.w lp,0x0[sp]
ram:00059a1c  jarl 0x00066e68,lp
ram:00059a20  ld.w 0x0[sp],lp
ram:00059a24  mov 0x1,r10
ram:00059a26  add 0x4,sp
ram:00059a28  jmp [lp]
*/
