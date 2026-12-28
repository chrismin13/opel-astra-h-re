// CGraphicalScale3_Release @ ram:0005abb4  (68 bytes)

/* gives the object back to its pool */

void CGraphicalScale3_Release(int param_1)

{
  int iVar1;
  
  CGraphicalScale_ReleaseTexts();
  (**(code **)(*(int *)(param_1 + 0x278) + 0x5c))
            (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x58));
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseGraphicScale(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005abb4  add -0x8,sp
ram:0005abb6  st.w lp,0x4[sp]
ram:0005abba  st.w r29,0x0[sp]
ram:0005abbe  mov r6,r29
ram:0005abc0  jarl 0x0005ab68,lp
ram:0005abc4  ld.w 0x278[r29],r10
ram:0005abc8  ld.h 0x58[r10],r16
ram:0005abcc  ld.w 0x5c[r10],r14
ram:0005abd0  movea 0x24c,r29,r6
ram:0005abd4  mov 0x5abde,lp
ram:0005abda  add r16,r6
ram:0005abdc  jmp [r14]
ram:0005abde  jarl 0x0004e2ea,lp
ram:0005abe2  movea 0x4,r10,r6
ram:0005abe6  mov r29,r7
ram:0005abe8  jarl 0x0004b532,lp
ram:0005abec  ld.w 0x0[sp],r29
ram:0005abf0  ld.w 0x4[sp],lp
ram:0005abf4  add 0x8,sp
ram:0005abf6  jmp [lp]
*/
