// FUN_ram_00080182 @ ram:00080182  (298 bytes)

void FUN_ram_00080182(int param_1)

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
  
  iVar1 = FUN_ram_00073590();
  iVar1 = *(int *)(iVar1 + 0x1e30);
  FUN_ram_0007f83e(iVar1,auStack_1c,*(undefined4 *)(param_1 + 0x638));
  local_1e = 0;
  uVar2 = FUN_ram_000802ac(param_1,auStack_1c,auStack_44,0x14);
  FUN_ram_0008bf60(param_1 + 0xcc,auStack_44,uVar2);
  if (uStack_18 == 0) {
    uVar3 = *(ushort *)(param_1 + 0xd2) | 0x4000;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0xd2) & 0xbfff;
  }
  if (uStack_18 == 1) {
    FUN_ram_0008c05c(param_1 + 0xcc,0x22);
  }
  else if (1 < uStack_18) {
    FUN_ram_0008c05c(param_1 + 0xcc,10);
  }
  FUN_ram_0008bda4(param_1 + 0xcc,uVar3);
  local_48 = 0;
  uVar2 = FUN_ram_0008030e(param_1,auStack_1c,auStack_58,9);
  FUN_ram_0008bf60(param_1 + 0x1dc,auStack_58,uVar2);
  if (*(int *)(iVar1 + 0x10) == 0) {
    FUN_ram_0008c01c(param_1 + 0x2ec,6);
  }
  else {
    FUN_ram_0008c01c(param_1 + 0x2ec,9);
  }
  if (*(int *)(iVar1 + 0x10) == 1) {
    uVar3 = *(ushort *)(param_1 + 0x62e) & 0xbfff;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x62e) | 0x4000;
  }
  FUN_ram_0008bda4(param_1 + 0x628,uVar3);
  return;
}


/* ---- disassembly ----
ram:00080182  addi -0x58,sp,sp
ram:00080186  st.w lp,0x54[sp]
ram:0008018a  st.w r27,0x50[sp]
ram:0008018e  st.w r28,0x4c[sp]
ram:00080192  st.w r29,0x48[sp]
ram:00080196  mov r6,r28
ram:00080198  jarl 0x00073590,lp
ram:0008019c  ld.w 0x1e30[r10],r27
ram:000801a0  mov r27,r6
ram:000801a2  ld.w 0x638[r28],r8
ram:000801a6  movea 0x3c,sp,r7
ram:000801aa  jarl 0x0007f83e,lp
ram:000801ae  movea 0x14,sp,r16
ram:000801b2  addi 0x26,r16,r17
ram:000801b6  st.h r0,0x0[r17]
ram:000801ba  mov r28,r6
ram:000801bc  movea 0x3c,sp,r7
ram:000801c0  movea 0x14,sp,r8
ram:000801c4  movea 0x14,r0,r9
ram:000801c8  jarl 0x000802ac,lp
ram:000801cc  movea 0xcc,r28,r6
ram:000801d0  mov r10,r15
ram:000801d2  mov r15,r8
ram:000801d4  movea 0x14,sp,r7
ram:000801d8  jarl 0x0008bf60,lp
ram:000801dc  ld.hu 0xd2[r28],r29
ram:000801e0  ld.hu 0x40[sp],r14
ram:000801e4  cmp r0,r14
ram:000801e6  bnh 0x000801f0
ram:000801e8  andi 0xbfff,r29,r29
ram:000801ec  zxh r29
ram:000801ee  br 0x000801f4
ram:000801f0  LAB_ram_000801f0: ori 0x4000,r29,r29
ram:000801f4  LAB_ram_000801f4: ld.hu 0x40[sp],r13
ram:000801f8  cmp 0x1,r13
ram:000801fa  bne 0x0008020a
ram:000801fc  movea 0xcc,r28,r6
ram:00080200  movea 0x22,r0,r7
ram:00080204  jarl 0x0008c05c,lp
ram:00080208  br 0x0008021c
ram:0008020a  LAB_ram_0008020a: ld.hu 0x40[sp],r12
ram:0008020e  cmp 0x1,r12
ram:00080210  bnh 0x0008021c
ram:00080212  movea 0xcc,r28,r6
ram:00080216  mov 0xa,r7
ram:00080218  jarl 0x0008c05c,lp
ram:0008021c  LAB_ram_0008021c: movea 0xcc,r28,r6
ram:00080220  mov r29,r11
ram:00080222  mov r11,r7
ram:00080224  jarl 0x0008bda4,lp
ram:00080228  movea 0x0,sp,r17
ram:0008022c  addi 0x10,r17,r10
ram:00080230  st.h r0,0x0[r10]
ram:00080234  mov r28,r6
ram:00080236  movea 0x3c,sp,r7
ram:0008023a  movea 0x0,sp,r8
ram:0008023e  mov 0x9,r9
ram:00080240  jarl 0x0008030e,lp
ram:00080244  movea 0x1dc,r28,r6
ram:00080248  mov r10,r16
ram:0008024a  mov r16,r8
ram:0008024c  movea 0x0,sp,r7
ram:00080250  jarl 0x0008bf60,lp
ram:00080254  ld.w 0x10[r27],r15
ram:00080258  cmp r0,r15
ram:0008025a  bne 0x00080268
ram:0008025c  movea 0x2ec,r28,r6
ram:00080260  mov 0x6,r7
ram:00080262  jarl 0x0008c01c,lp
ram:00080266  br 0x00080272
ram:00080268  LAB_ram_00080268: movea 0x2ec,r28,r6
ram:0008026c  mov 0x9,r7
ram:0008026e  jarl 0x0008c01c,lp
ram:00080272  LAB_ram_00080272: ld.hu 0x62e[r28],r29
ram:00080276  ld.w 0x10[r27],r14
ram:0008027a  cmp 0x1,r14
ram:0008027c  bne 0x00080286
ram:0008027e  andi 0xbfff,r29,r29
ram:00080282  zxh r29
ram:00080284  br 0x0008028a
ram:00080286  LAB_ram_00080286: ori 0x4000,r29,r29
ram:0008028a  LAB_ram_0008028a: movea 0x628,r28,r6
ram:0008028e  mov r29,r13
ram:00080290  mov r13,r7
ram:00080292  jarl 0x0008bda4,lp
ram:00080296  ld.w 0x54[sp],lp
ram:0008029a  ld.w 0x48[sp],r29
ram:0008029e  ld.w 0x4c[sp],r28
ram:000802a2  ld.w 0x50[sp],r27
ram:000802a6  addi 0x58,sp,sp
ram:000802aa  jmp [lp]
*/
