// CListBase_OnKillFocus @ ram:000553fe  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CListBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000553fe  add -0x4,sp
ram:00055400  st.w lp,0x0[sp]
ram:00055404  jarl 0x00066f8a,lp
ram:00055408  ld.w 0x0[sp],lp
ram:0005540c  mov 0x1,r10
ram:0005540e  add 0x4,sp
ram:00055410  jmp [lp]
*/
