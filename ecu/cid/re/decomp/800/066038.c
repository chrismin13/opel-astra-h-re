// CStartPicture_Release @ ram:00066038  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CStartPicture_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseTypewriterInfo(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00066038  add -0x8,sp
ram:0006603a  st.w lp,0x4[sp]
ram:0006603e  st.w r29,0x0[sp]
ram:00066042  mov r6,r29
ram:00066044  jarl 0x0004e1e0,lp
ram:00066048  movea 0x4,r10,r6
ram:0006604c  mov r29,r7
ram:0006604e  jarl 0x0004b38c,lp
ram:00066052  ld.w 0x0[sp],r29
ram:00066056  ld.w 0x4[sp],lp
ram:0006605a  add 0x8,sp
ram:0006605c  jmp [lp]
*/
