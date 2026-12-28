// CDisplayManager_RepaintNavi @ ram:0004f268  (24 bytes)

void CDisplayManager_RepaintNavi(void)

{
  undefined4 uVar1;
  
  uVar1 = CNaviPictogram_Get();
  CWnd_Invalidate(uVar1);
  return;
}


/* ---- disassembly ----
ram:0004f268  add -0x4,sp
ram:0004f26a  st.w lp,0x0[sp]
ram:0004f26e  jarl 0x00057178,lp
ram:0004f272  mov r10,r6
ram:0004f274  jarl 0x00066e68,lp
ram:0004f278  ld.w 0x0[sp],lp
ram:0004f27c  add 0x4,sp
ram:0004f27e  jmp [lp]
*/
