// CTypewriterBase_OnKillFocus @ ram:00064c54  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CTypewriterBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00064c54  add -0x4,sp
ram:00064c56  st.w lp,0x0[sp]
ram:00064c5a  jarl 0x00066f8a,lp
ram:00064c5e  ld.w 0x0[sp],lp
ram:00064c62  mov 0x1,r10
ram:00064c64  add 0x4,sp
ram:00064c66  jmp [lp]
*/
