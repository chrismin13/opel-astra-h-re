// CListWindowCtrl_Release @ ram:00059552  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CListWindowCtrl_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseListWindow(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00059552  add -0x8,sp
ram:00059554  st.w lp,0x4[sp]
ram:00059558  st.w r29,0x0[sp]
ram:0005955c  mov r6,r29
ram:0005955e  jarl 0x0004e1e0,lp
ram:00059562  movea 0x4,r10,r6
ram:00059566  mov r29,r7
ram:00059568  jarl 0x0004b512,lp
ram:0005956c  ld.w 0x0[sp],r29
ram:00059570  ld.w 0x4[sp],lp
ram:00059574  add 0x8,sp
ram:00059576  jmp [lp]
*/
