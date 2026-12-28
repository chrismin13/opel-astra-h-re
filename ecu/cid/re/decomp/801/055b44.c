// CMenuCtrlPanel_NextSelectable @ ram:00055b44  (94 bytes)

byte CMenuCtrlPanel_NextSelectable(int param_1,byte param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = param_2;
  while( true ) {
    if (*(byte *)(param_1 + 0x17d) <= bVar3) {
      return param_2;
    }
    uVar1 = CCtrlPanel_Item(param_1,bVar3);
    iVar2 = CCtrl_IsSelectable(uVar1);
    if (iVar2 != 0) break;
    bVar3 = bVar3 + 1;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00055b44  add -0x10,sp
ram:00055b46  st.w lp,0xc[sp]
ram:00055b4a  st.w r27,0x8[sp]
ram:00055b4e  st.w r28,0x4[sp]
ram:00055b52  st.w r29,0x0[sp]
ram:00055b56  mov r6,r27
ram:00055b58  mov r7,r29
ram:00055b5a  sxh r29
ram:00055b5c  mov r29,r28
ram:00055b5e  sxb r28
ram:00055b60  br 0x00055b7c
ram:00055b62  LAB_ram_00055b62: mov r27,r6
ram:00055b64  mov r29,r7
ram:00055b66  jarl 0x0004c11a,lp
ram:00055b6a  mov r10,r6
ram:00055b6c  jarl 0x0004a938,lp
ram:00055b70  cmp r0,r10
ram:00055b72  be 0x00055b7a
ram:00055b74  mov r29,r28
ram:00055b76  sxb r28
ram:00055b78  br 0x00055b86
ram:00055b7a  LAB_ram_00055b7a: add 0x1,r29
ram:00055b7c  LAB_ram_00055b7c: ld.bu 0x17d[r27],r15
ram:00055b80  zxb r29
ram:00055b82  cmp r15,r29
ram:00055b84  bc 0x00055b62
ram:00055b86  LAB_ram_00055b86: zxb r28
ram:00055b88  mov r28,r10
ram:00055b8a  ld.w 0x0[sp],r29
ram:00055b8e  ld.w 0xc[sp],lp
ram:00055b92  ld.w 0x4[sp],r28
ram:00055b96  ld.w 0x8[sp],r27
ram:00055b9a  zxb r10
ram:00055b9c  addi 0x10,sp,sp
ram:00055ba0  jmp [lp]
*/
