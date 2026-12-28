// CPopupInfoStringPanel_OnKillFocus @ ram:000592e0  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CPopupInfoStringPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000592e0  add -0x4,sp
ram:000592e2  st.w lp,0x0[sp]
ram:000592e6  jarl 0x00066e68,lp
ram:000592ea  ld.w 0x0[sp],lp
ram:000592ee  mov 0x1,r10
ram:000592f0  add 0x4,sp
ram:000592f2  jmp [lp]
*/
