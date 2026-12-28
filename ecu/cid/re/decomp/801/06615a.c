// CStartPicture_Release @ ram:0006615a  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CStartPicture_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseTypewriterInfo(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0006615a  add -0x8,sp
ram:0006615c  st.w lp,0x4[sp]
ram:00066160  st.w r29,0x0[sp]
ram:00066164  mov r6,r29
ram:00066166  jarl 0x0004e2ea,lp
ram:0006616a  movea 0x4,r10,r6
ram:0006616e  mov r29,r7
ram:00066170  jarl 0x0004b496,lp
ram:00066174  ld.w 0x0[sp],r29
ram:00066178  ld.w 0x4[sp],lp
ram:0006617c  add 0x8,sp
ram:0006617e  jmp [lp]
*/
