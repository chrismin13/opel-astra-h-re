// CIconBase_OnKillFocus @ ram:00051aa0  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CIconBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00051aa0  add -0x4,sp
ram:00051aa2  st.w lp,0x0[sp]
ram:00051aa6  jarl 0x00066f8a,lp
ram:00051aaa  ld.w 0x0[sp],lp
ram:00051aae  mov 0x1,r10
ram:00051ab0  add 0x4,sp
ram:00051ab2  jmp [lp]
*/
