// CSubPanel_Release @ ram:0006699a  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CSubPanel_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseNaviPic(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0006699a  add -0x8,sp
ram:0006699c  st.w lp,0x4[sp]
ram:000669a0  st.w r29,0x0[sp]
ram:000669a4  mov r6,r29
ram:000669a6  jarl 0x0004e2ea,lp
ram:000669aa  movea 0x4,r10,r6
ram:000669ae  mov r29,r7
ram:000669b0  jarl 0x0004b448,lp
ram:000669b4  ld.w 0x0[sp],r29
ram:000669b8  ld.w 0x4[sp],lp
ram:000669bc  add 0x8,sp
ram:000669be  jmp [lp]
*/
