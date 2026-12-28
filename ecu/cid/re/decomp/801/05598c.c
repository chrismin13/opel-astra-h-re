// CMenu_SetReturnText @ ram:0005598c  (54 bytes)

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
ram:0005598c  add -0x8,sp
ram:0005598e  st.w lp,0x4[sp]
ram:00055992  st.w r29,0x0[sp]
ram:00055996  jarl 0x0004e2ea,lp
ram:0005599a  movhi 0x1,r10,r29
ram:0005599e  movea 0x7740,r29,r29
ram:000559a2  mov r29,r6
ram:000559a4  jarl 0x00038486,lp
ram:000559a8  mov r10,r8
ram:000559aa  mov 0x1089730,r6
ram:000559b0  mov r29,r7
ram:000559b2  jarl 0x0005ff5a,lp
ram:000559b6  ld.w 0x0[sp],r29
ram:000559ba  ld.w 0x4[sp],lp
ram:000559be  add 0x8,sp
ram:000559c0  jmp [lp]
*/
