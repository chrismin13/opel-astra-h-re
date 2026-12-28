// CStartPictureBase_OnSetFocus @ ram:000664fc  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CStartPictureBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000664fc  add -0x4,sp
ram:000664fe  st.w lp,0x0[sp]
ram:00066502  jarl 0x00066e68,lp
ram:00066506  ld.w 0x0[sp],lp
ram:0006650a  mov 0x1,r10
ram:0006650c  add 0x4,sp
ram:0006650e  jmp [lp]
*/
