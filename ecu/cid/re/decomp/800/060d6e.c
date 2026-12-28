// CTextBaseWnd_OnSetFocus @ ram:00060d6e  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CTextBaseWnd_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00060d6e  add -0x4,sp
ram:00060d70  st.w lp,0x0[sp]
ram:00060d74  jarl 0x00066e68,lp
ram:00060d78  ld.w 0x0[sp],lp
ram:00060d7c  mov 0x1,r10
ram:00060d7e  add 0x4,sp
ram:00060d80  jmp [lp]
*/
