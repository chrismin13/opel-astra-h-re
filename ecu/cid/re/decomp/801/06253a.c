// CListWindowBase_OnKillFocus @ ram:0006253a  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CListWindowBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006253a  add -0x4,sp
ram:0006253c  st.w lp,0x0[sp]
ram:00062540  jarl 0x00066f8a,lp
ram:00062544  ld.w 0x0[sp],lp
ram:00062548  mov 0x1,r10
ram:0006254a  add 0x4,sp
ram:0006254c  jmp [lp]
*/
