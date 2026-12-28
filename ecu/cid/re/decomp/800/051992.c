// CIconBase_OnSetFocus @ ram:00051992  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CIconBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00051992  add -0x4,sp
ram:00051994  st.w lp,0x0[sp]
ram:00051998  jarl 0x00066e68,lp
ram:0005199c  ld.w 0x0[sp],lp
ram:000519a0  mov 0x1,r10
ram:000519a2  add 0x4,sp
ram:000519a4  jmp [lp]
*/
