// CSubPanelBase_OnKillFocus @ ram:00066c58  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CSubPanelBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00066c58  add -0x4,sp
ram:00066c5a  st.w lp,0x0[sp]
ram:00066c5e  jarl 0x00066e68,lp
ram:00066c62  ld.w 0x0[sp],lp
ram:00066c66  mov 0x1,r10
ram:00066c68  add 0x4,sp
ram:00066c6a  jmp [lp]
*/
