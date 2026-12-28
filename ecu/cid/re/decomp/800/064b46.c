// CTypewriterBase_OnSetFocus @ ram:00064b46  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CTypewriterBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00064b46  add -0x4,sp
ram:00064b48  st.w lp,0x0[sp]
ram:00064b4c  jarl 0x00066e68,lp
ram:00064b50  ld.w 0x0[sp],lp
ram:00064b54  mov 0x1,r10
ram:00064b56  add 0x4,sp
ram:00064b58  jmp [lp]
*/
