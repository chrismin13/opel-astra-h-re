// CPageCtrlPanel_OnKillFocus @ ram:0005825e  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPageCtrlPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005825e  add -0x4,sp
ram:00058260  st.w lp,0x0[sp]
ram:00058264  jarl 0x00066e68,lp
ram:00058268  ld.w 0x0[sp],lp
ram:0005826c  mov 0x1,r10
ram:0005826e  add 0x4,sp
ram:00058270  jmp [lp]
*/
