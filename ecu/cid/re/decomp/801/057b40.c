// CPageCtrlPanel_UpdateExtra @ ram:00057b40  (56 bytes)

void CPageCtrlPanel_UpdateExtra(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    CPageCtrlPanel_HideExtra(param_1);
  }
  else {
    CPageCtrlPanel_ShowAll();
  }
  return;
}


/* ---- disassembly ----
ram:00057b40  add -0x8,sp
ram:00057b42  st.w lp,0x4[sp]
ram:00057b46  st.w r29,0x0[sp]
ram:00057b4a  mov r6,r29
ram:00057b4c  jarl 0x0004e2ea,lp
ram:00057b50  movhi 0x1,r10,r10
ram:00057b54  movea 0x5c14,r10,r10
ram:00057b58  ld.bu 0x82c[r10],r17
ram:00057b5c  mov r29,r6
ram:00057b5e  cmp r0,r17
ram:00057b60  be 0x00057b68
ram:00057b62  jarl 0x00057a74,lp
ram:00057b66  br 0x00057b6c
ram:00057b68  LAB_ram_00057b68: jarl 0x00057ad6,lp
ram:00057b6c  LAB_ram_00057b6c: ld.w 0x0[sp],r29
ram:00057b70  ld.w 0x4[sp],lp
ram:00057b74  add 0x8,sp
ram:00057b76  jmp [lp]
*/
