// CIcon_Release @ ram:00051696  (38 bytes)

/* gives the object back to its pool */

void CIcon_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseIcon(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00051696  add -0x8,sp
ram:00051698  st.w lp,0x4[sp]
ram:0005169c  st.w r29,0x0[sp]
ram:000516a0  mov r6,r29
ram:000516a2  jarl 0x0004e2ea,lp
ram:000516a6  movea 0x4,r10,r6
ram:000516aa  mov r29,r7
ram:000516ac  jarl 0x0004b66a,lp
ram:000516b0  ld.w 0x0[sp],r29
ram:000516b4  ld.w 0x4[sp],lp
ram:000516b8  add 0x8,sp
ram:000516ba  jmp [lp]
*/
