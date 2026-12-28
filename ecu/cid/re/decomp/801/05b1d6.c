// CScaleV_Release @ ram:0005b1d6  (42 bytes)

/* gives the object back to its pool */

void CScaleV_Release(undefined4 param_1)

{
  int iVar1;
  
  CGraphicalScale_ReleaseTexts();
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseMenu(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005b1d6  add -0x8,sp
ram:0005b1d8  st.w lp,0x4[sp]
ram:0005b1dc  st.w r29,0x0[sp]
ram:0005b1e0  mov r6,r29
ram:0005b1e2  jarl 0x0005ab68,lp
ram:0005b1e6  jarl 0x0004e2ea,lp
ram:0005b1ea  movea 0x4,r10,r6
ram:0005b1ee  mov r29,r7
ram:0005b1f0  jarl 0x0004b580,lp
ram:0005b1f4  ld.w 0x0[sp],r29
ram:0005b1f8  ld.w 0x4[sp],lp
ram:0005b1fc  add 0x8,sp
ram:0005b1fe  jmp [lp]
*/
