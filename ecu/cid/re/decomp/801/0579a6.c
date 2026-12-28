// CNaviPictogramBase_OnKillFocus @ ram:000579a6  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CNaviPictogramBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:000579a6  add -0x4,sp
ram:000579a8  st.w lp,0x0[sp]
ram:000579ac  jarl 0x00066f8a,lp
ram:000579b0  ld.w 0x0[sp],lp
ram:000579b4  mov 0x1,r10
ram:000579b6  add 0x4,sp
ram:000579b8  jmp [lp]
*/
