// CPanel_OnKillFocus @ ram:0004d15c  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0004d15c  add -0x4,sp
ram:0004d15e  st.w lp,0x0[sp]
ram:0004d162  jarl 0x00066f8a,lp
ram:0004d166  ld.w 0x0[sp],lp
ram:0004d16a  mov 0x1,r10
ram:0004d16c  add 0x4,sp
ram:0004d16e  jmp [lp]
*/
