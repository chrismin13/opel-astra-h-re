// CListWindowCtrlBase_OnKillFocus @ ram:00059b24  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CListWindowCtrlBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00059b24  add -0x4,sp
ram:00059b26  st.w lp,0x0[sp]
ram:00059b2a  jarl 0x00066f8a,lp
ram:00059b2e  ld.w 0x0[sp],lp
ram:00059b32  mov 0x1,r10
ram:00059b34  add 0x4,sp
ram:00059b36  jmp [lp]
*/
