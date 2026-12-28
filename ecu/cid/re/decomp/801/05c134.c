// CGraphicalScaleBase_OnKillFocus @ ram:0005c134  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CGraphicalScaleBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005c134  add -0x4,sp
ram:0005c136  st.w lp,0x0[sp]
ram:0005c13a  jarl 0x00066f8a,lp
ram:0005c13e  ld.w 0x0[sp],lp
ram:0005c142  mov 0x1,r10
ram:0005c144  add 0x4,sp
ram:0005c146  jmp [lp]
*/
