// CGraphicalScale3_Release @ ram:0005aa92  (68 bytes)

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
ram:0005aa92  add -0x8,sp
ram:0005aa94  st.w lp,0x4[sp]
ram:0005aa98  st.w r29,0x0[sp]
ram:0005aa9c  mov r6,r29
ram:0005aa9e  jarl 0x0005aa46,lp
ram:0005aaa2  ld.w 0x278[r29],r10
ram:0005aaa6  ld.h 0x58[r10],r16
ram:0005aaaa  ld.w 0x5c[r10],r14
ram:0005aaae  movea 0x24c,r29,r6
ram:0005aab2  mov 0x5aabc,lp
ram:0005aab8  add r16,r6
ram:0005aaba  jmp [r14]
ram:0005aabc  jarl 0x0004e1e0,lp
ram:0005aac0  movea 0x4,r10,r6
ram:0005aac4  mov r29,r7
ram:0005aac6  jarl 0x0004b428,lp
ram:0005aaca  ld.w 0x0[sp],r29
ram:0005aace  ld.w 0x4[sp],lp
ram:0005aad2  add 0x8,sp
ram:0005aad4  jmp [lp]
*/
