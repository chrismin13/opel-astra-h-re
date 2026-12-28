// CTimerPage_Refresh @ ram:0007e976  (298 bytes)

/* Writes days and time; days hidden when 0; Start or Stop text; running icon */

void CTimerPage_Refresh(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined1 auStack_58 [16];
  undefined2 local_48;
  undefined1 auStack_44 [38];
  undefined2 local_1e;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  
  iVar1 = FuBC_get();
  iVar1 = *(int *)(iVar1 + 0x1e30);
  CBcTimer_GetTime(iVar1,auStack_1c,*(undefined4 *)(param_1 + 0x638));
  local_1e = 0;
  uVar2 = CTimerPage_PrintDays(param_1,auStack_1c,auStack_44,0x14);
  CWodTextItem_SetText(param_1 + 0xcc,auStack_44,uVar2);
  if (uStack_18 == 0) {
    uVar3 = *(ushort *)(param_1 + 0xd2) | 0x4000;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0xd2) & 0xbfff;
  }
  if (uStack_18 == 1) {
    CWodTextItem_AppendTextId(param_1 + 0xcc,0x22);
  }
  else if (1 < uStack_18) {
    CWodTextItem_AppendTextId(param_1 + 0xcc,10);
  }
  CWodItem_SetAttribute(param_1 + 0xcc,uVar3);
  local_48 = 0;
  uVar2 = CTimerPage_PrintTime(param_1,auStack_1c,auStack_58,9);
  CWodTextItem_SetText(param_1 + 0x1dc,auStack_58,uVar2);
  if (*(int *)(iVar1 + 0x10) == 0) {
    CWodTextItem_SetTextId(param_1 + 0x2ec,6);
  }
  else {
    CWodTextItem_SetTextId(param_1 + 0x2ec,9);
  }
  if (*(int *)(iVar1 + 0x10) == 1) {
    uVar3 = *(ushort *)(param_1 + 0x62e) & 0xbfff;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x62e) | 0x4000;
  }
  CWodItem_SetAttribute(param_1 + 0x628,uVar3);
  return;
}


/* ---- disassembly ----
ram:0007e976  addi -0x58,sp,sp
ram:0007e97a  st.w lp,0x54[sp]
ram:0007e97e  st.w r27,0x50[sp]
ram:0007e982  st.w r28,0x4c[sp]
ram:0007e986  st.w r29,0x48[sp]
ram:0007e98a  mov r6,r28
ram:0007e98c  jarl 0x00071dc2,lp
ram:0007e990  ld.w 0x1e30[r10],r27
ram:0007e994  mov r27,r6
ram:0007e996  ld.w 0x638[r28],r8
ram:0007e99a  movea 0x3c,sp,r7
ram:0007e99e  jarl 0x0007e032,lp
ram:0007e9a2  movea 0x14,sp,r16
ram:0007e9a6  addi 0x26,r16,r17
ram:0007e9aa  st.h r0,0x0[r17]
ram:0007e9ae  mov r28,r6
ram:0007e9b0  movea 0x3c,sp,r7
ram:0007e9b4  movea 0x14,sp,r8
ram:0007e9b8  movea 0x14,r0,r9
ram:0007e9bc  jarl 0x0007eaa0,lp
ram:0007e9c0  movea 0xcc,r28,r6
ram:0007e9c4  mov r10,r15
ram:0007e9c6  mov r15,r8
ram:0007e9c8  movea 0x14,sp,r7
ram:0007e9cc  jarl 0x0008a754,lp
ram:0007e9d0  ld.hu 0xd2[r28],r29
ram:0007e9d4  ld.hu 0x40[sp],r14
ram:0007e9d8  cmp r0,r14
ram:0007e9da  bnh 0x0007e9e4
ram:0007e9dc  andi 0xbfff,r29,r29
ram:0007e9e0  zxh r29
ram:0007e9e2  br 0x0007e9e8
ram:0007e9e4  LAB_ram_0007e9e4: ori 0x4000,r29,r29
ram:0007e9e8  LAB_ram_0007e9e8: ld.hu 0x40[sp],r13
ram:0007e9ec  cmp 0x1,r13
ram:0007e9ee  bne 0x0007e9fe
ram:0007e9f0  movea 0xcc,r28,r6
ram:0007e9f4  movea 0x22,r0,r7
ram:0007e9f8  jarl 0x0008a850,lp
ram:0007e9fc  br 0x0007ea10
ram:0007e9fe  LAB_ram_0007e9fe: ld.hu 0x40[sp],r12
ram:0007ea02  cmp 0x1,r12
ram:0007ea04  bnh 0x0007ea10
ram:0007ea06  movea 0xcc,r28,r6
ram:0007ea0a  mov 0xa,r7
ram:0007ea0c  jarl 0x0008a850,lp
ram:0007ea10  LAB_ram_0007ea10: movea 0xcc,r28,r6
ram:0007ea14  mov r29,r11
ram:0007ea16  mov r11,r7
ram:0007ea18  jarl 0x0008a598,lp
ram:0007ea1c  movea 0x0,sp,r17
ram:0007ea20  addi 0x10,r17,r10
ram:0007ea24  st.h r0,0x0[r10]
ram:0007ea28  mov r28,r6
ram:0007ea2a  movea 0x3c,sp,r7
ram:0007ea2e  movea 0x0,sp,r8
ram:0007ea32  mov 0x9,r9
ram:0007ea34  jarl 0x0007eb02,lp
ram:0007ea38  movea 0x1dc,r28,r6
ram:0007ea3c  mov r10,r16
ram:0007ea3e  mov r16,r8
ram:0007ea40  movea 0x0,sp,r7
ram:0007ea44  jarl 0x0008a754,lp
ram:0007ea48  ld.w 0x10[r27],r15
ram:0007ea4c  cmp r0,r15
ram:0007ea4e  bne 0x0007ea5c
ram:0007ea50  movea 0x2ec,r28,r6
ram:0007ea54  mov 0x6,r7
ram:0007ea56  jarl 0x0008a810,lp
ram:0007ea5a  br 0x0007ea66
ram:0007ea5c  LAB_ram_0007ea5c: movea 0x2ec,r28,r6
ram:0007ea60  mov 0x9,r7
ram:0007ea62  jarl 0x0008a810,lp
ram:0007ea66  LAB_ram_0007ea66: ld.hu 0x62e[r28],r29
ram:0007ea6a  ld.w 0x10[r27],r14
ram:0007ea6e  cmp 0x1,r14
ram:0007ea70  bne 0x0007ea7a
ram:0007ea72  andi 0xbfff,r29,r29
ram:0007ea76  zxh r29
ram:0007ea78  br 0x0007ea7e
ram:0007ea7a  LAB_ram_0007ea7a: ori 0x4000,r29,r29
ram:0007ea7e  LAB_ram_0007ea7e: movea 0x628,r28,r6
ram:0007ea82  mov r29,r13
ram:0007ea84  mov r13,r7
ram:0007ea86  jarl 0x0008a598,lp
ram:0007ea8a  ld.w 0x54[sp],lp
ram:0007ea8e  ld.w 0x48[sp],r29
ram:0007ea92  ld.w 0x4c[sp],r28
ram:0007ea96  ld.w 0x50[sp],r27
ram:0007ea9a  addi 0x58,sp,sp
ram:0007ea9e  jmp [lp]
*/
