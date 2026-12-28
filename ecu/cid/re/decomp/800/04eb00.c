// CDisplayManager_BoxSuppressed @ ram:0004eb00  (98 bytes)

/* (bit) does the open page keep this info box away? */

bool CDisplayManager_BoxSuppressed(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = CPanelMgr_FocusedPage(param_1 + 0x15c14);
  if ((iVar1 == 0) || (iVar2 = CPanelMgr_ActiveNo(param_1 + 0x15c14), iVar2 == 8)) {
    bVar3 = false;
  }
  else {
    bVar3 = ((ushort)param_2 & *(ushort *)(iVar1 + 0x186)) != 0;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0004eb00  add -0x10,sp
ram:0004eb02  st.w lp,0xc[sp]
ram:0004eb06  st.w r27,0x8[sp]
ram:0004eb0a  st.w r28,0x4[sp]
ram:0004eb0e  st.w r29,0x0[sp]
ram:0004eb12  mov r6,r27
ram:0004eb14  mov r7,r29
ram:0004eb16  movhi 0x1,r27,r6
ram:0004eb1a  movea 0x5c14,r6,r6
ram:0004eb1e  jarl 0x0004d5d0,lp
ram:0004eb22  mov r10,r28
ram:0004eb24  cmp r0,r28
ram:0004eb26  be 0x0004eb4a
ram:0004eb28  movhi 0x1,r27,r6
ram:0004eb2c  movea 0x5c14,r6,r6
ram:0004eb30  jarl 0x0004d2b4,lp
ram:0004eb34  cmp 0x8,r10
ram:0004eb36  be 0x0004eb4a
ram:0004eb38  ld.h 0x186[r28],r17
ram:0004eb3c  zxb r29
ram:0004eb3e  and r17,r29
ram:0004eb40  zxh r29
ram:0004eb42  cmp r0,r29
ram:0004eb44  setfne r10
ram:0004eb48  br 0x0004eb4c
ram:0004eb4a  LAB_ram_0004eb4a: mov 0x0,r10
ram:0004eb4c  LAB_ram_0004eb4c: ld.w 0x8[sp],r27
ram:0004eb50  ld.w 0x4[sp],r28
ram:0004eb54  ld.w 0x0[sp],r29
ram:0004eb58  ld.w 0xc[sp],lp
ram:0004eb5c  addi 0x10,sp,sp
ram:0004eb60  jmp [lp]
*/
