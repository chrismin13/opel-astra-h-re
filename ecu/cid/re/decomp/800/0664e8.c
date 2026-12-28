// CStartPictureBase_OnKillFocus @ ram:000664e8  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CStartPictureBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000664e8  add -0x4,sp
ram:000664ea  st.w lp,0x0[sp]
ram:000664ee  jarl 0x00066e68,lp
ram:000664f2  ld.w 0x0[sp],lp
ram:000664f6  mov 0x1,r10
ram:000664f8  add 0x4,sp
ram:000664fa  jmp [lp]
*/
