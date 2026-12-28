// CDisplayManager_BoxSuppressed @ ram:0004ec0a  (98 bytes)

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
ram:0004ec0a  add -0x10,sp
ram:0004ec0c  st.w lp,0xc[sp]
ram:0004ec10  st.w r27,0x8[sp]
ram:0004ec14  st.w r28,0x4[sp]
ram:0004ec18  st.w r29,0x0[sp]
ram:0004ec1c  mov r6,r27
ram:0004ec1e  mov r7,r29
ram:0004ec20  movhi 0x1,r27,r6
ram:0004ec24  movea 0x5c14,r6,r6
ram:0004ec28  jarl 0x0004d6da,lp
ram:0004ec2c  mov r10,r28
ram:0004ec2e  cmp r0,r28
ram:0004ec30  be 0x0004ec54
ram:0004ec32  movhi 0x1,r27,r6
ram:0004ec36  movea 0x5c14,r6,r6
ram:0004ec3a  jarl 0x0004d3be,lp
ram:0004ec3e  cmp 0x8,r10
ram:0004ec40  be 0x0004ec54
ram:0004ec42  ld.h 0x186[r28],r17
ram:0004ec46  zxb r29
ram:0004ec48  and r17,r29
ram:0004ec4a  zxh r29
ram:0004ec4c  cmp r0,r29
ram:0004ec4e  setfne r10
ram:0004ec52  br 0x0004ec56
ram:0004ec54  LAB_ram_0004ec54: mov 0x0,r10
ram:0004ec56  LAB_ram_0004ec56: ld.w 0x8[sp],r27
ram:0004ec5a  ld.w 0x4[sp],r28
ram:0004ec5e  ld.w 0x0[sp],r29
ram:0004ec62  ld.w 0xc[sp],lp
ram:0004ec66  addi 0x10,sp,sp
ram:0004ec6a  jmp [lp]
*/
