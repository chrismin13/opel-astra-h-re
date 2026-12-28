// CListItem_Release @ ram:00060168  (50 bytes)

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
ram:00060168  add -0x8,sp
ram:0006016a  st.w lp,0x4[sp]
ram:0006016e  st.w r29,0x0[sp]
ram:00060172  mov r6,r29
ram:00060174  jarl 0x00060838,lp
ram:00060178  movea 0x9c,r29,r6
ram:0006017c  jarl 0x00038e96,lp
ram:00060180  jarl 0x0004e2ea,lp
ram:00060184  movea 0x4,r10,r6
ram:00060188  mov r29,r7
ram:0006018a  jarl 0x0004b79a,lp
ram:0006018e  ld.w 0x0[sp],r29
ram:00060192  ld.w 0x4[sp],lp
ram:00060196  add 0x8,sp
ram:00060198  jmp [lp]
*/
