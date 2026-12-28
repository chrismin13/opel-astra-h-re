// CTestScreenBase_OnSetFocus @ ram:0005eda0  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CTestScreenBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005eda0  add -0x4,sp
ram:0005eda2  st.w lp,0x0[sp]
ram:0005eda6  jarl 0x00066e68,lp
ram:0005edaa  ld.w 0x0[sp],lp
ram:0005edae  mov 0x1,r10
ram:0005edb0  add 0x4,sp
ram:0005edb2  jmp [lp]
*/
