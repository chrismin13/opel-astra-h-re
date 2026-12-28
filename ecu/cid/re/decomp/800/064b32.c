// CTypewriterBase_OnKillFocus @ ram:00064b32  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CTypewriterBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00064b32  add -0x4,sp
ram:00064b34  st.w lp,0x0[sp]
ram:00064b38  jarl 0x00066e68,lp
ram:00064b3c  ld.w 0x0[sp],lp
ram:00064b40  mov 0x1,r10
ram:00064b42  add 0x4,sp
ram:00064b44  jmp [lp]
*/
