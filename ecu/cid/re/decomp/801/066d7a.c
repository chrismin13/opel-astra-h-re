// CSubPanelBase_OnKillFocus @ ram:00066d7a  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CSubPanelBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00066d7a  add -0x4,sp
ram:00066d7c  st.w lp,0x0[sp]
ram:00066d80  jarl 0x00066f8a,lp
ram:00066d84  ld.w 0x0[sp],lp
ram:00066d88  mov 0x1,r10
ram:00066d8a  add 0x4,sp
ram:00066d8c  jmp [lp]
*/
