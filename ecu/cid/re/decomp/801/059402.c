// CPopupInfoStringPanel_OnKillFocus @ ram:00059402  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPopupInfoStringPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00059402  add -0x4,sp
ram:00059404  st.w lp,0x0[sp]
ram:00059408  jarl 0x00066f8a,lp
ram:0005940c  ld.w 0x0[sp],lp
ram:00059410  mov 0x1,r10
ram:00059412  add 0x4,sp
ram:00059414  jmp [lp]
*/
