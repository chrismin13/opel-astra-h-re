// CWnd_OnKillFocus @ ram:0006760a  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CWnd_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006760a  add -0x4,sp
ram:0006760c  st.w lp,0x0[sp]
ram:00067610  jarl 0x00066e68,lp
ram:00067614  ld.w 0x0[sp],lp
ram:00067618  mov 0x1,r10
ram:0006761a  add 0x4,sp
ram:0006761c  jmp [lp]
*/
