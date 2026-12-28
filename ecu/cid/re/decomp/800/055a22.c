// CMenuCtrlPanel_NextSelectable @ ram:00055a22  (94 bytes)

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
ram:00055a22  add -0x10,sp
ram:00055a24  st.w lp,0xc[sp]
ram:00055a28  st.w r27,0x8[sp]
ram:00055a2c  st.w r28,0x4[sp]
ram:00055a30  st.w r29,0x0[sp]
ram:00055a34  mov r6,r27
ram:00055a36  mov r7,r29
ram:00055a38  sxh r29
ram:00055a3a  mov r29,r28
ram:00055a3c  sxb r28
ram:00055a3e  br 0x00055a5a
ram:00055a40  LAB_ram_00055a40: mov r27,r6
ram:00055a42  mov r29,r7
ram:00055a44  jarl 0x0004c010,lp
ram:00055a48  mov r10,r6
ram:00055a4a  jarl 0x0004a82e,lp
ram:00055a4e  cmp r0,r10
ram:00055a50  be 0x00055a58
ram:00055a52  mov r29,r28
ram:00055a54  sxb r28
ram:00055a56  br 0x00055a64
ram:00055a58  LAB_ram_00055a58: add 0x1,r29
ram:00055a5a  LAB_ram_00055a5a: ld.bu 0x17d[r27],r15
ram:00055a5e  zxb r29
ram:00055a60  cmp r15,r29
ram:00055a62  bc 0x00055a40
ram:00055a64  LAB_ram_00055a64: zxb r28
ram:00055a66  mov r28,r10
ram:00055a68  ld.w 0x0[sp],r29
ram:00055a6c  ld.w 0xc[sp],lp
ram:00055a70  ld.w 0x4[sp],r28
ram:00055a74  ld.w 0x8[sp],r27
ram:00055a78  zxb r10
ram:00055a7a  addi 0x10,sp,sp
ram:00055a7e  jmp [lp]
*/
