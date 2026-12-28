// CPopupCtrlPanel_OnKillFocus @ ram:00058b24  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPopupCtrlPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00058b24  add -0x4,sp
ram:00058b26  st.w lp,0x0[sp]
ram:00058b2a  jarl 0x00066e68,lp
ram:00058b2e  ld.w 0x0[sp],lp
ram:00058b32  mov 0x1,r10
ram:00058b34  add 0x4,sp
ram:00058b36  jmp [lp]
*/
