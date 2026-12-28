// CListWindowBase_OnSetFocus @ ram:0006242c  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CListWindowBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006242c  add -0x4,sp
ram:0006242e  st.w lp,0x0[sp]
ram:00062432  jarl 0x00066e68,lp
ram:00062436  ld.w 0x0[sp],lp
ram:0006243a  mov 0x1,r10
ram:0006243c  add 0x4,sp
ram:0006243e  jmp [lp]
*/
