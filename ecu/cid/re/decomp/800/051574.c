// CIcon_Release @ ram:00051574  (38 bytes)

/* gives the object back to its pool */

void CIcon_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseIcon(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00051574  add -0x8,sp
ram:00051576  st.w lp,0x4[sp]
ram:0005157a  st.w r29,0x0[sp]
ram:0005157e  mov r6,r29
ram:00051580  jarl 0x0004e1e0,lp
ram:00051584  movea 0x4,r10,r6
ram:00051588  mov r29,r7
ram:0005158a  jarl 0x0004b560,lp
ram:0005158e  ld.w 0x0[sp],r29
ram:00051592  ld.w 0x4[sp],lp
ram:00051596  add 0x8,sp
ram:00051598  jmp [lp]
*/
