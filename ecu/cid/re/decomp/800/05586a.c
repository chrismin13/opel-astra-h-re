// CMenu_SetReturnText @ ram:0005586a  (54 bytes)

void CMenu_SetReturnText(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CDisplayManager_Get();
  uVar2 = ucs2_length(iVar1 + 0x17740);
  CItem_SetText_copy(&DAT_ram_01089730,iVar1 + 0x17740,uVar2);
  return;
}


/* ---- disassembly ----
ram:0005586a  add -0x8,sp
ram:0005586c  st.w lp,0x4[sp]
ram:00055870  st.w r29,0x0[sp]
ram:00055874  jarl 0x0004e1e0,lp
ram:00055878  movhi 0x1,r10,r29
ram:0005587c  movea 0x7740,r29,r29
ram:00055880  mov r29,r6
ram:00055882  jarl 0x00038474,lp
ram:00055886  mov r10,r8
ram:00055888  mov 0x1089730,r6
ram:0005588e  mov r29,r7
ram:00055890  jarl 0x0005fe38,lp
ram:00055894  ld.w 0x0[sp],r29
ram:00055898  ld.w 0x4[sp],lp
ram:0005589c  add 0x8,sp
ram:0005589e  jmp [lp]
*/
