// CTypewriterBase_OnSetFocus @ ram:00064c68  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CTypewriterBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00064c68  add -0x4,sp
ram:00064c6a  st.w lp,0x0[sp]
ram:00064c6e  jarl 0x00066f8a,lp
ram:00064c72  ld.w 0x0[sp],lp
ram:00064c76  mov 0x1,r10
ram:00064c78  add 0x4,sp
ram:00064c7a  jmp [lp]
*/
