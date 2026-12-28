// CPanel_OnSetFocus @ ram:0004d170  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CPanel_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0004d170  add -0x4,sp
ram:0004d172  st.w lp,0x0[sp]
ram:0004d176  jarl 0x00066f8a,lp
ram:0004d17a  ld.w 0x0[sp],lp
ram:0004d17e  mov 0x1,r10
ram:0004d180  add 0x4,sp
ram:0004d182  jmp [lp]
*/
