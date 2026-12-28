// CListWindowCtrlBase_OnKillFocus @ ram:00059a02  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CListWindowCtrlBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00059a02  add -0x4,sp
ram:00059a04  st.w lp,0x0[sp]
ram:00059a08  jarl 0x00066e68,lp
ram:00059a0c  ld.w 0x0[sp],lp
ram:00059a10  mov 0x1,r10
ram:00059a12  add 0x4,sp
ram:00059a14  jmp [lp]
*/
