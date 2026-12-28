// CGraphicalScaleBase_OnSetFocus @ ram:0005c148  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CGraphicalScaleBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005c148  add -0x4,sp
ram:0005c14a  st.w lp,0x0[sp]
ram:0005c14e  jarl 0x00066f8a,lp
ram:0005c152  ld.w 0x0[sp],lp
ram:0005c156  mov 0x1,r10
ram:0005c158  add 0x4,sp
ram:0005c15a  jmp [lp]
*/
