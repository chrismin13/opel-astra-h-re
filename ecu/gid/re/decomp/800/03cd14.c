// FUN_ram_0003cd14 @ ram:0003cd14  (758 bytes)

void FUN_ram_0003cd14(int param_1)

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
  FUN_ram_00038f1e(param_1 + 0x338,FUN_ram_0003db58,0xe);
  FUN_ram_00038f1e(param_1 + 0x34c,FUN_ram_0003db9c,0xe);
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
  puVar4 = &DAT_ram_000c9f00;
  puVar2 = local_44;
  do {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar4 != &DAT_ram_000c9f0c);
  FUN_ram_0003e452(param_1,&iStack_38,local_44,0xc);
  FUN_ram_0003e44a(param_1,2);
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
  pcVar5 = &DAT_ram_000c9f0c;
  do {
    *pcVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar3 = pcVar3 + 1;
  } while (pcVar5 != "Unknown RR-Type: %d, reject request");
  FUN_ram_0003e452(param_1 + 0x198,&iStack_94,local_a8,0x14);
  FUN_ram_0003e44a(param_1 + 0x198,4);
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
ram:0003cd14  addi -0xa8,sp,sp
ram:0003cd18  st.w lp,0xa4[sp]
ram:0003cd1c  st.w r29,0xa0[sp]
ram:0003cd20  mov r6,r29
ram:0003cd22  movea 0x338,r29,r6
ram:0003cd26  mov 0x3db58,r7
ram:0003cd2c  mov 0xe,r8
ram:0003cd2e  jarl 0x00038f1e,lp
ram:0003cd32  movea 0x34c,r29,r6
ram:0003cd36  mov 0x3db9c,r7
ram:0003cd3c  mov 0xe,r8
ram:0003cd3e  jarl 0x00038f1e,lp
ram:0003cd42  movea 0x374,r29,r17
ram:0003cd46  st.w r17,0x70[sp]
ram:0003cd4a  movea 0x70,sp,r15
ram:0003cd4e  addi 0x4,r15,r16
ram:0003cd52  movea 0x37c,r29,r14
ram:0003cd56  st.w r14,0x0[r16]
ram:0003cd5a  movea 0x70,sp,r12
ram:0003cd5e  addi 0x8,r12,r13
ram:0003cd62  movea 0x384,r29,r11
ram:0003cd66  st.w r11,0x0[r13]
ram:0003cd6a  movea 0x70,sp,r17
ram:0003cd6e  addi 0xc,r17,r10
ram:0003cd72  movea 0x3a0,r29,r16
ram:0003cd76  st.w r16,0x0[r10]
ram:0003cd7a  movea 0x70,sp,r14
ram:0003cd7e  addi 0x10,r14,r15
ram:0003cd82  movea 0x3b8,r29,r13
ram:0003cd86  st.w r13,0x0[r15]
ram:0003cd8a  movea 0x70,sp,r11
ram:0003cd8e  addi 0x14,r11,r12
ram:0003cd92  movea 0x3c0,r29,r10
ram:0003cd96  st.w r10,0x0[r12]
ram:0003cd9a  movea 0x70,sp,r16
ram:0003cd9e  addi 0x18,r16,r17
ram:0003cda2  movea 0x384,r29,r15
ram:0003cda6  st.w r15,0x0[r17]
ram:0003cdaa  movea 0x70,sp,r13
ram:0003cdae  addi 0x1c,r13,r14
ram:0003cdb2  movea 0x3a0,r29,r12
ram:0003cdb6  st.w r12,0x0[r14]
ram:0003cdba  movea 0x70,sp,r10
ram:0003cdbe  addi 0x20,r10,r11
ram:0003cdc2  movea 0x384,r29,r17
ram:0003cdc6  st.w r17,0x0[r11]
ram:0003cdca  movea 0x70,sp,r15
ram:0003cdce  addi 0x24,r15,r16
ram:0003cdd2  movea 0x384,r29,r14
ram:0003cdd6  st.w r14,0x0[r16]
ram:0003cdda  movea 0x70,sp,r12
ram:0003cdde  addi 0x28,r12,r13
ram:0003cde2  movea 0x3e8,r29,r11
ram:0003cde6  st.w r11,0x0[r13]
ram:0003cdea  movea 0x70,sp,r17
ram:0003cdee  addi 0x2c,r17,r10
ram:0003cdf2  movea 0x3f0,r29,r16
ram:0003cdf6  st.w r16,0x0[r10]
ram:0003cdfa  mov 0xc9f00,r13
ram:0003ce00  movea 0x64,sp,r12
ram:0003ce04  addi 0xc,r13,r11
ram:0003ce08  LAB_ram_0003ce08: ld.b 0x0[r13],r10
ram:0003ce0c  st.b r10,0x0[r12]
ram:0003ce10  add 0x1,r13
ram:0003ce12  add 0x1,r12
ram:0003ce14  cmp r13,r11
ram:0003ce16  bne 0x0003ce08
ram:0003ce18  mov r29,r6
ram:0003ce1a  movea 0x70,sp,r7
ram:0003ce1e  movea 0x64,sp,r8
ram:0003ce22  mov 0xc,r9
ram:0003ce24  jarl 0x0003e452,lp
ram:0003ce28  mov r29,r6
ram:0003ce2a  mov 0x2,r7
ram:0003ce2c  jarl 0x0003e44a,lp
ram:0003ce30  movea 0x3f8,r29,r17
ram:0003ce34  st.w r17,0x14[sp]
ram:0003ce38  movea 0x14,sp,r15
ram:0003ce3c  addi 0x4,r15,r16
ram:0003ce40  movea 0x400,r29,r14
ram:0003ce44  st.w r14,0x0[r16]
ram:0003ce48  movea 0x14,sp,r12
ram:0003ce4c  addi 0x8,r12,r13
ram:0003ce50  movea 0x408,r29,r11
ram:0003ce54  st.w r11,0x0[r13]
ram:0003ce58  movea 0x14,sp,r17
ram:0003ce5c  addi 0xc,r17,r10
ram:0003ce60  movea 0x410,r29,r16
ram:0003ce64  st.w r16,0x0[r10]
ram:0003ce68  movea 0x14,sp,r14
ram:0003ce6c  addi 0x10,r14,r15
ram:0003ce70  movea 0x418,r29,r13
ram:0003ce74  st.w r13,0x0[r15]
ram:0003ce78  movea 0x14,sp,r11
ram:0003ce7c  addi 0x14,r11,r12
ram:0003ce80  movea 0x430,r29,r10
ram:0003ce84  st.w r10,0x0[r12]
ram:0003ce88  movea 0x14,sp,r16
ram:0003ce8c  addi 0x18,r16,r17
ram:0003ce90  movea 0x418,r29,r15
ram:0003ce94  st.w r15,0x0[r17]
ram:0003ce98  movea 0x14,sp,r13
ram:0003ce9c  addi 0x1c,r13,r14
ram:0003cea0  movea 0x438,r29,r12
ram:0003cea4  st.w r12,0x0[r14]
ram:0003cea8  movea 0x14,sp,r10
ram:0003ceac  addi 0x20,r10,r11
ram:0003ceb0  movea 0x450,r29,r17
ram:0003ceb4  st.w r17,0x0[r11]
ram:0003ceb8  movea 0x14,sp,r15
ram:0003cebc  addi 0x24,r15,r16
ram:0003cec0  movea 0x468,r29,r14
ram:0003cec4  st.w r14,0x0[r16]
ram:0003cec8  movea 0x14,sp,r12
ram:0003cecc  addi 0x28,r12,r13
ram:0003ced0  movea 0x470,r29,r11
ram:0003ced4  st.w r11,0x0[r13]
ram:0003ced8  movea 0x14,sp,r17
ram:0003cedc  addi 0x2c,r17,r10
ram:0003cee0  movea 0x450,r29,r16
ram:0003cee4  st.w r16,0x0[r10]
ram:0003cee8  movea 0x14,sp,r14
ram:0003ceec  addi 0x30,r14,r15
ram:0003cef0  movea 0x438,r29,r13
ram:0003cef4  st.w r13,0x0[r15]
ram:0003cef8  movea 0x14,sp,r11
ram:0003cefc  addi 0x34,r11,r12
ram:0003cf00  movea 0x478,r29,r10
ram:0003cf04  st.w r10,0x0[r12]
ram:0003cf08  movea 0x14,sp,r16
ram:0003cf0c  addi 0x38,r16,r17
ram:0003cf10  movea 0x480,r29,r15
ram:0003cf14  st.w r15,0x0[r17]
ram:0003cf18  movea 0x14,sp,r13
ram:0003cf1c  addi 0x3c,r13,r14
ram:0003cf20  movea 0x488,r29,r12
ram:0003cf24  st.w r12,0x0[r14]
ram:0003cf28  movea 0x14,sp,r10
ram:0003cf2c  addi 0x40,r10,r11
ram:0003cf30  movea 0x490,r29,r17
ram:0003cf34  st.w r17,0x0[r11]
ram:0003cf38  movea 0x14,sp,r15
ram:0003cf3c  addi 0x44,r15,r16
ram:0003cf40  movea 0x498,r29,r14
ram:0003cf44  st.w r14,0x0[r16]
ram:0003cf48  movea 0x14,sp,r12
ram:0003cf4c  addi 0x48,r12,r13
ram:0003cf50  movea 0x4a0,r29,r11
ram:0003cf54  st.w r11,0x0[r13]
ram:0003cf58  movea 0x14,sp,r17
ram:0003cf5c  addi 0x4c,r17,r10
ram:0003cf60  movea 0x438,r29,r16
ram:0003cf64  st.w r16,0x0[r10]
ram:0003cf68  mov 0xc9f0c,r13
ram:0003cf6e  movea 0x0,sp,r12
ram:0003cf72  addi 0x14,r13,r11
ram:0003cf76  LAB_ram_0003cf76: ld.b 0x0[r13],r10
ram:0003cf7a  st.b r10,0x0[r12]
ram:0003cf7e  add 0x1,r13
ram:0003cf80  add 0x1,r12
ram:0003cf82  cmp r13,r11
ram:0003cf84  bne 0x0003cf76
ram:0003cf86  movea 0x198,r29,r6
ram:0003cf8a  movea 0x14,sp,r7
ram:0003cf8e  movea 0x0,sp,r8
ram:0003cf92  movea 0x14,r0,r9
ram:0003cf96  jarl 0x0003e452,lp
ram:0003cf9a  movea 0x198,r29,r6
ram:0003cf9e  mov 0x4,r7
ram:0003cfa0  jarl 0x0003e44a,lp
ram:0003cfa4  st.b r0,0x331[r29]
ram:0003cfa8  st.b r0,0x332[r29]
ram:0003cfac  st.b r0,0x333[r29]
ram:0003cfb0  st.b r0,0x334[r29]
ram:0003cfb4  st.b r0,0x335[r29]
ram:0003cfb8  st.b r0,0x336[r29]
ram:0003cfbc  st.b r0,0x337[r29]
ram:0003cfc0  movea 0x46,r0,r17
ram:0003cfc4  st.b r17,0x330[r29]
ram:0003cfc8  st.w r29,0x36c[r29]
ram:0003cfcc  st.b r0,0x370[r29]
ram:0003cfd0  mov 0x0,r9
ram:0003cfd2  LAB_ram_0003cfd2: mov r9,r15
ram:0003cfd4  shl 0x2,r15
ram:0003cfd6  mov r15,r16
ram:0003cfd8  movea 0x360,r29,r13
ram:0003cfdc  mov r16,r14
ram:0003cfde  add r13,r14
ram:0003cfe0  st.w r0,0x0[r14]
ram:0003cfe4  movea 0x368,r29,r11
ram:0003cfe8  mov r9,r12
ram:0003cfea  add r11,r12
ram:0003cfec  mov 0x3,r10
ram:0003cfee  st.b r10,0x0[r12]
ram:0003cff2  add 0x1,r9
ram:0003cff4  zxb r9
ram:0003cff6  mov r9,r17
ram:0003cff8  cmp 0x2,r17
ram:0003cffa  bc 0x0003cfd2
ram:0003cffc  ld.w 0xa4[sp],lp
ram:0003d000  ld.w 0xa0[sp],r29
ram:0003d004  addi 0xa8,sp,sp
ram:0003d008  jmp [lp]
*/
