// CStartPictureBase_OnKillFocus @ ram:0006660a  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CStartPictureBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006660a  add -0x4,sp
ram:0006660c  st.w lp,0x0[sp]
ram:00066610  jarl 0x00066f8a,lp
ram:00066614  ld.w 0x0[sp],lp
ram:00066618  mov 0x1,r10
ram:0006661a  add 0x4,sp
ram:0006661c  jmp [lp]
*/
