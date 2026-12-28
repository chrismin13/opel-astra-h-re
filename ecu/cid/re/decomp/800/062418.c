// CListWindowBase_OnKillFocus @ ram:00062418  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CListWindowBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00062418  add -0x4,sp
ram:0006241a  st.w lp,0x0[sp]
ram:0006241e  jarl 0x00066e68,lp
ram:00062422  ld.w 0x0[sp],lp
ram:00062426  mov 0x1,r10
ram:00062428  add 0x4,sp
ram:0006242a  jmp [lp]
*/
