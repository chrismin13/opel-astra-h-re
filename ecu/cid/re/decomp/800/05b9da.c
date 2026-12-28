// CScaleItem_Release @ ram:0005b9da  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CScaleItem_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseScale(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005b9da  add -0x8,sp
ram:0005b9dc  st.w lp,0x4[sp]
ram:0005b9e0  st.w r29,0x0[sp]
ram:0005b9e4  mov r6,r29
ram:0005b9e6  jarl 0x0004e1e0,lp
ram:0005b9ea  movea 0x4,r10,r6
ram:0005b9ee  mov r29,r7
ram:0005b9f0  jarl 0x0004b3da,lp
ram:0005b9f4  ld.w 0x0[sp],r29
ram:0005b9f8  ld.w 0x4[sp],lp
ram:0005b9fc  add 0x8,sp
ram:0005b9fe  jmp [lp]
*/
