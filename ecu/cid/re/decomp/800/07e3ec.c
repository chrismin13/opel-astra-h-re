// CTimerPage_Refresh @ ram:0007e3ec  (298 bytes)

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
  iVar1 = *(int *)(iVar1 + 0x1c64);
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
ram:0007e3ec  addi -0x58,sp,sp
ram:0007e3f0  st.w lp,0x54[sp]
ram:0007e3f4  st.w r27,0x50[sp]
ram:0007e3f8  st.w r28,0x4c[sp]
ram:0007e3fc  st.w r29,0x48[sp]
ram:0007e400  mov r6,r28
ram:0007e402  jarl 0x00071a1c,lp
ram:0007e406  ld.w 0x1c64[r10],r27
ram:0007e40a  mov r27,r6
ram:0007e40c  ld.w 0x638[r28],r8
ram:0007e410  movea 0x3c,sp,r7
ram:0007e414  jarl 0x0007daa8,lp
ram:0007e418  movea 0x14,sp,r16
ram:0007e41c  addi 0x26,r16,r17
ram:0007e420  st.h r0,0x0[r17]
ram:0007e424  mov r28,r6
ram:0007e426  movea 0x3c,sp,r7
ram:0007e42a  movea 0x14,sp,r8
ram:0007e42e  movea 0x14,r0,r9
ram:0007e432  jarl 0x0007e516,lp
ram:0007e436  movea 0xcc,r28,r6
ram:0007e43a  mov r10,r15
ram:0007e43c  mov r15,r8
ram:0007e43e  movea 0x14,sp,r7
ram:0007e442  jarl 0x00089ca6,lp
ram:0007e446  ld.hu 0xd2[r28],r29
ram:0007e44a  ld.hu 0x40[sp],r14
ram:0007e44e  cmp r0,r14
ram:0007e450  bnh 0x0007e45a
ram:0007e452  andi 0xbfff,r29,r29
ram:0007e456  zxh r29
ram:0007e458  br 0x0007e45e
ram:0007e45a  LAB_ram_0007e45a: ori 0x4000,r29,r29
ram:0007e45e  LAB_ram_0007e45e: ld.hu 0x40[sp],r13
ram:0007e462  cmp 0x1,r13
ram:0007e464  bne 0x0007e474
ram:0007e466  movea 0xcc,r28,r6
ram:0007e46a  movea 0x22,r0,r7
ram:0007e46e  jarl 0x00089da2,lp
ram:0007e472  br 0x0007e486
ram:0007e474  LAB_ram_0007e474: ld.hu 0x40[sp],r12
ram:0007e478  cmp 0x1,r12
ram:0007e47a  bnh 0x0007e486
ram:0007e47c  movea 0xcc,r28,r6
ram:0007e480  mov 0xa,r7
ram:0007e482  jarl 0x00089da2,lp
ram:0007e486  LAB_ram_0007e486: movea 0xcc,r28,r6
ram:0007e48a  mov r29,r11
ram:0007e48c  mov r11,r7
ram:0007e48e  jarl 0x00089aea,lp
ram:0007e492  movea 0x0,sp,r17
ram:0007e496  addi 0x10,r17,r10
ram:0007e49a  st.h r0,0x0[r10]
ram:0007e49e  mov r28,r6
ram:0007e4a0  movea 0x3c,sp,r7
ram:0007e4a4  movea 0x0,sp,r8
ram:0007e4a8  mov 0x9,r9
ram:0007e4aa  jarl 0x0007e578,lp
ram:0007e4ae  movea 0x1dc,r28,r6
ram:0007e4b2  mov r10,r16
ram:0007e4b4  mov r16,r8
ram:0007e4b6  movea 0x0,sp,r7
ram:0007e4ba  jarl 0x00089ca6,lp
ram:0007e4be  ld.w 0x10[r27],r15
ram:0007e4c2  cmp r0,r15
ram:0007e4c4  bne 0x0007e4d2
ram:0007e4c6  movea 0x2ec,r28,r6
ram:0007e4ca  mov 0x6,r7
ram:0007e4cc  jarl 0x00089d62,lp
ram:0007e4d0  br 0x0007e4dc
ram:0007e4d2  LAB_ram_0007e4d2: movea 0x2ec,r28,r6
ram:0007e4d6  mov 0x9,r7
ram:0007e4d8  jarl 0x00089d62,lp
ram:0007e4dc  LAB_ram_0007e4dc: ld.hu 0x62e[r28],r29
ram:0007e4e0  ld.w 0x10[r27],r14
ram:0007e4e4  cmp 0x1,r14
ram:0007e4e6  bne 0x0007e4f0
ram:0007e4e8  andi 0xbfff,r29,r29
ram:0007e4ec  zxh r29
ram:0007e4ee  br 0x0007e4f4
ram:0007e4f0  LAB_ram_0007e4f0: ori 0x4000,r29,r29
ram:0007e4f4  LAB_ram_0007e4f4: movea 0x628,r28,r6
ram:0007e4f8  mov r29,r13
ram:0007e4fa  mov r13,r7
ram:0007e4fc  jarl 0x00089aea,lp
ram:0007e500  ld.w 0x54[sp],lp
ram:0007e504  ld.w 0x48[sp],r29
ram:0007e508  ld.w 0x4c[sp],r28
ram:0007e50c  ld.w 0x50[sp],r27
ram:0007e510  addi 0x58,sp,sp
ram:0007e514  jmp [lp]
*/
