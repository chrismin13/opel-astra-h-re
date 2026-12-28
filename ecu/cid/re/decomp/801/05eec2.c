// CTestScreenBase_OnSetFocus @ ram:0005eec2  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CTestScreenBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0005eec2  add -0x4,sp
ram:0005eec4  st.w lp,0x0[sp]
ram:0005eec8  jarl 0x00066f8a,lp
ram:0005eecc  ld.w 0x0[sp],lp
ram:0005eed0  mov 0x1,r10
ram:0005eed2  add 0x4,sp
ram:0005eed4  jmp [lp]
*/
