// CStartPictureBase_OnSetFocus @ ram:0006661e  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CStartPictureBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006661e  add -0x4,sp
ram:00066620  st.w lp,0x0[sp]
ram:00066624  jarl 0x00066f8a,lp
ram:00066628  ld.w 0x0[sp],lp
ram:0006662c  mov 0x1,r10
ram:0006662e  add 0x4,sp
ram:00066630  jmp [lp]
*/
