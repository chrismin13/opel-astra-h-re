// CMenuCtrlPanel_PrevSelectable @ ram:00055aea  (90 bytes)

uint CMenuCtrlPanel_PrevSelectable(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)param_2;
  while (uVar5 = (uint)(char)uVar4, uVar3 = (int)(char)param_2, -1 < (int)uVar5) {
    uVar1 = CCtrlPanel_Item(param_1,uVar4 & 0xff);
    iVar2 = CCtrl_IsSelectable(uVar1);
    uVar3 = uVar5;
    if (iVar2 != 0) break;
    uVar4 = uVar5 - 1;
  }
  return uVar3 & 0xff;
}


/* ---- disassembly ----
ram:00055aea  add -0x10,sp
ram:00055aec  st.w lp,0xc[sp]
ram:00055af0  st.w r27,0x8[sp]
ram:00055af4  st.w r28,0x4[sp]
ram:00055af8  st.w r29,0x0[sp]
ram:00055afc  mov r6,r27
ram:00055afe  mov r7,r29
ram:00055b00  sxh r29
ram:00055b02  mov r29,r28
ram:00055b04  sxb r28
ram:00055b06  br 0x00055b22
ram:00055b08  LAB_ram_00055b08: mov r27,r6
ram:00055b0a  mov r29,r7
ram:00055b0c  zxb r7
ram:00055b0e  jarl 0x0004c11a,lp
ram:00055b12  mov r10,r6
ram:00055b14  jarl 0x0004a938,lp
ram:00055b18  cmp r0,r10
ram:00055b1a  be 0x00055b20
ram:00055b1c  mov r29,r28
ram:00055b1e  br 0x00055b28
ram:00055b20  LAB_ram_00055b20: add -0x1,r29
ram:00055b22  LAB_ram_00055b22: sxb r29
ram:00055b24  cmp r0,r29
ram:00055b26  bge 0x00055b08
ram:00055b28  LAB_ram_00055b28: zxb r28
ram:00055b2a  mov r28,r10
ram:00055b2c  ld.w 0x0[sp],r29
ram:00055b30  ld.w 0xc[sp],lp
ram:00055b34  ld.w 0x4[sp],r28
ram:00055b38  ld.w 0x8[sp],r27
ram:00055b3c  zxb r10
ram:00055b3e  addi 0x10,sp,sp
ram:00055b42  jmp [lp]
*/
