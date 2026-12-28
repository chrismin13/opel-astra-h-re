// CIconBase_OnSetFocus @ ram:00051ab4  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CIconBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00051ab4  add -0x4,sp
ram:00051ab6  st.w lp,0x0[sp]
ram:00051aba  jarl 0x00066f8a,lp
ram:00051abe  ld.w 0x0[sp],lp
ram:00051ac2  mov 0x1,r10
ram:00051ac4  add 0x4,sp
ram:00051ac6  jmp [lp]
*/
