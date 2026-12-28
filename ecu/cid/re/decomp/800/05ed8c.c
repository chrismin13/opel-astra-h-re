// CTestScreenBase_OnKillFocus @ ram:0005ed8c  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CTestScreenBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005ed8c  add -0x4,sp
ram:0005ed8e  st.w lp,0x0[sp]
ram:0005ed92  jarl 0x00066e68,lp
ram:0005ed96  ld.w 0x0[sp],lp
ram:0005ed9a  mov 0x1,r10
ram:0005ed9c  add 0x4,sp
ram:0005ed9e  jmp [lp]
*/
