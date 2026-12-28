// CNaviPictogramBase_OnKillFocus @ ram:00057884  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CNaviPictogramBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00057884  add -0x4,sp
ram:00057886  st.w lp,0x0[sp]
ram:0005788a  jarl 0x00066e68,lp
ram:0005788e  ld.w 0x0[sp],lp
ram:00057892  mov 0x1,r10
ram:00057894  add 0x4,sp
ram:00057896  jmp [lp]
*/
