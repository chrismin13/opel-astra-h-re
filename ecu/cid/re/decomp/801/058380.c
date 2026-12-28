// CPageCtrlPanel_OnKillFocus @ ram:00058380  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPageCtrlPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00058380  add -0x4,sp
ram:00058382  st.w lp,0x0[sp]
ram:00058386  jarl 0x00066f8a,lp
ram:0005838a  ld.w 0x0[sp],lp
ram:0005838e  mov 0x1,r10
ram:00058390  add 0x4,sp
ram:00058392  jmp [lp]
*/
