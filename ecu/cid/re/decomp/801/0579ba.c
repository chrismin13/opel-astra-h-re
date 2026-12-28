// CNaviPictogramBase_OnSetFocus @ ram:000579ba  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CNaviPictogramBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000579ba  add -0x4,sp
ram:000579bc  st.w lp,0x0[sp]
ram:000579c0  jarl 0x00066f8a,lp
ram:000579c4  ld.w 0x0[sp],lp
ram:000579c8  mov 0x1,r10
ram:000579ca  add 0x4,sp
ram:000579cc  jmp [lp]
*/
