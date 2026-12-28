// CPriorityHandling_Init @ ram:0003c2be  (758 bytes)

/* Order of the levels in MDRT (12) and PDRT (20), state cleared */

void CPriorityHandling_Init(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char local_a8 [20];
  int iStack_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 local_44 [12];
  int iStack_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  pcVar3 = local_a8;
  TimerObj_register(param_1 + 0x338,CPriorityHandling_MainTimeout,0xe);
  TimerObj_register(param_1 + 0x34c,CPriorityHandling_PopupTimeout,0xe);
  iStack_38 = param_1 + 0x374;
  local_34 = param_1 + 0x37c;
  local_30 = param_1 + 900;
  local_2c = param_1 + 0x3a0;
  local_28 = param_1 + 0x3b8;
  local_24 = param_1 + 0x3c0;
  local_20 = param_1 + 900;
  local_1c = param_1 + 0x3a0;
  local_18 = param_1 + 900;
  local_14 = param_1 + 900;
  local_10 = param_1 + 1000;
  local_c = param_1 + 0x3f0;
  puVar4 = &DAT_ram_000c4448;
  puVar2 = local_44;
  do {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar4 != &DAT_ram_000c4454);
  CPriorityTable_SetLevels(param_1,&iStack_38,local_44,0xc);
  CPriorityTable_SetCleanMask(param_1,2);
  iStack_94 = param_1 + 0x3f8;
  local_90 = param_1 + 0x400;
  local_8c = param_1 + 0x408;
  local_88 = param_1 + 0x410;
  local_84 = param_1 + 0x418;
  local_80 = param_1 + 0x430;
  local_7c = param_1 + 0x418;
  local_78 = param_1 + 0x438;
  local_74 = param_1 + 0x450;
  local_70 = param_1 + 0x468;
  local_6c = param_1 + 0x470;
  local_68 = param_1 + 0x450;
  local_64 = param_1 + 0x438;
  local_60 = param_1 + 0x478;
  local_5c = param_1 + 0x480;
  local_58 = param_1 + 0x488;
  local_54 = param_1 + 0x490;
  local_50 = param_1 + 0x498;
  local_4c = param_1 + 0x4a0;
  local_48 = param_1 + 0x438;
  pcVar5 = &DAT_ram_000c4454;
  do {
    *pcVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar3 = pcVar3 + 1;
  } while (pcVar5 != "Unknown RR-Type: %d, reject request");
  CPriorityTable_SetLevels(param_1 + 0x198,&iStack_94,local_a8,0x14);
  CPriorityTable_SetCleanMask(param_1 + 0x198,4);
  *(undefined1 *)(param_1 + 0x331) = 0;
  *(undefined1 *)(param_1 + 0x332) = 0;
  *(undefined1 *)(param_1 + 0x333) = 0;
  *(undefined1 *)(param_1 + 0x334) = 0;
  *(undefined1 *)(param_1 + 0x335) = 0;
  *(undefined1 *)(param_1 + 0x336) = 0;
  *(undefined1 *)(param_1 + 0x337) = 0;
  *(undefined1 *)(param_1 + 0x330) = 0x46;
  *(int *)(param_1 + 0x36c) = param_1;
  *(undefined1 *)(param_1 + 0x370) = 0;
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1 + 0x360) = 0;
    *(undefined1 *)(uVar1 + param_1 + 0x368) = 3;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0003c2be  addi -0xa8,sp,sp
ram:0003c2c2  st.w lp,0xa4[sp]
ram:0003c2c6  st.w r29,0xa0[sp]
ram:0003c2ca  mov r6,r29
ram:0003c2cc  movea 0x338,r29,r6
ram:0003c2d0  mov 0x3d102,r7
ram:0003c2d6  mov 0xe,r8
ram:0003c2d8  jarl 0x000384c8,lp
ram:0003c2dc  movea 0x34c,r29,r6
ram:0003c2e0  mov 0x3d146,r7
ram:0003c2e6  mov 0xe,r8
ram:0003c2e8  jarl 0x000384c8,lp
ram:0003c2ec  movea 0x374,r29,r17
ram:0003c2f0  st.w r17,0x70[sp]
ram:0003c2f4  movea 0x70,sp,r15
ram:0003c2f8  addi 0x4,r15,r16
ram:0003c2fc  movea 0x37c,r29,r14
ram:0003c300  st.w r14,0x0[r16]
ram:0003c304  movea 0x70,sp,r12
ram:0003c308  addi 0x8,r12,r13
ram:0003c30c  movea 0x384,r29,r11
ram:0003c310  st.w r11,0x0[r13]
ram:0003c314  movea 0x70,sp,r17
ram:0003c318  addi 0xc,r17,r10
ram:0003c31c  movea 0x3a0,r29,r16
ram:0003c320  st.w r16,0x0[r10]
ram:0003c324  movea 0x70,sp,r14
ram:0003c328  addi 0x10,r14,r15
ram:0003c32c  movea 0x3b8,r29,r13
ram:0003c330  st.w r13,0x0[r15]
ram:0003c334  movea 0x70,sp,r11
ram:0003c338  addi 0x14,r11,r12
ram:0003c33c  movea 0x3c0,r29,r10
ram:0003c340  st.w r10,0x0[r12]
ram:0003c344  movea 0x70,sp,r16
ram:0003c348  addi 0x18,r16,r17
ram:0003c34c  movea 0x384,r29,r15
ram:0003c350  st.w r15,0x0[r17]
ram:0003c354  movea 0x70,sp,r13
ram:0003c358  addi 0x1c,r13,r14
ram:0003c35c  movea 0x3a0,r29,r12
ram:0003c360  st.w r12,0x0[r14]
ram:0003c364  movea 0x70,sp,r10
ram:0003c368  addi 0x20,r10,r11
ram:0003c36c  movea 0x384,r29,r17
ram:0003c370  st.w r17,0x0[r11]
ram:0003c374  movea 0x70,sp,r15
ram:0003c378  addi 0x24,r15,r16
ram:0003c37c  movea 0x384,r29,r14
ram:0003c380  st.w r14,0x0[r16]
ram:0003c384  movea 0x70,sp,r12
ram:0003c388  addi 0x28,r12,r13
ram:0003c38c  movea 0x3e8,r29,r11
ram:0003c390  st.w r11,0x0[r13]
ram:0003c394  movea 0x70,sp,r17
ram:0003c398  addi 0x2c,r17,r10
ram:0003c39c  movea 0x3f0,r29,r16
ram:0003c3a0  st.w r16,0x0[r10]
ram:0003c3a4  mov 0xc4448,r13
ram:0003c3aa  movea 0x64,sp,r12
ram:0003c3ae  addi 0xc,r13,r11
ram:0003c3b2  LAB_ram_0003c3b2: ld.b 0x0[r13],r10
ram:0003c3b6  st.b r10,0x0[r12]
ram:0003c3ba  add 0x1,r13
ram:0003c3bc  add 0x1,r12
ram:0003c3be  cmp r13,r11
ram:0003c3c0  bne 0x0003c3b2
ram:0003c3c2  mov r29,r6
ram:0003c3c4  movea 0x70,sp,r7
ram:0003c3c8  movea 0x64,sp,r8
ram:0003c3cc  mov 0xc,r9
ram:0003c3ce  jarl 0x0003d9fc,lp
ram:0003c3d2  mov r29,r6
ram:0003c3d4  mov 0x2,r7
ram:0003c3d6  jarl 0x0003d9f4,lp
ram:0003c3da  movea 0x3f8,r29,r17
ram:0003c3de  st.w r17,0x14[sp]
ram:0003c3e2  movea 0x14,sp,r15
ram:0003c3e6  addi 0x4,r15,r16
ram:0003c3ea  movea 0x400,r29,r14
ram:0003c3ee  st.w r14,0x0[r16]
ram:0003c3f2  movea 0x14,sp,r12
ram:0003c3f6  addi 0x8,r12,r13
ram:0003c3fa  movea 0x408,r29,r11
ram:0003c3fe  st.w r11,0x0[r13]
ram:0003c402  movea 0x14,sp,r17
ram:0003c406  addi 0xc,r17,r10
ram:0003c40a  movea 0x410,r29,r16
ram:0003c40e  st.w r16,0x0[r10]
ram:0003c412  movea 0x14,sp,r14
ram:0003c416  addi 0x10,r14,r15
ram:0003c41a  movea 0x418,r29,r13
ram:0003c41e  st.w r13,0x0[r15]
ram:0003c422  movea 0x14,sp,r11
ram:0003c426  addi 0x14,r11,r12
ram:0003c42a  movea 0x430,r29,r10
ram:0003c42e  st.w r10,0x0[r12]
ram:0003c432  movea 0x14,sp,r16
ram:0003c436  addi 0x18,r16,r17
ram:0003c43a  movea 0x418,r29,r15
ram:0003c43e  st.w r15,0x0[r17]
ram:0003c442  movea 0x14,sp,r13
ram:0003c446  addi 0x1c,r13,r14
ram:0003c44a  movea 0x438,r29,r12
ram:0003c44e  st.w r12,0x0[r14]
ram:0003c452  movea 0x14,sp,r10
ram:0003c456  addi 0x20,r10,r11
ram:0003c45a  movea 0x450,r29,r17
ram:0003c45e  st.w r17,0x0[r11]
ram:0003c462  movea 0x14,sp,r15
ram:0003c466  addi 0x24,r15,r16
ram:0003c46a  movea 0x468,r29,r14
ram:0003c46e  st.w r14,0x0[r16]
ram:0003c472  movea 0x14,sp,r12
ram:0003c476  addi 0x28,r12,r13
ram:0003c47a  movea 0x470,r29,r11
ram:0003c47e  st.w r11,0x0[r13]
ram:0003c482  movea 0x14,sp,r17
ram:0003c486  addi 0x2c,r17,r10
ram:0003c48a  movea 0x450,r29,r16
ram:0003c48e  st.w r16,0x0[r10]
ram:0003c492  movea 0x14,sp,r14
ram:0003c496  addi 0x30,r14,r15
ram:0003c49a  movea 0x438,r29,r13
ram:0003c49e  st.w r13,0x0[r15]
ram:0003c4a2  movea 0x14,sp,r11
ram:0003c4a6  addi 0x34,r11,r12
ram:0003c4aa  movea 0x478,r29,r10
ram:0003c4ae  st.w r10,0x0[r12]
ram:0003c4b2  movea 0x14,sp,r16
ram:0003c4b6  addi 0x38,r16,r17
ram:0003c4ba  movea 0x480,r29,r15
ram:0003c4be  st.w r15,0x0[r17]
ram:0003c4c2  movea 0x14,sp,r13
ram:0003c4c6  addi 0x3c,r13,r14
ram:0003c4ca  movea 0x488,r29,r12
ram:0003c4ce  st.w r12,0x0[r14]
ram:0003c4d2  movea 0x14,sp,r10
ram:0003c4d6  addi 0x40,r10,r11
ram:0003c4da  movea 0x490,r29,r17
ram:0003c4de  st.w r17,0x0[r11]
ram:0003c4e2  movea 0x14,sp,r15
ram:0003c4e6  addi 0x44,r15,r16
ram:0003c4ea  movea 0x498,r29,r14
ram:0003c4ee  st.w r14,0x0[r16]
ram:0003c4f2  movea 0x14,sp,r12
ram:0003c4f6  addi 0x48,r12,r13
ram:0003c4fa  movea 0x4a0,r29,r11
ram:0003c4fe  st.w r11,0x0[r13]
ram:0003c502  movea 0x14,sp,r17
ram:0003c506  addi 0x4c,r17,r10
ram:0003c50a  movea 0x438,r29,r16
ram:0003c50e  st.w r16,0x0[r10]
ram:0003c512  mov 0xc4454,r13
ram:0003c518  movea 0x0,sp,r12
ram:0003c51c  addi 0x14,r13,r11
ram:0003c520  LAB_ram_0003c520: ld.b 0x0[r13],r10
ram:0003c524  st.b r10,0x0[r12]
ram:0003c528  add 0x1,r13
ram:0003c52a  add 0x1,r12
ram:0003c52c  cmp r13,r11
ram:0003c52e  bne 0x0003c520
ram:0003c530  movea 0x198,r29,r6
ram:0003c534  movea 0x14,sp,r7
ram:0003c538  movea 0x0,sp,r8
ram:0003c53c  movea 0x14,r0,r9
ram:0003c540  jarl 0x0003d9fc,lp
ram:0003c544  movea 0x198,r29,r6
ram:0003c548  mov 0x4,r7
ram:0003c54a  jarl 0x0003d9f4,lp
ram:0003c54e  st.b r0,0x331[r29]
ram:0003c552  st.b r0,0x332[r29]
ram:0003c556  st.b r0,0x333[r29]
ram:0003c55a  st.b r0,0x334[r29]
ram:0003c55e  st.b r0,0x335[r29]
ram:0003c562  st.b r0,0x336[r29]
ram:0003c566  st.b r0,0x337[r29]
ram:0003c56a  movea 0x46,r0,r17
ram:0003c56e  st.b r17,0x330[r29]
ram:0003c572  st.w r29,0x36c[r29]
ram:0003c576  st.b r0,0x370[r29]
ram:0003c57a  mov 0x0,r9
ram:0003c57c  LAB_ram_0003c57c: mov r9,r15
ram:0003c57e  shl 0x2,r15
ram:0003c580  mov r15,r16
ram:0003c582  movea 0x360,r29,r13
ram:0003c586  mov r16,r14
ram:0003c588  add r13,r14
ram:0003c58a  st.w r0,0x0[r14]
ram:0003c58e  movea 0x368,r29,r11
ram:0003c592  mov r9,r12
ram:0003c594  add r11,r12
ram:0003c596  mov 0x3,r10
ram:0003c598  st.b r10,0x0[r12]
ram:0003c59c  add 0x1,r9
ram:0003c59e  zxb r9
ram:0003c5a0  mov r9,r17
ram:0003c5a2  cmp 0x2,r17
ram:0003c5a4  bc 0x0003c57c
ram:0003c5a6  ld.w 0xa4[sp],lp
ram:0003c5aa  ld.w 0xa0[sp],r29
ram:0003c5ae  addi 0xa8,sp,sp
ram:0003c5b2  jmp [lp]
*/
