// crt_init_data @ ram:000aa7a2  (1366 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Clears RAM (display RAM with the FPGA), copies .data, relocates */

void crt_init_data(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  uint uVar5;
  undefined **ppuVar6;
  uint uVar7;
  byte bVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int aiStack_3c [4];
  
  pcVar10 = crt_start_libraries;
  pcVar11 = memset;
  pcVar9 = memcpy;
  iVar18 = 0;
  bVar8 = DAT_ram_fffff402 & 199;
  DAT_ram_fffff422 = DAT_ram_fffff422 & 199;
  if (*param_1 == 1) {
    iVar1 = param_1[1];
    iVar19 = param_1[2];
    iVar15 = param_1[3];
    iVar2 = param_1[4];
    iVar12 = param_1[5];
    ppuVar6 = (undefined **)param_1[6];
    ppuVar3 = (undefined **)param_1[7];
  }
  else {
    iVar1 = *param_1;
    iVar19 = param_1[1];
    iVar15 = param_1[2];
    iVar12 = 0;
    iVar2 = 0;
    ppuVar3 = (undefined **)0x0;
    ppuVar6 = (undefined **)0x0;
  }
  if (ppuVar6 == ppuVar3) {
    aiStack_3c[0] = 0;
    aiStack_3c[1] = -iVar1;
    aiStack_3c[2] = (int)s_storedCs___x_startAddr___x_endAd_ram_0000891c - iVar19;
    aiStack_3c[3] = -iVar15;
  }
  else {
    iVar1 = (int)ppuVar6 - iVar2;
    aiStack_3c[0] = 0;
    aiStack_3c[1] = 0;
    aiStack_3c[2] = 0;
    aiStack_3c[3] = 0;
    if ((&PTR_DAT_ram_01080000_ram_00117c90 < ppuVar6) || (ppuVar3 < (undefined **)0x117c91)) {
      iVar18 = -iVar1;
    }
    if ((memset < ppuVar6) || (ppuVar3 < (undefined **)0xaad43)) {
      pcVar11 = memset + iVar1;
      pcVar9 = memcpy + iVar1;
    }
    if (((ppuVar6 < (undefined **)0xbb601) && (crt_start_libraries < ppuVar3)) && (iVar2 != iVar12))
    {
      pcVar10 = crt_start_libraries + -iVar1;
    }
  }
  aiStack_3c[0] = 0;
  piVar16 = (int *)((int)&PTR_DAT_ram_01080000_ram_00117c90 + iVar18);
  DAT_ram_fffff402 = bVar8 | 0x30;
  while (piVar16 != (int *)((int)&PTR_DAT_ram_03ff8004_ram_00117cb4 + iVar18)) {
    uVar7 = aiStack_3c[3] + *piVar16;
    iVar1 = piVar16[1];
    uVar5 = piVar16[2];
    piVar16 = piVar16 + 3;
    if (((uVar7 < 0x1000000) || (0x17a1200 < uVar7)) || (uVar5 == 0)) {
      (*pcVar11)(uVar7,iVar1,uVar5);
    }
    else {
      iVar2 = uVar7 - 0x1000000;
      (*pcVar11)(uVar7,iVar1,4);
      uVar7 = 0;
      while ((uVar7 < 5000 && ((_DAT_ram_02000060 & 0x80) != 0))) {
        uVar7 = uVar7 + 1;
        crt_short_wait();
      }
      while (uVar5 != 0) {
        if (uVar5 < 0x1000) {
          uVar7 = uVar5 & 0xffff;
          uVar5 = 0;
        }
        else {
          uVar7 = 0xfff;
          uVar5 = uVar5 - 0xfff;
        }
        _DAT_ram_02000054 = (undefined2)iVar2;
        _DAT_ram_02000056 = (undefined2)((uint)iVar2 >> 0x10);
        _g_framebuffer = (short)uVar7 + -1;
        _DAT_ram_0200005e = 0;
        _DAT_ram_02000062 = 0;
        _DAT_ram_02000066 = 0xc;
        _DAT_ram_02000068 = (undefined2)iVar1;
        _DAT_ram_02000060 = 0x83;
        iVar2 = iVar2 + uVar7;
        while ((_DAT_ram_02000060 & 0x80) != 0) {
          crt_short_wait();
        }
      }
    }
  }
  DAT_ram_fffff402 = bVar8 | 0x38;
  for (piVar16 = (int *)((int)&PTR_DAT_ram_03ff8004_ram_00117cb4 + iVar18);
      piVar16 != (int *)((int)&DAT_ram_00117ce4 + iVar18); piVar16 = piVar16 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar16 < (int *)((int)&DAT_ram_00117ce4 + iVar18)) {
      iVar1 = aiStack_3c[3];
    }
    (*pcVar9)(iVar1 + *piVar16,aiStack_3c[1] + piVar16[1],piVar16[2]);
  }
  DAT_ram_fffff402 = bVar8 | 8;
  for (piVar16 = (int *)((int)&DAT_ram_00117ce4 + iVar18);
      piVar16 != (int *)((int)&DAT_ram_00117ce4 + iVar18); piVar16 = piVar16 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar16 < (int *)((int)&DAT_ram_00117ce4 + iVar18)) {
      iVar1 = aiStack_3c[3];
    }
    crt_unpack(iVar1 + *piVar16,aiStack_3c[1] + piVar16[1],piVar16[2]);
  }
  piVar16 = (int *)((int)&PTR_DAT_ram_01083268_ram_001194bc + iVar18);
  piVar17 = (int *)(&DAT_ram_001194dc + iVar18);
  pcVar14 = &DAT_ram_001194dc + iVar18;
  if (piVar17 != piVar16) {
    piVar17 = (int *)((int)piVar17 + aiStack_3c[3]);
  }
  while (piVar16 != piVar17) {
    pcVar13 = pcVar14 + 1;
    uVar5 = (uint)*pcVar14;
    piVar4 = piVar16 + 1;
    iVar18 = *piVar16;
    iVar1 = *(int *)(aiStack_3c[(int)(uVar5 & 0x30) >> 4] + iVar18);
    piVar16 = piVar4;
    pcVar14 = pcVar13;
    if ((((uVar5 & 0x80) == 0) || (iVar1 != 0)) && (aiStack_3c[uVar5 & 3] != 0)) {
      if ((uVar5 & 8) != 0) {
        iVar1 = iVar1 << 2;
      }
      iVar1 = iVar1 + aiStack_3c[uVar5 & 3];
      if ((uVar5 & 8) != 0) {
        iVar1 = iVar1 >> 2;
      }
      *(int *)(aiStack_3c[(int)(uVar5 & 0x30) >> 4] + iVar18) = iVar1;
    }
  }
  DAT_ram_fffff402 = bVar8 | 0x20;
  (*pcVar10)(param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000aa7a2  addi -0x4c,sp,sp
ram:000aa7a6  st.w lp,0x48[sp]
ram:000aa7aa  st.w r20,0x44[sp]
ram:000aa7ae  st.w r21,0x40[sp]
ram:000aa7b2  st.w r22,0x3c[sp]
ram:000aa7b6  st.w r23,0x38[sp]
ram:000aa7ba  st.w r24,0x34[sp]
ram:000aa7be  st.w r25,0x30[sp]
ram:000aa7c2  st.w r26,0x2c[sp]
ram:000aa7c6  st.w r27,0x28[sp]
ram:000aa7ca  st.w r28,0x24[sp]
ram:000aa7ce  st.w r29,0x20[sp]
ram:000aa7d2  st.w r7,0x4[sp]
ram:000aa7d6  st.w r8,0x8[sp]
ram:000aa7da  st.w r9,0xc[sp]
ram:000aa7de  mov 0x0,r10
ram:000aa7e0  mov 0x0,r27
ram:000aa7e2  mov 0xbb600,r23
ram:000aa7e8  mov 0xaad42,r25
ram:000aa7ee  mov 0xaacf8,r22
ram:000aa7f4  mov 0x117c90,r24
ram:000aa7fa  mov 0x0,r29
ram:000aa7fc  mov r25,r21
ram:000aa7fe  mov r23,r20
ram:000aa800  ld.bu -0xbfe[r0],r17
ram:000aa804  mov r17,r27
ram:000aa806  mov r27,r16
ram:000aa808  andi 0xc7,r16,r15
ram:000aa80c  mov r15,r14
ram:000aa80e  zxb r14
ram:000aa810  mov r14,r27
ram:000aa812  ld.bu -0xbde[r0],r13
ram:000aa816  mov r13,r10
ram:000aa818  mov r10,r12
ram:000aa81a  andi 0xc7,r12,r11
ram:000aa81e  mov r11,r10
ram:000aa820  zxb r10
ram:000aa822  mov r10,r17
ram:000aa824  sxb r17
ram:000aa826  st.b r17,-0xbde[r0]
ram:000aa82a  mov r27,r16
ram:000aa82c  andi 0xc7,r16,r15
ram:000aa830  ori 0x20,r15,r14
ram:000aa834  mov r14,r13
ram:000aa836  sxb r13
ram:000aa838  st.b r13,-0xbfe[r0]
ram:000aa83c  ld.w 0x0[r6],r12
ram:000aa840  cmp 0x1,r12
ram:000aa842  bne 0x000aa87e
ram:000aa844  addi 0x4,r6,r11
ram:000aa848  ld.w 0x0[r11],r7
ram:000aa84c  addi 0x8,r6,r10
ram:000aa850  ld.w 0x0[r10],lp
ram:000aa854  addi 0xc,r6,r17
ram:000aa858  ld.w 0x0[r17],r28
ram:000aa85c  addi 0x10,r6,r16
ram:000aa860  ld.w 0x0[r16],r8
ram:000aa864  addi 0x14,r6,r15
ram:000aa868  ld.w 0x0[r15],r26
ram:000aa86c  addi 0x18,r6,r14
ram:000aa870  ld.w 0x0[r14],r11
ram:000aa874  addi 0x1c,r6,r13
ram:000aa878  ld.w 0x0[r13],r9
ram:000aa87c  br 0x000aa89a
ram:000aa87e  LAB_ram_000aa87e: ld.w 0x0[r6],r7
ram:000aa882  addi 0x4,r6,r12
ram:000aa886  ld.w 0x0[r12],lp
ram:000aa88a  addi 0x8,r6,r11
ram:000aa88e  ld.w 0x0[r11],r28
ram:000aa892  mov 0x0,r26
ram:000aa894  mov 0x0,r8
ram:000aa896  mov 0x0,r9
ram:000aa898  mov 0x0,r11
ram:000aa89a  LAB_ram_000aa89a: cmp r9,r11
ram:000aa89c  be 0x000aa8fa
ram:000aa89e  mov r11,r12
ram:000aa8a0  sub r8,r12
ram:000aa8a2  st.w r0,0x10[sp]
ram:000aa8a6  movea 0x10,sp,r17
ram:000aa8aa  addi 0x4,r17,r10
ram:000aa8ae  st.w r0,0x0[r10]
ram:000aa8b2  movea 0x10,sp,r15
ram:000aa8b6  addi 0x8,r15,r16
ram:000aa8ba  st.w r0,0x0[r16]
ram:000aa8be  movea 0x10,sp,r13
ram:000aa8c2  addi 0xc,r13,r14
ram:000aa8c6  st.w r0,0x0[r14]
ram:000aa8ca  cmp r11,r24
ram:000aa8cc  bc 0x000aa8d2
ram:000aa8ce  cmp r24,r9
ram:000aa8d0  bh 0x000aa8d6
ram:000aa8d2  LAB_ram_000aa8d2: mov r12,r29
ram:000aa8d4  subr r0,r29
ram:000aa8d6  LAB_ram_000aa8d6: cmp r11,r21
ram:000aa8d8  bc 0x000aa8de
ram:000aa8da  cmp r21,r9
ram:000aa8dc  bh 0x000aa8ea
ram:000aa8de  LAB_ram_000aa8de: mov r12,r10
ram:000aa8e0  add r25,r10
ram:000aa8e2  mov r10,r25
ram:000aa8e4  mov r12,r10
ram:000aa8e6  add r22,r10
ram:000aa8e8  mov r10,r22
ram:000aa8ea  LAB_ram_000aa8ea: cmp r20,r11
ram:000aa8ec  bh 0x000aa940
ram:000aa8ee  cmp r9,r20
ram:000aa8f0  bnc 0x000aa940
ram:000aa8f2  cmp r26,r8
ram:000aa8f4  be 0x000aa940
ram:000aa8f6  sub r12,r23
ram:000aa8f8  br 0x000aa940
ram:000aa8fa  LAB_ram_000aa8fa: st.w r0,0x10[sp]
ram:000aa8fe  movea 0x10,sp,r11
ram:000aa902  addi 0x4,r11,r12
ram:000aa906  mov 0x0,r17
ram:000aa90c  mov r17,r10
ram:000aa90e  sub r7,r10
ram:000aa910  st.w r10,0x0[r12]
ram:000aa914  movea 0x10,sp,r15
ram:000aa918  addi 0x8,r15,r16
ram:000aa91c  mov 0x891c,r13
ram:000aa922  mov r13,r14
ram:000aa924  sub lp,r14
ram:000aa926  st.w r14,0x0[r16]
ram:000aa92a  movea 0x10,sp,r11
ram:000aa92e  addi 0xc,r11,r12
ram:000aa932  mov 0x0,r17
ram:000aa938  mov r17,r10
ram:000aa93a  sub r28,r10
ram:000aa93c  st.w r10,0x0[r12]
ram:000aa940  LAB_ram_000aa940: mov 0x117c90,r16
ram:000aa946  mov r29,r28
ram:000aa948  add r16,r28
ram:000aa94a  mov 0x117cb4,r15
ram:000aa950  mov r29,r20
ram:000aa952  add r15,r20
ram:000aa954  mov r27,r14
ram:000aa956  andi 0xc7,r14,r13
ram:000aa95a  ori 0x30,r13,r12
ram:000aa95e  mov r12,r11
ram:000aa960  sxb r11
ram:000aa962  st.b r11,-0xbfe[r0]
ram:000aa966  jr 0x000aaaaa
ram:000aa96a  LAB_ram_000aa96a: add 0x4,r28
ram:000aa96c  addi -0x4,r28,r10
ram:000aa970  movea 0x10,sp,r16
ram:000aa974  addi 0xc,r16,r17
ram:000aa978  ld.w 0x0[r17],r11
ram:000aa97c  ld.w 0x0[r10],r15
ram:000aa980  add r15,r11
ram:000aa982  ld.w 0x0[r28],r19
ram:000aa986  st.w r19,0x0[sp]
ram:000aa98a  add 0x4,r28
ram:000aa98c  ld.w 0x0[r28],r10
ram:000aa990  add 0x4,r28
ram:000aa992  movhi 0x100,r0,r14
ram:000aa996  cmp r14,r11
ram:000aa998  bnc 0x000aa99e
ram:000aa99a  jr 0x000aaa9a
ram:000aa99e  LAB_ram_000aa99e: mov 0x17a1201,r13
ram:000aa9a4  cmp r13,r11
ram:000aa9a6  bnc 0x000aaa9a
ram:000aa9a8  cmp r0,r10
ram:000aa9aa  be 0x000aaa9a
ram:000aa9ac  movhi 0x100,r0,r12
ram:000aa9b0  mov r11,r24
ram:000aa9b2  sub r12,r24
ram:000aa9b4  mov r10,r26
ram:000aa9b6  mov r11,r6
ram:000aa9b8  ld.w 0x0[sp],r7
ram:000aa9bc  mov 0x4,r8
ram:000aa9be  mov 0xaa9c6,lp
ram:000aa9c4  jmp [r25]
ram:000aa9c6  mov 0x0,r21
ram:000aa9c8  br 0x000aa9d0
ram:000aa9ca  LAB_ram_000aa9ca: add 0x1,r21
ram:000aa9cc  jarl 0x000aa76e,lp
ram:000aa9d0  LAB_ram_000aa9d0: addi -0x1388,r21,r0
ram:000aa9d4  bnc 0x000aa9d8
ram:000aa9d6  br 0x000aaa94
ram:000aa9d8  LAB_ram_000aa9d8: movhi 0x200,r0,r10
ram:000aa9dc  ld.hu 0x60[r10],r10
ram:000aa9e0  andi 0x80,r10,r11
ram:000aa9e4  cmp r0,r11
ram:000aa9e6  bne 0x000aa9ca
ram:000aa9e8  br 0x000aaa94
ram:000aa9ea  LAB_ram_000aa9ea: addi -0x1000,r26,r0
ram:000aa9ee  bnc 0x000aa9fa
ram:000aa9f0  movea 0xfff,r0,r9
ram:000aa9f4  addi -0xfff,r26,r26
ram:000aa9f8  br 0x000aaa02
ram:000aa9fa  LAB_ram_000aa9fa: mov r26,r17
ram:000aa9fc  zxh r17
ram:000aa9fe  mov r17,r9
ram:000aaa00  mov 0x0,r26
ram:000aaa02  LAB_ram_000aaa02: andi 0xffff,r24,r16
ram:000aaa06  mov r16,r15
ram:000aaa08  zxh r15
ram:000aaa0a  mov r15,r10
ram:000aaa0c  movhi 0x200,r0,r1
ram:000aaa10  st.h r10,0x54[r1]
ram:000aaa14  mov r24,r14
ram:000aaa16  shr 0x10,r14
ram:000aaa18  andi 0xffff,r14,r13
ram:000aaa1c  mov r13,r12
ram:000aaa1e  zxh r12
ram:000aaa20  mov r12,r10
ram:000aaa22  movhi 0x200,r0,r1
ram:000aaa26  st.h r10,0x56[r1]
ram:000aaa2a  mov r9,r11
ram:000aaa2c  addi -0x1,r11,r10
ram:000aaa30  mov r10,r17
ram:000aaa32  zxh r17
ram:000aaa34  movhi 0x200,r0,r1
ram:000aaa38  st.h r17,0x5c[r1]
ram:000aaa3c  movhi 0x200,r0,r1
ram:000aaa40  st.h r0,0x5e[r1]
ram:000aaa44  mov 0x3,r16
ram:000aaa46  movhi 0x200,r0,r1
ram:000aaa4a  st.h r16,0x60[r1]
ram:000aaa4e  movhi 0x200,r0,r1
ram:000aaa52  st.h r0,0x62[r1]
ram:000aaa56  mov 0xc,r15
ram:000aaa58  movhi 0x200,r0,r1
ram:000aaa5c  st.h r15,0x66[r1]
ram:000aaa60  ld.w 0x0[sp],r14
ram:000aaa64  zxh r14
ram:000aaa66  movhi 0x200,r0,r1
ram:000aaa6a  st.h r14,0x68[r1]
ram:000aaa6e  movea 0x83,r0,r13
ram:000aaa72  movhi 0x200,r0,r1
ram:000aaa76  st.h r13,0x60[r1]
ram:000aaa7a  mov r9,r12
ram:000aaa7c  add r12,r24
ram:000aaa7e  br 0x000aaa84
ram:000aaa80  LAB_ram_000aaa80: jarl 0x000aa76e,lp
ram:000aaa84  LAB_ram_000aaa84: movhi 0x200,r0,r10
ram:000aaa88  ld.hu 0x60[r10],r10
ram:000aaa8c  andi 0x80,r10,r11
ram:000aaa90  cmp r0,r11
ram:000aaa92  bne 0x000aaa80
ram:000aaa94  LAB_ram_000aaa94: cmp r0,r26
ram:000aaa96  bh 0x000aa9ea
ram:000aaa98  br 0x000aaaaa
ram:000aaa9a  LAB_ram_000aaa9a: mov r11,r6
ram:000aaa9c  ld.w 0x0[sp],r7
ram:000aaaa0  mov r10,r8
ram:000aaaa2  mov 0xaaaaa,lp
ram:000aaaa8  jmp [r25]
ram:000aaaaa  LAB_ram_000aaaaa: cmp r20,r28
ram:000aaaac  be 0x000aaab2
ram:000aaaae  jr 0x000aa96a
ram:000aaab2  LAB_ram_000aaab2: mov r27,r17
ram:000aaab4  andi 0xc7,r17,r16
ram:000aaab8  ori 0x38,r16,r15
ram:000aaabc  mov r15,r14
ram:000aaabe  sxb r14
ram:000aaac0  st.b r14,-0xbfe[r0]
ram:000aaac4  mov 0x117cb4,r13
ram:000aaaca  mov r29,r28
ram:000aaacc  add r13,r28
ram:000aaace  mov 0x117ce4,r12
ram:000aaad4  mov r29,r26
ram:000aaad6  add r12,r26
ram:000aaad8  mov 0x117ce4,r11
ram:000aaade  mov r29,r25
ram:000aaae0  add r11,r25
ram:000aaae2  br 0x000aab38
ram:000aaae4  LAB_ram_000aaae4: cmp r26,r28
ram:000aaae6  bnc 0x000aaaf6
ram:000aaae8  movea 0x10,sp,r17
ram:000aaaec  addi 0xc,r17,r10
ram:000aaaf0  ld.w 0x0[r10],r10
ram:000aaaf4  br 0x000aab02
ram:000aaaf6  LAB_ram_000aaaf6: movea 0x10,sp,r15
ram:000aaafa  addi 0x4,r15,r16
ram:000aaafe  ld.w 0x0[r16],r10
ram:000aab02  LAB_ram_000aab02: ld.w 0x0[r28],r14
ram:000aab06  mov r10,r15
ram:000aab08  add r14,r15
ram:000aab0a  add 0x4,r28
ram:000aab0c  add 0x4,r28
ram:000aab0e  addi -0x4,r28,r13
ram:000aab12  movea 0x10,sp,r11
ram:000aab16  addi 0x4,r11,r12
ram:000aab1a  ld.w 0x0[r12],r11
ram:000aab1e  ld.w 0x0[r13],r10
ram:000aab22  add r10,r11
ram:000aab24  ld.w 0x0[r28],r10
ram:000aab28  add 0x4,r28
ram:000aab2a  mov r15,r6
ram:000aab2c  mov r11,r7
ram:000aab2e  mov r10,r8
ram:000aab30  mov 0xaab38,lp
ram:000aab36  jmp [r22]
ram:000aab38  LAB_ram_000aab38: cmp r25,r28
ram:000aab3a  bne 0x000aaae4
ram:000aab3c  mov r27,r17
ram:000aab3e  andi 0xc7,r17,r16
ram:000aab42  ori 0x18,r16,r15
ram:000aab46  mov r15,r14
ram:000aab48  sxb r14
ram:000aab4a  st.b r14,-0xbfe[r0]
ram:000aab4e  mov r27,r13
ram:000aab50  andi 0xc7,r13,r12
ram:000aab54  ori 0x8,r12,r11
ram:000aab58  mov r11,r10
ram:000aab5a  sxb r10
ram:000aab5c  st.b r10,-0xbfe[r0]
ram:000aab60  mov 0xaadb6,r24
ram:000aab66  mov 0x117ce4,r17
ram:000aab6c  mov r29,r28
ram:000aab6e  add r17,r28
ram:000aab70  mov 0x117ce4,r16
ram:000aab76  mov r29,r26
ram:000aab78  add r16,r26
ram:000aab7a  mov 0x117ce4,r15
ram:000aab80  mov r29,r25
ram:000aab82  add r15,r25
ram:000aab84  br 0x000aabd8
ram:000aab86  LAB_ram_000aab86: cmp r26,r28
ram:000aab88  bnc 0x000aab98
ram:000aab8a  movea 0x10,sp,r13
ram:000aab8e  addi 0xc,r13,r14
ram:000aab92  ld.w 0x0[r14],r11
ram:000aab96  br 0x000aaba4
ram:000aab98  LAB_ram_000aab98: movea 0x10,sp,r11
ram:000aab9c  addi 0x4,r11,r12
ram:000aaba0  ld.w 0x0[r12],r11
ram:000aaba4  LAB_ram_000aaba4: ld.w 0x0[r28],r10
ram:000aaba8  add r10,r11
ram:000aabaa  add 0x4,r28
ram:000aabac  add 0x4,r28
ram:000aabae  addi -0x4,r28,r17
ram:000aabb2  movea 0x10,sp,r15
ram:000aabb6  addi 0x4,r15,r16
ram:000aabba  ld.w 0x0[r16],r10
ram:000aabbe  ld.w 0x0[r17],r14
ram:000aabc2  add r14,r10
ram:000aabc4  ld.w 0x0[r28],r12
ram:000aabc8  add 0x4,r28
ram:000aabca  mov r11,r6
ram:000aabcc  mov r10,r7
ram:000aabce  mov r12,r8
ram:000aabd0  mov 0xaabd8,lp
ram:000aabd6  jmp [r24]
ram:000aabd8  LAB_ram_000aabd8: cmp r25,r28
ram:000aabda  bne 0x000aab86
ram:000aabdc  mov r27,r13
ram:000aabde  andi 0xf8,r13,r12
ram:000aabe2  mov r12,r11
ram:000aabe4  sxb r11
ram:000aabe6  st.b r11,-0xbfe[r0]
ram:000aabea  mov 0x1194bc,r10
ram:000aabf0  mov r29,r9
ram:000aabf2  add r10,r9
ram:000aabf4  mov 0x1194dc,r17
ram:000aabfa  mov r29,r28
ram:000aabfc  add r17,r28
ram:000aabfe  mov 0x1194dc,r16
ram:000aac04  mov r29,r26
ram:000aac06  add r16,r26
ram:000aac08  cmp r9,r28
ram:000aac0a  be 0x000aac9c
ram:000aac0c  movea 0x10,sp,r14
ram:000aac10  addi 0xc,r14,r15
ram:000aac14  mov 0x0,r12
ram:000aac1a  ld.w 0x0[r15],r11
ram:000aac1e  mov r12,r13
ram:000aac20  sub r11,r13
ram:000aac22  sub r13,r28
ram:000aac24  br 0x000aac9c
ram:000aac26  LAB_ram_000aac26: add 0x1,r26
ram:000aac28  addi -0x1,r26,r10
ram:000aac2c  ld.b 0x0[r10],r25
ram:000aac30  andi 0x30,r25,r17
ram:000aac34  mov r17,r16
ram:000aac36  sar 0x4,r16
ram:000aac38  mov r16,r14
ram:000aac3a  shl 0x2,r14
ram:000aac3c  mov r14,r15
ram:000aac3e  movea 0x10,sp,r12
ram:000aac42  mov r15,r13
ram:000aac44  add r12,r13
ram:000aac46  ld.w 0x0[r13],r12
ram:000aac4a  add 0x4,r9
ram:000aac4c  addi -0x4,r9,r11
ram:000aac50  ld.w 0x0[r11],r10
ram:000aac54  mov r12,r24
ram:000aac56  add r10,r24
ram:000aac58  ld.w 0x0[r24],r29
ram:000aac5c  andi 0x80,r25,r17
ram:000aac60  cmp r0,r17
ram:000aac62  be 0x000aac68
ram:000aac64  cmp r0,r29
ram:000aac66  be 0x000aac9c
ram:000aac68  LAB_ram_000aac68: andi 0x3,r25,r16
ram:000aac6c  mov r16,r14
ram:000aac6e  shl 0x2,r14
ram:000aac70  mov r14,r15
ram:000aac72  movea 0x10,sp,r12
ram:000aac76  mov r15,r13
ram:000aac78  add r12,r13
ram:000aac7a  ld.w 0x0[r13],r12
ram:000aac7e  cmp r0,r12
ram:000aac80  be 0x000aac9c
ram:000aac82  andi 0x8,r25,r11
ram:000aac86  cmp r0,r11
ram:000aac88  be 0x000aac8c
ram:000aac8a  shl 0x2,r29
ram:000aac8c  LAB_ram_000aac8c: add r12,r29
ram:000aac8e  andi 0x8,r25,r10
ram:000aac92  cmp r0,r10
ram:000aac94  be 0x000aac98
ram:000aac96  sar 0x2,r29
ram:000aac98  LAB_ram_000aac98: st.w r29,0x0[r24]
ram:000aac9c  LAB_ram_000aac9c: cmp r28,r9
ram:000aac9e  bne 0x000aac26
ram:000aaca0  mov r27,r17
ram:000aaca2  andi 0xc7,r17,r16
ram:000aaca6  ori 0x20,r16,r15
ram:000aacaa  mov r15,r14
ram:000aacac  sxb r14
ram:000aacae  st.b r14,-0xbfe[r0]
ram:000aacb2  ld.w 0x4[sp],r6
ram:000aacb6  ld.w 0x8[sp],r7
ram:000aacba  ld.w 0xc[sp],r8
ram:000aacbe  mov 0xaacc6,lp
ram:000aacc4  jmp [r23]
ram:000aacc6  ld.w 0x48[sp],lp
ram:000aacca  ld.w 0x20[sp],r29
ram:000aacce  ld.w 0x24[sp],r28
ram:000aacd2  ld.w 0x28[sp],r27
ram:000aacd6  ld.w 0x2c[sp],r26
ram:000aacda  ld.w 0x30[sp],r25
ram:000aacde  ld.w 0x34[sp],r24
ram:000aace2  ld.w 0x38[sp],r23
ram:000aace6  ld.w 0x3c[sp],r22
ram:000aacea  ld.w 0x40[sp],r21
ram:000aacee  ld.w 0x44[sp],r20
ram:000aacf2  addi 0x4c,sp,sp
ram:000aacf6  jmp [lp]
*/
