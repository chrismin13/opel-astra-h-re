// CListBase_OnSetFocus @ ram:000552f0  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CListBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000552f0  add -0x4,sp
ram:000552f2  st.w lp,0x0[sp]
ram:000552f6  jarl 0x00066e68,lp
ram:000552fa  ld.w 0x0[sp],lp
ram:000552fe  mov 0x1,r10
ram:00055300  add 0x4,sp
ram:00055302  jmp [lp]
*/
