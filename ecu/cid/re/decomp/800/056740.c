// CMenuCtrlPanel_OnKillFocus @ ram:00056740  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CMenuCtrlPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00056740  add -0x4,sp
ram:00056742  st.w lp,0x0[sp]
ram:00056746  jarl 0x00066e68,lp
ram:0005674a  ld.w 0x0[sp],lp
ram:0005674e  mov 0x1,r10
ram:00056750  add 0x4,sp
ram:00056752  jmp [lp]
*/
