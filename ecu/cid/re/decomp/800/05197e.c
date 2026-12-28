// CIconBase_OnKillFocus @ ram:0005197e  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CIconBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005197e  add -0x4,sp
ram:00051980  st.w lp,0x0[sp]
ram:00051984  jarl 0x00066e68,lp
ram:00051988  ld.w 0x0[sp],lp
ram:0005198c  mov 0x1,r10
ram:0005198e  add 0x4,sp
ram:00051990  jmp [lp]
*/
