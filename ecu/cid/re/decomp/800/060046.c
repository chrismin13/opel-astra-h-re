// CListItem_Release @ ram:00060046  (50 bytes)

/* gives the object back to its pool */

void CListItem_Release(int param_1)

{
  int iVar1;
  
  CTextBase_Release();
  LongText_free(param_1 + 0x9c);
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseListItem(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00060046  add -0x8,sp
ram:00060048  st.w lp,0x4[sp]
ram:0006004c  st.w r29,0x0[sp]
ram:00060050  mov r6,r29
ram:00060052  jarl 0x00060716,lp
ram:00060056  movea 0x9c,r29,r6
ram:0006005a  jarl 0x00038e84,lp
ram:0006005e  jarl 0x0004e1e0,lp
ram:00060062  movea 0x4,r10,r6
ram:00060066  mov r29,r7
ram:00060068  jarl 0x0004b690,lp
ram:0006006c  ld.w 0x0[sp],r29
ram:00060070  ld.w 0x4[sp],lp
ram:00060074  add 0x8,sp
ram:00060076  jmp [lp]
*/
