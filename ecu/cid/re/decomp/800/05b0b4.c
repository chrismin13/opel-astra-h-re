// CScaleV_Release @ ram:0005b0b4  (42 bytes)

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
ram:0005b0b4  add -0x8,sp
ram:0005b0b6  st.w lp,0x4[sp]
ram:0005b0ba  st.w r29,0x0[sp]
ram:0005b0be  mov r6,r29
ram:0005b0c0  jarl 0x0005aa46,lp
ram:0005b0c4  jarl 0x0004e1e0,lp
ram:0005b0c8  movea 0x4,r10,r6
ram:0005b0cc  mov r29,r7
ram:0005b0ce  jarl 0x0004b476,lp
ram:0005b0d2  ld.w 0x0[sp],r29
ram:0005b0d6  ld.w 0x4[sp],lp
ram:0005b0da  add 0x8,sp
ram:0005b0dc  jmp [lp]
*/
