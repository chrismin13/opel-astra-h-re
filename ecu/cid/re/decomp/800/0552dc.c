// CListBase_OnKillFocus @ ram:000552dc  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CListBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000552dc  add -0x4,sp
ram:000552de  st.w lp,0x0[sp]
ram:000552e2  jarl 0x00066e68,lp
ram:000552e6  ld.w 0x0[sp],lp
ram:000552ea  mov 0x1,r10
ram:000552ec  add 0x4,sp
ram:000552ee  jmp [lp]
*/
