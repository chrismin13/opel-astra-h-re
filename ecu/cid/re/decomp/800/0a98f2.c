// crt_init_data @ ram:000a98f2  (1366 bytes)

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
    if ((&PTR_DAT_ram_01080000_ram_00121288 < ppuVar6) || (ppuVar3 < (undefined **)0x121289)) {
      iVar18 = -iVar1;
    }
    if ((memset < ppuVar6) || (ppuVar3 < (undefined **)0xa9e93)) {
      pcVar11 = memset + iVar1;
      pcVar9 = memcpy + iVar1;
    }
    if (((ppuVar6 < (undefined **)0xba751) && (crt_start_libraries < ppuVar3)) && (iVar2 != iVar12))
    {
      pcVar10 = crt_start_libraries + -iVar1;
    }
  }
  aiStack_3c[0] = 0;
  piVar16 = (int *)((int)&PTR_DAT_ram_01080000_ram_00121288 + iVar18);
  DAT_ram_fffff402 = bVar8 | 0x30;
  while (piVar16 != (int *)((int)&PTR_DAT_ram_03ff8004_ram_001212ac + iVar18)) {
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
  for (piVar16 = (int *)((int)&PTR_DAT_ram_03ff8004_ram_001212ac + iVar18);
      piVar16 != (int *)((int)&DAT_ram_001212dc + iVar18); piVar16 = piVar16 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar16 < (int *)((int)&DAT_ram_001212dc + iVar18)) {
      iVar1 = aiStack_3c[3];
    }
    (*pcVar9)(iVar1 + *piVar16,aiStack_3c[1] + piVar16[1],piVar16[2]);
  }
  DAT_ram_fffff402 = bVar8 | 8;
  for (piVar16 = (int *)((int)&DAT_ram_001212dc + iVar18);
      piVar16 != (int *)((int)&DAT_ram_001212dc + iVar18); piVar16 = piVar16 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar16 < (int *)((int)&DAT_ram_001212dc + iVar18)) {
      iVar1 = aiStack_3c[3];
    }
    crt_unpack(iVar1 + *piVar16,aiStack_3c[1] + piVar16[1],piVar16[2]);
  }
  piVar16 = (int *)((int)&PTR_DAT_ram_01083268_ram_00122ab4 + iVar18);
  piVar17 = (int *)(&DAT_ram_00122ad4 + iVar18);
  pcVar14 = &DAT_ram_00122ad4 + iVar18;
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
ram:000a98f2  addi -0x4c,sp,sp
ram:000a98f6  st.w lp,0x48[sp]
ram:000a98fa  st.w r20,0x44[sp]
ram:000a98fe  st.w r21,0x40[sp]
ram:000a9902  st.w r22,0x3c[sp]
ram:000a9906  st.w r23,0x38[sp]
ram:000a990a  st.w r24,0x34[sp]
ram:000a990e  st.w r25,0x30[sp]
ram:000a9912  st.w r26,0x2c[sp]
ram:000a9916  st.w r27,0x28[sp]
ram:000a991a  st.w r28,0x24[sp]
ram:000a991e  st.w r29,0x20[sp]
ram:000a9922  st.w r7,0x4[sp]
ram:000a9926  st.w r8,0x8[sp]
ram:000a992a  st.w r9,0xc[sp]
ram:000a992e  mov 0x0,r10
ram:000a9930  mov 0x0,r27
ram:000a9932  mov 0xba750,r23
ram:000a9938  mov 0xa9e92,r25
ram:000a993e  mov 0xa9e48,r22
ram:000a9944  mov 0x121288,r24
ram:000a994a  mov 0x0,r29
ram:000a994c  mov r25,r21
ram:000a994e  mov r23,r20
ram:000a9950  ld.bu -0xbfe[r0],r17
ram:000a9954  mov r17,r27
ram:000a9956  mov r27,r16
ram:000a9958  andi 0xc7,r16,r15
ram:000a995c  mov r15,r14
ram:000a995e  zxb r14
ram:000a9960  mov r14,r27
ram:000a9962  ld.bu -0xbde[r0],r13
ram:000a9966  mov r13,r10
ram:000a9968  mov r10,r12
ram:000a996a  andi 0xc7,r12,r11
ram:000a996e  mov r11,r10
ram:000a9970  zxb r10
ram:000a9972  mov r10,r17
ram:000a9974  sxb r17
ram:000a9976  st.b r17,-0xbde[r0]
ram:000a997a  mov r27,r16
ram:000a997c  andi 0xc7,r16,r15
ram:000a9980  ori 0x20,r15,r14
ram:000a9984  mov r14,r13
ram:000a9986  sxb r13
ram:000a9988  st.b r13,-0xbfe[r0]
ram:000a998c  ld.w 0x0[r6],r12
ram:000a9990  cmp 0x1,r12
ram:000a9992  bne 0x000a99ce
ram:000a9994  addi 0x4,r6,r11
ram:000a9998  ld.w 0x0[r11],r7
ram:000a999c  addi 0x8,r6,r10
ram:000a99a0  ld.w 0x0[r10],lp
ram:000a99a4  addi 0xc,r6,r17
ram:000a99a8  ld.w 0x0[r17],r28
ram:000a99ac  addi 0x10,r6,r16
ram:000a99b0  ld.w 0x0[r16],r8
ram:000a99b4  addi 0x14,r6,r15
ram:000a99b8  ld.w 0x0[r15],r26
ram:000a99bc  addi 0x18,r6,r14
ram:000a99c0  ld.w 0x0[r14],r11
ram:000a99c4  addi 0x1c,r6,r13
ram:000a99c8  ld.w 0x0[r13],r9
ram:000a99cc  br 0x000a99ea
ram:000a99ce  LAB_ram_000a99ce: ld.w 0x0[r6],r7
ram:000a99d2  addi 0x4,r6,r12
ram:000a99d6  ld.w 0x0[r12],lp
ram:000a99da  addi 0x8,r6,r11
ram:000a99de  ld.w 0x0[r11],r28
ram:000a99e2  mov 0x0,r26
ram:000a99e4  mov 0x0,r8
ram:000a99e6  mov 0x0,r9
ram:000a99e8  mov 0x0,r11
ram:000a99ea  LAB_ram_000a99ea: cmp r9,r11
ram:000a99ec  be 0x000a9a4a
ram:000a99ee  mov r11,r12
ram:000a99f0  sub r8,r12
ram:000a99f2  st.w r0,0x10[sp]
ram:000a99f6  movea 0x10,sp,r17
ram:000a99fa  addi 0x4,r17,r10
ram:000a99fe  st.w r0,0x0[r10]
ram:000a9a02  movea 0x10,sp,r15
ram:000a9a06  addi 0x8,r15,r16
ram:000a9a0a  st.w r0,0x0[r16]
ram:000a9a0e  movea 0x10,sp,r13
ram:000a9a12  addi 0xc,r13,r14
ram:000a9a16  st.w r0,0x0[r14]
ram:000a9a1a  cmp r11,r24
ram:000a9a1c  bc 0x000a9a22
ram:000a9a1e  cmp r24,r9
ram:000a9a20  bh 0x000a9a26
ram:000a9a22  LAB_ram_000a9a22: mov r12,r29
ram:000a9a24  subr r0,r29
ram:000a9a26  LAB_ram_000a9a26: cmp r11,r21
ram:000a9a28  bc 0x000a9a2e
ram:000a9a2a  cmp r21,r9
ram:000a9a2c  bh 0x000a9a3a
ram:000a9a2e  LAB_ram_000a9a2e: mov r12,r10
ram:000a9a30  add r25,r10
ram:000a9a32  mov r10,r25
ram:000a9a34  mov r12,r10
ram:000a9a36  add r22,r10
ram:000a9a38  mov r10,r22
ram:000a9a3a  LAB_ram_000a9a3a: cmp r20,r11
ram:000a9a3c  bh 0x000a9a90
ram:000a9a3e  cmp r9,r20
ram:000a9a40  bnc 0x000a9a90
ram:000a9a42  cmp r26,r8
ram:000a9a44  be 0x000a9a90
ram:000a9a46  sub r12,r23
ram:000a9a48  br 0x000a9a90
ram:000a9a4a  LAB_ram_000a9a4a: st.w r0,0x10[sp]
ram:000a9a4e  movea 0x10,sp,r11
ram:000a9a52  addi 0x4,r11,r12
ram:000a9a56  mov 0x0,r17
ram:000a9a5c  mov r17,r10
ram:000a9a5e  sub r7,r10
ram:000a9a60  st.w r10,0x0[r12]
ram:000a9a64  movea 0x10,sp,r15
ram:000a9a68  addi 0x8,r15,r16
ram:000a9a6c  mov 0x891c,r13
ram:000a9a72  mov r13,r14
ram:000a9a74  sub lp,r14
ram:000a9a76  st.w r14,0x0[r16]
ram:000a9a7a  movea 0x10,sp,r11
ram:000a9a7e  addi 0xc,r11,r12
ram:000a9a82  mov 0x0,r17
ram:000a9a88  mov r17,r10
ram:000a9a8a  sub r28,r10
ram:000a9a8c  st.w r10,0x0[r12]
ram:000a9a90  LAB_ram_000a9a90: mov 0x121288,r16
ram:000a9a96  mov r29,r28
ram:000a9a98  add r16,r28
ram:000a9a9a  mov 0x1212ac,r15
ram:000a9aa0  mov r29,r20
ram:000a9aa2  add r15,r20
ram:000a9aa4  mov r27,r14
ram:000a9aa6  andi 0xc7,r14,r13
ram:000a9aaa  ori 0x30,r13,r12
ram:000a9aae  mov r12,r11
ram:000a9ab0  sxb r11
ram:000a9ab2  st.b r11,-0xbfe[r0]
ram:000a9ab6  jr 0x000a9bfa
ram:000a9aba  LAB_ram_000a9aba: add 0x4,r28
ram:000a9abc  addi -0x4,r28,r10
ram:000a9ac0  movea 0x10,sp,r16
ram:000a9ac4  addi 0xc,r16,r17
ram:000a9ac8  ld.w 0x0[r17],r11
ram:000a9acc  ld.w 0x0[r10],r15
ram:000a9ad0  add r15,r11
ram:000a9ad2  ld.w 0x0[r28],r19
ram:000a9ad6  st.w r19,0x0[sp]
ram:000a9ada  add 0x4,r28
ram:000a9adc  ld.w 0x0[r28],r10
ram:000a9ae0  add 0x4,r28
ram:000a9ae2  movhi 0x100,r0,r14
ram:000a9ae6  cmp r14,r11
ram:000a9ae8  bnc 0x000a9aee
ram:000a9aea  jr 0x000a9bea
ram:000a9aee  LAB_ram_000a9aee: mov 0x17a1201,r13
ram:000a9af4  cmp r13,r11
ram:000a9af6  bnc 0x000a9bea
ram:000a9af8  cmp r0,r10
ram:000a9afa  be 0x000a9bea
ram:000a9afc  movhi 0x100,r0,r12
ram:000a9b00  mov r11,r24
ram:000a9b02  sub r12,r24
ram:000a9b04  mov r10,r26
ram:000a9b06  mov r11,r6
ram:000a9b08  ld.w 0x0[sp],r7
ram:000a9b0c  mov 0x4,r8
ram:000a9b0e  mov 0xa9b16,lp
ram:000a9b14  jmp [r25]
ram:000a9b16  mov 0x0,r21
ram:000a9b18  br 0x000a9b20
ram:000a9b1a  LAB_ram_000a9b1a: add 0x1,r21
ram:000a9b1c  jarl 0x000a98be,lp
ram:000a9b20  LAB_ram_000a9b20: addi -0x1388,r21,r0
ram:000a9b24  bnc 0x000a9b28
ram:000a9b26  br 0x000a9be4
ram:000a9b28  LAB_ram_000a9b28: movhi 0x200,r0,r10
ram:000a9b2c  ld.hu 0x60[r10],r10
ram:000a9b30  andi 0x80,r10,r11
ram:000a9b34  cmp r0,r11
ram:000a9b36  bne 0x000a9b1a
ram:000a9b38  br 0x000a9be4
ram:000a9b3a  LAB_ram_000a9b3a: addi -0x1000,r26,r0
ram:000a9b3e  bnc 0x000a9b4a
ram:000a9b40  movea 0xfff,r0,r9
ram:000a9b44  addi -0xfff,r26,r26
ram:000a9b48  br 0x000a9b52
ram:000a9b4a  LAB_ram_000a9b4a: mov r26,r17
ram:000a9b4c  zxh r17
ram:000a9b4e  mov r17,r9
ram:000a9b50  mov 0x0,r26
ram:000a9b52  LAB_ram_000a9b52: andi 0xffff,r24,r16
ram:000a9b56  mov r16,r15
ram:000a9b58  zxh r15
ram:000a9b5a  mov r15,r10
ram:000a9b5c  movhi 0x200,r0,r1
ram:000a9b60  st.h r10,0x54[r1]
ram:000a9b64  mov r24,r14
ram:000a9b66  shr 0x10,r14
ram:000a9b68  andi 0xffff,r14,r13
ram:000a9b6c  mov r13,r12
ram:000a9b6e  zxh r12
ram:000a9b70  mov r12,r10
ram:000a9b72  movhi 0x200,r0,r1
ram:000a9b76  st.h r10,0x56[r1]
ram:000a9b7a  mov r9,r11
ram:000a9b7c  addi -0x1,r11,r10
ram:000a9b80  mov r10,r17
ram:000a9b82  zxh r17
ram:000a9b84  movhi 0x200,r0,r1
ram:000a9b88  st.h r17,0x5c[r1]
ram:000a9b8c  movhi 0x200,r0,r1
ram:000a9b90  st.h r0,0x5e[r1]
ram:000a9b94  mov 0x3,r16
ram:000a9b96  movhi 0x200,r0,r1
ram:000a9b9a  st.h r16,0x60[r1]
ram:000a9b9e  movhi 0x200,r0,r1
ram:000a9ba2  st.h r0,0x62[r1]
ram:000a9ba6  mov 0xc,r15
ram:000a9ba8  movhi 0x200,r0,r1
ram:000a9bac  st.h r15,0x66[r1]
ram:000a9bb0  ld.w 0x0[sp],r14
ram:000a9bb4  zxh r14
ram:000a9bb6  movhi 0x200,r0,r1
ram:000a9bba  st.h r14,0x68[r1]
ram:000a9bbe  movea 0x83,r0,r13
ram:000a9bc2  movhi 0x200,r0,r1
ram:000a9bc6  st.h r13,0x60[r1]
ram:000a9bca  mov r9,r12
ram:000a9bcc  add r12,r24
ram:000a9bce  br 0x000a9bd4
ram:000a9bd0  LAB_ram_000a9bd0: jarl 0x000a98be,lp
ram:000a9bd4  LAB_ram_000a9bd4: movhi 0x200,r0,r10
ram:000a9bd8  ld.hu 0x60[r10],r10
ram:000a9bdc  andi 0x80,r10,r11
ram:000a9be0  cmp r0,r11
ram:000a9be2  bne 0x000a9bd0
ram:000a9be4  LAB_ram_000a9be4: cmp r0,r26
ram:000a9be6  bh 0x000a9b3a
ram:000a9be8  br 0x000a9bfa
ram:000a9bea  LAB_ram_000a9bea: mov r11,r6
ram:000a9bec  ld.w 0x0[sp],r7
ram:000a9bf0  mov r10,r8
ram:000a9bf2  mov 0xa9bfa,lp
ram:000a9bf8  jmp [r25]
ram:000a9bfa  LAB_ram_000a9bfa: cmp r20,r28
ram:000a9bfc  be 0x000a9c02
ram:000a9bfe  jr 0x000a9aba
ram:000a9c02  LAB_ram_000a9c02: mov r27,r17
ram:000a9c04  andi 0xc7,r17,r16
ram:000a9c08  ori 0x38,r16,r15
ram:000a9c0c  mov r15,r14
ram:000a9c0e  sxb r14
ram:000a9c10  st.b r14,-0xbfe[r0]
ram:000a9c14  mov 0x1212ac,r13
ram:000a9c1a  mov r29,r28
ram:000a9c1c  add r13,r28
ram:000a9c1e  mov 0x1212dc,r12
ram:000a9c24  mov r29,r26
ram:000a9c26  add r12,r26
ram:000a9c28  mov 0x1212dc,r11
ram:000a9c2e  mov r29,r25
ram:000a9c30  add r11,r25
ram:000a9c32  br 0x000a9c88
ram:000a9c34  LAB_ram_000a9c34: cmp r26,r28
ram:000a9c36  bnc 0x000a9c46
ram:000a9c38  movea 0x10,sp,r17
ram:000a9c3c  addi 0xc,r17,r10
ram:000a9c40  ld.w 0x0[r10],r10
ram:000a9c44  br 0x000a9c52
ram:000a9c46  LAB_ram_000a9c46: movea 0x10,sp,r15
ram:000a9c4a  addi 0x4,r15,r16
ram:000a9c4e  ld.w 0x0[r16],r10
ram:000a9c52  LAB_ram_000a9c52: ld.w 0x0[r28],r14
ram:000a9c56  mov r10,r15
ram:000a9c58  add r14,r15
ram:000a9c5a  add 0x4,r28
ram:000a9c5c  add 0x4,r28
ram:000a9c5e  addi -0x4,r28,r13
ram:000a9c62  movea 0x10,sp,r11
ram:000a9c66  addi 0x4,r11,r12
ram:000a9c6a  ld.w 0x0[r12],r11
ram:000a9c6e  ld.w 0x0[r13],r10
ram:000a9c72  add r10,r11
ram:000a9c74  ld.w 0x0[r28],r10
ram:000a9c78  add 0x4,r28
ram:000a9c7a  mov r15,r6
ram:000a9c7c  mov r11,r7
ram:000a9c7e  mov r10,r8
ram:000a9c80  mov 0xa9c88,lp
ram:000a9c86  jmp [r22]
ram:000a9c88  LAB_ram_000a9c88: cmp r25,r28
ram:000a9c8a  bne 0x000a9c34
ram:000a9c8c  mov r27,r17
ram:000a9c8e  andi 0xc7,r17,r16
ram:000a9c92  ori 0x18,r16,r15
ram:000a9c96  mov r15,r14
ram:000a9c98  sxb r14
ram:000a9c9a  st.b r14,-0xbfe[r0]
ram:000a9c9e  mov r27,r13
ram:000a9ca0  andi 0xc7,r13,r12
ram:000a9ca4  ori 0x8,r12,r11
ram:000a9ca8  mov r11,r10
ram:000a9caa  sxb r10
ram:000a9cac  st.b r10,-0xbfe[r0]
ram:000a9cb0  mov 0xa9f06,r24
ram:000a9cb6  mov 0x1212dc,r17
ram:000a9cbc  mov r29,r28
ram:000a9cbe  add r17,r28
ram:000a9cc0  mov 0x1212dc,r16
ram:000a9cc6  mov r29,r26
ram:000a9cc8  add r16,r26
ram:000a9cca  mov 0x1212dc,r15
ram:000a9cd0  mov r29,r25
ram:000a9cd2  add r15,r25
ram:000a9cd4  br 0x000a9d28
ram:000a9cd6  LAB_ram_000a9cd6: cmp r26,r28
ram:000a9cd8  bnc 0x000a9ce8
ram:000a9cda  movea 0x10,sp,r13
ram:000a9cde  addi 0xc,r13,r14
ram:000a9ce2  ld.w 0x0[r14],r11
ram:000a9ce6  br 0x000a9cf4
ram:000a9ce8  LAB_ram_000a9ce8: movea 0x10,sp,r11
ram:000a9cec  addi 0x4,r11,r12
ram:000a9cf0  ld.w 0x0[r12],r11
ram:000a9cf4  LAB_ram_000a9cf4: ld.w 0x0[r28],r10
ram:000a9cf8  add r10,r11
ram:000a9cfa  add 0x4,r28
ram:000a9cfc  add 0x4,r28
ram:000a9cfe  addi -0x4,r28,r17
ram:000a9d02  movea 0x10,sp,r15
ram:000a9d06  addi 0x4,r15,r16
ram:000a9d0a  ld.w 0x0[r16],r10
ram:000a9d0e  ld.w 0x0[r17],r14
ram:000a9d12  add r14,r10
ram:000a9d14  ld.w 0x0[r28],r12
ram:000a9d18  add 0x4,r28
ram:000a9d1a  mov r11,r6
ram:000a9d1c  mov r10,r7
ram:000a9d1e  mov r12,r8
ram:000a9d20  mov 0xa9d28,lp
ram:000a9d26  jmp [r24]
ram:000a9d28  LAB_ram_000a9d28: cmp r25,r28
ram:000a9d2a  bne 0x000a9cd6
ram:000a9d2c  mov r27,r13
ram:000a9d2e  andi 0xf8,r13,r12
ram:000a9d32  mov r12,r11
ram:000a9d34  sxb r11
ram:000a9d36  st.b r11,-0xbfe[r0]
ram:000a9d3a  mov 0x122ab4,r10
ram:000a9d40  mov r29,r9
ram:000a9d42  add r10,r9
ram:000a9d44  mov 0x122ad4,r17
ram:000a9d4a  mov r29,r28
ram:000a9d4c  add r17,r28
ram:000a9d4e  mov 0x122ad4,r16
ram:000a9d54  mov r29,r26
ram:000a9d56  add r16,r26
ram:000a9d58  cmp r9,r28
ram:000a9d5a  be 0x000a9dec
ram:000a9d5c  movea 0x10,sp,r14
ram:000a9d60  addi 0xc,r14,r15
ram:000a9d64  mov 0x0,r12
ram:000a9d6a  ld.w 0x0[r15],r11
ram:000a9d6e  mov r12,r13
ram:000a9d70  sub r11,r13
ram:000a9d72  sub r13,r28
ram:000a9d74  br 0x000a9dec
ram:000a9d76  LAB_ram_000a9d76: add 0x1,r26
ram:000a9d78  addi -0x1,r26,r10
ram:000a9d7c  ld.b 0x0[r10],r25
ram:000a9d80  andi 0x30,r25,r17
ram:000a9d84  mov r17,r16
ram:000a9d86  sar 0x4,r16
ram:000a9d88  mov r16,r14
ram:000a9d8a  shl 0x2,r14
ram:000a9d8c  mov r14,r15
ram:000a9d8e  movea 0x10,sp,r12
ram:000a9d92  mov r15,r13
ram:000a9d94  add r12,r13
ram:000a9d96  ld.w 0x0[r13],r12
ram:000a9d9a  add 0x4,r9
ram:000a9d9c  addi -0x4,r9,r11
ram:000a9da0  ld.w 0x0[r11],r10
ram:000a9da4  mov r12,r24
ram:000a9da6  add r10,r24
ram:000a9da8  ld.w 0x0[r24],r29
ram:000a9dac  andi 0x80,r25,r17
ram:000a9db0  cmp r0,r17
ram:000a9db2  be 0x000a9db8
ram:000a9db4  cmp r0,r29
ram:000a9db6  be 0x000a9dec
ram:000a9db8  LAB_ram_000a9db8: andi 0x3,r25,r16
ram:000a9dbc  mov r16,r14
ram:000a9dbe  shl 0x2,r14
ram:000a9dc0  mov r14,r15
ram:000a9dc2  movea 0x10,sp,r12
ram:000a9dc6  mov r15,r13
ram:000a9dc8  add r12,r13
ram:000a9dca  ld.w 0x0[r13],r12
ram:000a9dce  cmp r0,r12
ram:000a9dd0  be 0x000a9dec
ram:000a9dd2  andi 0x8,r25,r11
ram:000a9dd6  cmp r0,r11
ram:000a9dd8  be 0x000a9ddc
ram:000a9dda  shl 0x2,r29
ram:000a9ddc  LAB_ram_000a9ddc: add r12,r29
ram:000a9dde  andi 0x8,r25,r10
ram:000a9de2  cmp r0,r10
ram:000a9de4  be 0x000a9de8
ram:000a9de6  sar 0x2,r29
ram:000a9de8  LAB_ram_000a9de8: st.w r29,0x0[r24]
ram:000a9dec  LAB_ram_000a9dec: cmp r28,r9
ram:000a9dee  bne 0x000a9d76
ram:000a9df0  mov r27,r17
ram:000a9df2  andi 0xc7,r17,r16
ram:000a9df6  ori 0x20,r16,r15
ram:000a9dfa  mov r15,r14
ram:000a9dfc  sxb r14
ram:000a9dfe  st.b r14,-0xbfe[r0]
ram:000a9e02  ld.w 0x4[sp],r6
ram:000a9e06  ld.w 0x8[sp],r7
ram:000a9e0a  ld.w 0xc[sp],r8
ram:000a9e0e  mov 0xa9e16,lp
ram:000a9e14  jmp [r23]
ram:000a9e16  ld.w 0x48[sp],lp
ram:000a9e1a  ld.w 0x20[sp],r29
ram:000a9e1e  ld.w 0x24[sp],r28
ram:000a9e22  ld.w 0x28[sp],r27
ram:000a9e26  ld.w 0x2c[sp],r26
ram:000a9e2a  ld.w 0x30[sp],r25
ram:000a9e2e  ld.w 0x34[sp],r24
ram:000a9e32  ld.w 0x38[sp],r23
ram:000a9e36  ld.w 0x3c[sp],r22
ram:000a9e3a  ld.w 0x40[sp],r21
ram:000a9e3e  ld.w 0x44[sp],r20
ram:000a9e42  addi 0x4c,sp,sp
ram:000a9e46  jmp [lp]
*/
