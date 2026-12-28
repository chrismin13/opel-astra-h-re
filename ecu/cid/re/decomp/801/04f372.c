// CDisplayManager_RepaintNavi @ ram:0004f372  (24 bytes)

void CDisplayManager_RepaintNavi(void)

{
  undefined4 uVar1;
  
  uVar1 = CNaviPictogram_Get();
  CWnd_Invalidate(uVar1);
  return;
}


/* ---- disassembly ----
ram:0004f372  add -0x4,sp
ram:0004f374  st.w lp,0x0[sp]
ram:0004f378  jarl 0x0005729a,lp
ram:0004f37c  mov r10,r6
ram:0004f37e  jarl 0x00066f8a,lp
ram:0004f382  ld.w 0x0[sp],lp
ram:0004f386  add 0x4,sp
ram:0004f388  jmp [lp]
*/
