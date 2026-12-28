// CPriorityHandling_Init @ ram:0003c2dc  (758 bytes)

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
  puVar4 = &DAT_ram_000c5314;
  puVar2 = local_44;
  do {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar4 != &DAT_ram_000c5320);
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
  pcVar5 = &DAT_ram_000c5320;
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
ram:0003c2dc  addi -0xa8,sp,sp
ram:0003c2e0  st.w lp,0xa4[sp]
ram:0003c2e4  st.w r29,0xa0[sp]
ram:0003c2e8  mov r6,r29
ram:0003c2ea  movea 0x338,r29,r6
ram:0003c2ee  mov 0x3d120,r7
ram:0003c2f4  mov 0xe,r8
ram:0003c2f6  jarl 0x000384da,lp
ram:0003c2fa  movea 0x34c,r29,r6
ram:0003c2fe  mov 0x3d164,r7
ram:0003c304  mov 0xe,r8
ram:0003c306  jarl 0x000384da,lp
ram:0003c30a  movea 0x374,r29,r17
ram:0003c30e  st.w r17,0x70[sp]
ram:0003c312  movea 0x70,sp,r15
ram:0003c316  addi 0x4,r15,r16
ram:0003c31a  movea 0x37c,r29,r14
ram:0003c31e  st.w r14,0x0[r16]
ram:0003c322  movea 0x70,sp,r12
ram:0003c326  addi 0x8,r12,r13
ram:0003c32a  movea 0x384,r29,r11
ram:0003c32e  st.w r11,0x0[r13]
ram:0003c332  movea 0x70,sp,r17
ram:0003c336  addi 0xc,r17,r10
ram:0003c33a  movea 0x3a0,r29,r16
ram:0003c33e  st.w r16,0x0[r10]
ram:0003c342  movea 0x70,sp,r14
ram:0003c346  addi 0x10,r14,r15
ram:0003c34a  movea 0x3b8,r29,r13
ram:0003c34e  st.w r13,0x0[r15]
ram:0003c352  movea 0x70,sp,r11
ram:0003c356  addi 0x14,r11,r12
ram:0003c35a  movea 0x3c0,r29,r10
ram:0003c35e  st.w r10,0x0[r12]
ram:0003c362  movea 0x70,sp,r16
ram:0003c366  addi 0x18,r16,r17
ram:0003c36a  movea 0x384,r29,r15
ram:0003c36e  st.w r15,0x0[r17]
ram:0003c372  movea 0x70,sp,r13
ram:0003c376  addi 0x1c,r13,r14
ram:0003c37a  movea 0x3a0,r29,r12
ram:0003c37e  st.w r12,0x0[r14]
ram:0003c382  movea 0x70,sp,r10
ram:0003c386  addi 0x20,r10,r11
ram:0003c38a  movea 0x384,r29,r17
ram:0003c38e  st.w r17,0x0[r11]
ram:0003c392  movea 0x70,sp,r15
ram:0003c396  addi 0x24,r15,r16
ram:0003c39a  movea 0x384,r29,r14
ram:0003c39e  st.w r14,0x0[r16]
ram:0003c3a2  movea 0x70,sp,r12
ram:0003c3a6  addi 0x28,r12,r13
ram:0003c3aa  movea 0x3e8,r29,r11
ram:0003c3ae  st.w r11,0x0[r13]
ram:0003c3b2  movea 0x70,sp,r17
ram:0003c3b6  addi 0x2c,r17,r10
ram:0003c3ba  movea 0x3f0,r29,r16
ram:0003c3be  st.w r16,0x0[r10]
ram:0003c3c2  mov 0xc5314,r13
ram:0003c3c8  movea 0x64,sp,r12
ram:0003c3cc  addi 0xc,r13,r11
ram:0003c3d0  LAB_ram_0003c3d0: ld.b 0x0[r13],r10
ram:0003c3d4  st.b r10,0x0[r12]
ram:0003c3d8  add 0x1,r13
ram:0003c3da  add 0x1,r12
ram:0003c3dc  cmp r13,r11
ram:0003c3de  bne 0x0003c3d0
ram:0003c3e0  mov r29,r6
ram:0003c3e2  movea 0x70,sp,r7
ram:0003c3e6  movea 0x64,sp,r8
ram:0003c3ea  mov 0xc,r9
ram:0003c3ec  jarl 0x0003da1a,lp
ram:0003c3f0  mov r29,r6
ram:0003c3f2  mov 0x2,r7
ram:0003c3f4  jarl 0x0003da12,lp
ram:0003c3f8  movea 0x3f8,r29,r17
ram:0003c3fc  st.w r17,0x14[sp]
ram:0003c400  movea 0x14,sp,r15
ram:0003c404  addi 0x4,r15,r16
ram:0003c408  movea 0x400,r29,r14
ram:0003c40c  st.w r14,0x0[r16]
ram:0003c410  movea 0x14,sp,r12
ram:0003c414  addi 0x8,r12,r13
ram:0003c418  movea 0x408,r29,r11
ram:0003c41c  st.w r11,0x0[r13]
ram:0003c420  movea 0x14,sp,r17
ram:0003c424  addi 0xc,r17,r10
ram:0003c428  movea 0x410,r29,r16
ram:0003c42c  st.w r16,0x0[r10]
ram:0003c430  movea 0x14,sp,r14
ram:0003c434  addi 0x10,r14,r15
ram:0003c438  movea 0x418,r29,r13
ram:0003c43c  st.w r13,0x0[r15]
ram:0003c440  movea 0x14,sp,r11
ram:0003c444  addi 0x14,r11,r12
ram:0003c448  movea 0x430,r29,r10
ram:0003c44c  st.w r10,0x0[r12]
ram:0003c450  movea 0x14,sp,r16
ram:0003c454  addi 0x18,r16,r17
ram:0003c458  movea 0x418,r29,r15
ram:0003c45c  st.w r15,0x0[r17]
ram:0003c460  movea 0x14,sp,r13
ram:0003c464  addi 0x1c,r13,r14
ram:0003c468  movea 0x438,r29,r12
ram:0003c46c  st.w r12,0x0[r14]
ram:0003c470  movea 0x14,sp,r10
ram:0003c474  addi 0x20,r10,r11
ram:0003c478  movea 0x450,r29,r17
ram:0003c47c  st.w r17,0x0[r11]
ram:0003c480  movea 0x14,sp,r15
ram:0003c484  addi 0x24,r15,r16
ram:0003c488  movea 0x468,r29,r14
ram:0003c48c  st.w r14,0x0[r16]
ram:0003c490  movea 0x14,sp,r12
ram:0003c494  addi 0x28,r12,r13
ram:0003c498  movea 0x470,r29,r11
ram:0003c49c  st.w r11,0x0[r13]
ram:0003c4a0  movea 0x14,sp,r17
ram:0003c4a4  addi 0x2c,r17,r10
ram:0003c4a8  movea 0x450,r29,r16
ram:0003c4ac  st.w r16,0x0[r10]
ram:0003c4b0  movea 0x14,sp,r14
ram:0003c4b4  addi 0x30,r14,r15
ram:0003c4b8  movea 0x438,r29,r13
ram:0003c4bc  st.w r13,0x0[r15]
ram:0003c4c0  movea 0x14,sp,r11
ram:0003c4c4  addi 0x34,r11,r12
ram:0003c4c8  movea 0x478,r29,r10
ram:0003c4cc  st.w r10,0x0[r12]
ram:0003c4d0  movea 0x14,sp,r16
ram:0003c4d4  addi 0x38,r16,r17
ram:0003c4d8  movea 0x480,r29,r15
ram:0003c4dc  st.w r15,0x0[r17]
ram:0003c4e0  movea 0x14,sp,r13
ram:0003c4e4  addi 0x3c,r13,r14
ram:0003c4e8  movea 0x488,r29,r12
ram:0003c4ec  st.w r12,0x0[r14]
ram:0003c4f0  movea 0x14,sp,r10
ram:0003c4f4  addi 0x40,r10,r11
ram:0003c4f8  movea 0x490,r29,r17
ram:0003c4fc  st.w r17,0x0[r11]
ram:0003c500  movea 0x14,sp,r15
ram:0003c504  addi 0x44,r15,r16
ram:0003c508  movea 0x498,r29,r14
ram:0003c50c  st.w r14,0x0[r16]
ram:0003c510  movea 0x14,sp,r12
ram:0003c514  addi 0x48,r12,r13
ram:0003c518  movea 0x4a0,r29,r11
ram:0003c51c  st.w r11,0x0[r13]
ram:0003c520  movea 0x14,sp,r17
ram:0003c524  addi 0x4c,r17,r10
ram:0003c528  movea 0x438,r29,r16
ram:0003c52c  st.w r16,0x0[r10]
ram:0003c530  mov 0xc5320,r13
ram:0003c536  movea 0x0,sp,r12
ram:0003c53a  addi 0x14,r13,r11
ram:0003c53e  LAB_ram_0003c53e: ld.b 0x0[r13],r10
ram:0003c542  st.b r10,0x0[r12]
ram:0003c546  add 0x1,r13
ram:0003c548  add 0x1,r12
ram:0003c54a  cmp r13,r11
ram:0003c54c  bne 0x0003c53e
ram:0003c54e  movea 0x198,r29,r6
ram:0003c552  movea 0x14,sp,r7
ram:0003c556  movea 0x0,sp,r8
ram:0003c55a  movea 0x14,r0,r9
ram:0003c55e  jarl 0x0003da1a,lp
ram:0003c562  movea 0x198,r29,r6
ram:0003c566  mov 0x4,r7
ram:0003c568  jarl 0x0003da12,lp
ram:0003c56c  st.b r0,0x331[r29]
ram:0003c570  st.b r0,0x332[r29]
ram:0003c574  st.b r0,0x333[r29]
ram:0003c578  st.b r0,0x334[r29]
ram:0003c57c  st.b r0,0x335[r29]
ram:0003c580  st.b r0,0x336[r29]
ram:0003c584  st.b r0,0x337[r29]
ram:0003c588  movea 0x46,r0,r17
ram:0003c58c  st.b r17,0x330[r29]
ram:0003c590  st.w r29,0x36c[r29]
ram:0003c594  st.b r0,0x370[r29]
ram:0003c598  mov 0x0,r9
ram:0003c59a  LAB_ram_0003c59a: mov r9,r15
ram:0003c59c  shl 0x2,r15
ram:0003c59e  mov r15,r16
ram:0003c5a0  movea 0x360,r29,r13
ram:0003c5a4  mov r16,r14
ram:0003c5a6  add r13,r14
ram:0003c5a8  st.w r0,0x0[r14]
ram:0003c5ac  movea 0x368,r29,r11
ram:0003c5b0  mov r9,r12
ram:0003c5b2  add r11,r12
ram:0003c5b4  mov 0x3,r10
ram:0003c5b6  st.b r10,0x0[r12]
ram:0003c5ba  add 0x1,r9
ram:0003c5bc  zxb r9
ram:0003c5be  mov r9,r17
ram:0003c5c0  cmp 0x2,r17
ram:0003c5c2  bc 0x0003c59a
ram:0003c5c4  ld.w 0xa4[sp],lp
ram:0003c5c8  ld.w 0xa0[sp],r29
ram:0003c5cc  addi 0xa8,sp,sp
ram:0003c5d0  jmp [lp]
*/
