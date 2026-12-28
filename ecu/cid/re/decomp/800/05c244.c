// CText_Release @ ram:0005c244  (38 bytes)

/* copy of CIcon_Release (53a44), same code */

void CText_Release(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseText(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005c244  add -0x8,sp
ram:0005c246  st.w lp,0x4[sp]
ram:0005c24a  st.w r29,0x0[sp]
ram:0005c24e  mov r6,r29
ram:0005c250  jarl 0x0004e1e0,lp
ram:0005c254  movea 0x4,r10,r6
ram:0005c258  mov r29,r7
ram:0005c25a  jarl 0x0004b5ae,lp
ram:0005c25e  ld.w 0x0[sp],r29
ram:0005c262  ld.w 0x4[sp],lp
ram:0005c266  add 0x8,sp
ram:0005c268  jmp [lp]
*/
