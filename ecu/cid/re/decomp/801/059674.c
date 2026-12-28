// CListWindowCtrl_Release @ ram:00059674  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CListWindowCtrl_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseListWindow(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00059674  add -0x8,sp
ram:00059676  st.w lp,0x4[sp]
ram:0005967a  st.w r29,0x0[sp]
ram:0005967e  mov r6,r29
ram:00059680  jarl 0x0004e2ea,lp
ram:00059684  movea 0x4,r10,r6
ram:00059688  mov r29,r7
ram:0005968a  jarl 0x0004b61c,lp
ram:0005968e  ld.w 0x0[sp],r29
ram:00059692  ld.w 0x4[sp],lp
ram:00059696  add 0x8,sp
ram:00059698  jmp [lp]
*/
