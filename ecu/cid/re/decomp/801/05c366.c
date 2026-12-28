// CText_Release @ ram:0005c366  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CText_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseText(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005c366  add -0x8,sp
ram:0005c368  st.w lp,0x4[sp]
ram:0005c36c  st.w r29,0x0[sp]
ram:0005c370  mov r6,r29
ram:0005c372  jarl 0x0004e2ea,lp
ram:0005c376  movea 0x4,r10,r6
ram:0005c37a  mov r29,r7
ram:0005c37c  jarl 0x0004b6b8,lp
ram:0005c380  ld.w 0x0[sp],r29
ram:0005c384  ld.w 0x4[sp],lp
ram:0005c388  add 0x8,sp
ram:0005c38a  jmp [lp]
*/
