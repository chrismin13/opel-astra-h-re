// CScaleItem_Release @ ram:0005bafc  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CScaleItem_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseScale(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005bafc  add -0x8,sp
ram:0005bafe  st.w lp,0x4[sp]
ram:0005bb02  st.w r29,0x0[sp]
ram:0005bb06  mov r6,r29
ram:0005bb08  jarl 0x0004e2ea,lp
ram:0005bb0c  movea 0x4,r10,r6
ram:0005bb10  mov r29,r7
ram:0005bb12  jarl 0x0004b4e4,lp
ram:0005bb16  ld.w 0x0[sp],r29
ram:0005bb1a  ld.w 0x4[sp],lp
ram:0005bb1e  add 0x8,sp
ram:0005bb20  jmp [lp]
*/
