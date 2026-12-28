// CTextBaseWnd_OnKillFocus @ ram:00060d5a  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CTextBaseWnd_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00060d5a  add -0x4,sp
ram:00060d5c  st.w lp,0x0[sp]
ram:00060d60  jarl 0x00066e68,lp
ram:00060d64  ld.w 0x0[sp],lp
ram:00060d68  mov 0x1,r10
ram:00060d6a  add 0x4,sp
ram:00060d6c  jmp [lp]
*/
