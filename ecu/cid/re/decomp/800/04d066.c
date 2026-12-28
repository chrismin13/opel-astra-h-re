// CPanel_OnSetFocus @ ram:0004d066  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CPanel_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0004d066  add -0x4,sp
ram:0004d068  st.w lp,0x0[sp]
ram:0004d06c  jarl 0x00066e68,lp
ram:0004d070  ld.w 0x0[sp],lp
ram:0004d074  mov 0x1,r10
ram:0004d076  add 0x4,sp
ram:0004d078  jmp [lp]
*/
