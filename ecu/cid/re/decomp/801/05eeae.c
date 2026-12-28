// CTestScreenBase_OnKillFocus @ ram:0005eeae  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CTestScreenBase_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005eeae  add -0x4,sp
ram:0005eeb0  st.w lp,0x0[sp]
ram:0005eeb4  jarl 0x00066f8a,lp
ram:0005eeb8  ld.w 0x0[sp],lp
ram:0005eebc  mov 0x1,r10
ram:0005eebe  add 0x4,sp
ram:0005eec0  jmp [lp]
*/
