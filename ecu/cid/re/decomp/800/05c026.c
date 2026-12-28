// CGraphicalScaleBase_OnSetFocus @ ram:0005c026  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CGraphicalScaleBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005c026  add -0x4,sp
ram:0005c028  st.w lp,0x0[sp]
ram:0005c02c  jarl 0x00066e68,lp
ram:0005c030  ld.w 0x0[sp],lp
ram:0005c034  mov 0x1,r10
ram:0005c036  add 0x4,sp
ram:0005c038  jmp [lp]
*/
