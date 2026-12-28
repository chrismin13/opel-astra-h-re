// CPanel_OnKillFocus @ ram:0004d052  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0004d052  add -0x4,sp
ram:0004d054  st.w lp,0x0[sp]
ram:0004d058  jarl 0x00066e68,lp
ram:0004d05c  ld.w 0x0[sp],lp
ram:0004d060  mov 0x1,r10
ram:0004d062  add 0x4,sp
ram:0004d064  jmp [lp]
*/
