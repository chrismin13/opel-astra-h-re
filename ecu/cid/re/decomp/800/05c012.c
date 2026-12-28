// CGraphicalScaleBase_OnKillFocus @ ram:0005c012  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CGraphicalScaleBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005c012  add -0x4,sp
ram:0005c014  st.w lp,0x0[sp]
ram:0005c018  jarl 0x00066e68,lp
ram:0005c01c  ld.w 0x0[sp],lp
ram:0005c020  mov 0x1,r10
ram:0005c022  add 0x4,sp
ram:0005c024  jmp [lp]
*/
