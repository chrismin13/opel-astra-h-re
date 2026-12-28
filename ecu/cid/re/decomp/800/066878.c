// CSubPanel_Release @ ram:00066878  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CSubPanel_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseNaviPic(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00066878  add -0x8,sp
ram:0006687a  st.w lp,0x4[sp]
ram:0006687e  st.w r29,0x0[sp]
ram:00066882  mov r6,r29
ram:00066884  jarl 0x0004e1e0,lp
ram:00066888  movea 0x4,r10,r6
ram:0006688c  mov r29,r7
ram:0006688e  jarl 0x0004b33e,lp
ram:00066892  ld.w 0x0[sp],r29
ram:00066896  ld.w 0x4[sp],lp
ram:0006689a  add 0x8,sp
ram:0006689c  jmp [lp]
*/
