// FUN_ram_0003ca7e @ ram:0003ca7e  (758 bytes)

void FUN_ram_0003ca7e(int param_1)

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
  FUN_ram_00038c7c(param_1 + 0x338,FUN_ram_0003d8c2,0xe);
  FUN_ram_00038c7c(param_1 + 0x34c,FUN_ram_0003d906,0xe);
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
  puVar4 = &DAT_ram_000cad58;
  puVar2 = local_44;
  do {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar4 != &DAT_ram_000cad64);
  FUN_ram_0003e1bc(param_1,&iStack_38,local_44,0xc);
  FUN_ram_0003e1b4(param_1,2);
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
  pcVar5 = &DAT_ram_000cad64;
  do {
    *pcVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar3 = pcVar3 + 1;
  } while (pcVar5 != "Unknown RR-Type: %d, reject request");
  FUN_ram_0003e1bc(param_1 + 0x198,&iStack_94,local_a8,0x14);
  FUN_ram_0003e1b4(param_1 + 0x198,4);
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
ram:0003ca7e  addi -0xa8,sp,sp
ram:0003ca82  st.w lp,0xa4[sp]
ram:0003ca86  st.w r29,0xa0[sp]
ram:0003ca8a  mov r6,r29
ram:0003ca8c  movea 0x338,r29,r6
ram:0003ca90  mov 0x3d8c2,r7
ram:0003ca96  mov 0xe,r8
ram:0003ca98  jarl 0x00038c7c,lp
ram:0003ca9c  movea 0x34c,r29,r6
ram:0003caa0  mov 0x3d906,r7
ram:0003caa6  mov 0xe,r8
ram:0003caa8  jarl 0x00038c7c,lp
ram:0003caac  movea 0x374,r29,r17
ram:0003cab0  st.w r17,0x70[sp]
ram:0003cab4  movea 0x70,sp,r15
ram:0003cab8  addi 0x4,r15,r16
ram:0003cabc  movea 0x37c,r29,r14
ram:0003cac0  st.w r14,0x0[r16]
ram:0003cac4  movea 0x70,sp,r12
ram:0003cac8  addi 0x8,r12,r13
ram:0003cacc  movea 0x384,r29,r11
ram:0003cad0  st.w r11,0x0[r13]
ram:0003cad4  movea 0x70,sp,r17
ram:0003cad8  addi 0xc,r17,r10
ram:0003cadc  movea 0x3a0,r29,r16
ram:0003cae0  st.w r16,0x0[r10]
ram:0003cae4  movea 0x70,sp,r14
ram:0003cae8  addi 0x10,r14,r15
ram:0003caec  movea 0x3b8,r29,r13
ram:0003caf0  st.w r13,0x0[r15]
ram:0003caf4  movea 0x70,sp,r11
ram:0003caf8  addi 0x14,r11,r12
ram:0003cafc  movea 0x3c0,r29,r10
ram:0003cb00  st.w r10,0x0[r12]
ram:0003cb04  movea 0x70,sp,r16
ram:0003cb08  addi 0x18,r16,r17
ram:0003cb0c  movea 0x384,r29,r15
ram:0003cb10  st.w r15,0x0[r17]
ram:0003cb14  movea 0x70,sp,r13
ram:0003cb18  addi 0x1c,r13,r14
ram:0003cb1c  movea 0x3a0,r29,r12
ram:0003cb20  st.w r12,0x0[r14]
ram:0003cb24  movea 0x70,sp,r10
ram:0003cb28  addi 0x20,r10,r11
ram:0003cb2c  movea 0x384,r29,r17
ram:0003cb30  st.w r17,0x0[r11]
ram:0003cb34  movea 0x70,sp,r15
ram:0003cb38  addi 0x24,r15,r16
ram:0003cb3c  movea 0x384,r29,r14
ram:0003cb40  st.w r14,0x0[r16]
ram:0003cb44  movea 0x70,sp,r12
ram:0003cb48  addi 0x28,r12,r13
ram:0003cb4c  movea 0x3e8,r29,r11
ram:0003cb50  st.w r11,0x0[r13]
ram:0003cb54  movea 0x70,sp,r17
ram:0003cb58  addi 0x2c,r17,r10
ram:0003cb5c  movea 0x3f0,r29,r16
ram:0003cb60  st.w r16,0x0[r10]
ram:0003cb64  mov 0xcad58,r13
ram:0003cb6a  movea 0x64,sp,r12
ram:0003cb6e  addi 0xc,r13,r11
ram:0003cb72  LAB_ram_0003cb72: ld.b 0x0[r13],r10
ram:0003cb76  st.b r10,0x0[r12]
ram:0003cb7a  add 0x1,r13
ram:0003cb7c  add 0x1,r12
ram:0003cb7e  cmp r13,r11
ram:0003cb80  bne 0x0003cb72
ram:0003cb82  mov r29,r6
ram:0003cb84  movea 0x70,sp,r7
ram:0003cb88  movea 0x64,sp,r8
ram:0003cb8c  mov 0xc,r9
ram:0003cb8e  jarl 0x0003e1bc,lp
ram:0003cb92  mov r29,r6
ram:0003cb94  mov 0x2,r7
ram:0003cb96  jarl 0x0003e1b4,lp
ram:0003cb9a  movea 0x3f8,r29,r17
ram:0003cb9e  st.w r17,0x14[sp]
ram:0003cba2  movea 0x14,sp,r15
ram:0003cba6  addi 0x4,r15,r16
ram:0003cbaa  movea 0x400,r29,r14
ram:0003cbae  st.w r14,0x0[r16]
ram:0003cbb2  movea 0x14,sp,r12
ram:0003cbb6  addi 0x8,r12,r13
ram:0003cbba  movea 0x408,r29,r11
ram:0003cbbe  st.w r11,0x0[r13]
ram:0003cbc2  movea 0x14,sp,r17
ram:0003cbc6  addi 0xc,r17,r10
ram:0003cbca  movea 0x410,r29,r16
ram:0003cbce  st.w r16,0x0[r10]
ram:0003cbd2  movea 0x14,sp,r14
ram:0003cbd6  addi 0x10,r14,r15
ram:0003cbda  movea 0x418,r29,r13
ram:0003cbde  st.w r13,0x0[r15]
ram:0003cbe2  movea 0x14,sp,r11
ram:0003cbe6  addi 0x14,r11,r12
ram:0003cbea  movea 0x430,r29,r10
ram:0003cbee  st.w r10,0x0[r12]
ram:0003cbf2  movea 0x14,sp,r16
ram:0003cbf6  addi 0x18,r16,r17
ram:0003cbfa  movea 0x418,r29,r15
ram:0003cbfe  st.w r15,0x0[r17]
ram:0003cc02  movea 0x14,sp,r13
ram:0003cc06  addi 0x1c,r13,r14
ram:0003cc0a  movea 0x438,r29,r12
ram:0003cc0e  st.w r12,0x0[r14]
ram:0003cc12  movea 0x14,sp,r10
ram:0003cc16  addi 0x20,r10,r11
ram:0003cc1a  movea 0x450,r29,r17
ram:0003cc1e  st.w r17,0x0[r11]
ram:0003cc22  movea 0x14,sp,r15
ram:0003cc26  addi 0x24,r15,r16
ram:0003cc2a  movea 0x468,r29,r14
ram:0003cc2e  st.w r14,0x0[r16]
ram:0003cc32  movea 0x14,sp,r12
ram:0003cc36  addi 0x28,r12,r13
ram:0003cc3a  movea 0x470,r29,r11
ram:0003cc3e  st.w r11,0x0[r13]
ram:0003cc42  movea 0x14,sp,r17
ram:0003cc46  addi 0x2c,r17,r10
ram:0003cc4a  movea 0x450,r29,r16
ram:0003cc4e  st.w r16,0x0[r10]
ram:0003cc52  movea 0x14,sp,r14
ram:0003cc56  addi 0x30,r14,r15
ram:0003cc5a  movea 0x438,r29,r13
ram:0003cc5e  st.w r13,0x0[r15]
ram:0003cc62  movea 0x14,sp,r11
ram:0003cc66  addi 0x34,r11,r12
ram:0003cc6a  movea 0x478,r29,r10
ram:0003cc6e  st.w r10,0x0[r12]
ram:0003cc72  movea 0x14,sp,r16
ram:0003cc76  addi 0x38,r16,r17
ram:0003cc7a  movea 0x480,r29,r15
ram:0003cc7e  st.w r15,0x0[r17]
ram:0003cc82  movea 0x14,sp,r13
ram:0003cc86  addi 0x3c,r13,r14
ram:0003cc8a  movea 0x488,r29,r12
ram:0003cc8e  st.w r12,0x0[r14]
ram:0003cc92  movea 0x14,sp,r10
ram:0003cc96  addi 0x40,r10,r11
ram:0003cc9a  movea 0x490,r29,r17
ram:0003cc9e  st.w r17,0x0[r11]
ram:0003cca2  movea 0x14,sp,r15
ram:0003cca6  addi 0x44,r15,r16
ram:0003ccaa  movea 0x498,r29,r14
ram:0003ccae  st.w r14,0x0[r16]
ram:0003ccb2  movea 0x14,sp,r12
ram:0003ccb6  addi 0x48,r12,r13
ram:0003ccba  movea 0x4a0,r29,r11
ram:0003ccbe  st.w r11,0x0[r13]
ram:0003ccc2  movea 0x14,sp,r17
ram:0003ccc6  addi 0x4c,r17,r10
ram:0003ccca  movea 0x438,r29,r16
ram:0003ccce  st.w r16,0x0[r10]
ram:0003ccd2  mov 0xcad64,r13
ram:0003ccd8  movea 0x0,sp,r12
ram:0003ccdc  addi 0x14,r13,r11
ram:0003cce0  LAB_ram_0003cce0: ld.b 0x0[r13],r10
ram:0003cce4  st.b r10,0x0[r12]
ram:0003cce8  add 0x1,r13
ram:0003ccea  add 0x1,r12
ram:0003ccec  cmp r13,r11
ram:0003ccee  bne 0x0003cce0
ram:0003ccf0  movea 0x198,r29,r6
ram:0003ccf4  movea 0x14,sp,r7
ram:0003ccf8  movea 0x0,sp,r8
ram:0003ccfc  movea 0x14,r0,r9
ram:0003cd00  jarl 0x0003e1bc,lp
ram:0003cd04  movea 0x198,r29,r6
ram:0003cd08  mov 0x4,r7
ram:0003cd0a  jarl 0x0003e1b4,lp
ram:0003cd0e  st.b r0,0x331[r29]
ram:0003cd12  st.b r0,0x332[r29]
ram:0003cd16  st.b r0,0x333[r29]
ram:0003cd1a  st.b r0,0x334[r29]
ram:0003cd1e  st.b r0,0x335[r29]
ram:0003cd22  st.b r0,0x336[r29]
ram:0003cd26  st.b r0,0x337[r29]
ram:0003cd2a  movea 0x46,r0,r17
ram:0003cd2e  st.b r17,0x330[r29]
ram:0003cd32  st.w r29,0x36c[r29]
ram:0003cd36  st.b r0,0x370[r29]
ram:0003cd3a  mov 0x0,r9
ram:0003cd3c  LAB_ram_0003cd3c: mov r9,r15
ram:0003cd3e  shl 0x2,r15
ram:0003cd40  mov r15,r16
ram:0003cd42  movea 0x360,r29,r13
ram:0003cd46  mov r16,r14
ram:0003cd48  add r13,r14
ram:0003cd4a  st.w r0,0x0[r14]
ram:0003cd4e  movea 0x368,r29,r11
ram:0003cd52  mov r9,r12
ram:0003cd54  add r11,r12
ram:0003cd56  mov 0x3,r10
ram:0003cd58  st.b r10,0x0[r12]
ram:0003cd5c  add 0x1,r9
ram:0003cd5e  zxb r9
ram:0003cd60  mov r9,r17
ram:0003cd62  cmp 0x2,r17
ram:0003cd64  bc 0x0003cd3c
ram:0003cd66  ld.w 0xa4[sp],lp
ram:0003cd6a  ld.w 0xa0[sp],r29
ram:0003cd6e  addi 0xa8,sp,sp
ram:0003cd72  jmp [lp]
*/
