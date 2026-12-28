// CMenuItem_Release @ ram:0005ef92  (50 bytes)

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
ram:0005ef92  add -0x8,sp
ram:0005ef94  st.w lp,0x4[sp]
ram:0005ef98  st.w r29,0x0[sp]
ram:0005ef9c  mov r6,r29
ram:0005ef9e  movea 0x9c,r29,r6
ram:0005efa2  jarl 0x00038e84,lp
ram:0005efa6  st.w r0,0xc8[r29]
ram:0005efaa  jarl 0x0004e1e0,lp
ram:0005efae  movea 0x4,r10,r6
ram:0005efb2  mov r29,r7
ram:0005efb4  jarl 0x0004b5fc,lp
ram:0005efb8  ld.w 0x0[sp],r29
ram:0005efbc  ld.w 0x4[sp],lp
ram:0005efc0  add 0x8,sp
ram:0005efc2  jmp [lp]
*/
