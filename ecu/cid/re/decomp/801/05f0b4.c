// CMenuItem_Release @ ram:0005f0b4  (50 bytes)

/* gives the object back to its pool */

void CMenuItem_Release(int param_1)

{
  int iVar1;
  
  LongText_free(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 200) = 0;
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseMenuItem(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005f0b4  add -0x8,sp
ram:0005f0b6  st.w lp,0x4[sp]
ram:0005f0ba  st.w r29,0x0[sp]
ram:0005f0be  mov r6,r29
ram:0005f0c0  movea 0x9c,r29,r6
ram:0005f0c4  jarl 0x00038e96,lp
ram:0005f0c8  st.w r0,0xc8[r29]
ram:0005f0cc  jarl 0x0004e2ea,lp
ram:0005f0d0  movea 0x4,r10,r6
ram:0005f0d4  mov r29,r7
ram:0005f0d6  jarl 0x0004b706,lp
ram:0005f0da  ld.w 0x0[sp],r29
ram:0005f0de  ld.w 0x4[sp],lp
ram:0005f0e2  add 0x8,sp
ram:0005f0e4  jmp [lp]
*/
