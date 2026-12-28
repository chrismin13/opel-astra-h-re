// CTextBaseWnd_OnSetFocus @ ram:00060e90  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CTextBaseWnd_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00060e90  add -0x4,sp
ram:00060e92  st.w lp,0x0[sp]
ram:00060e96  jarl 0x00066f8a,lp
ram:00060e9a  ld.w 0x0[sp],lp
ram:00060e9e  mov 0x1,r10
ram:00060ea0  add 0x4,sp
ram:00060ea2  jmp [lp]
*/
