// CPopupCtrlPanel_OnKillFocus @ ram:00058c46  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPopupCtrlPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00058c46  add -0x4,sp
ram:00058c48  st.w lp,0x0[sp]
ram:00058c4c  jarl 0x00066f8a,lp
ram:00058c50  ld.w 0x0[sp],lp
ram:00058c54  mov 0x1,r10
ram:00058c56  add 0x4,sp
ram:00058c58  jmp [lp]
*/
