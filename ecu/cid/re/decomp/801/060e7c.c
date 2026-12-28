// CTextBaseWnd_OnKillFocus @ ram:00060e7c  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CTextBaseWnd_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00060e7c  add -0x4,sp
ram:00060e7e  st.w lp,0x0[sp]
ram:00060e82  jarl 0x00066f8a,lp
ram:00060e86  ld.w 0x0[sp],lp
ram:00060e8a  mov 0x1,r10
ram:00060e8c  add 0x4,sp
ram:00060e8e  jmp [lp]
*/
