// FUN_ram_000601b4 @ ram:000601b4  (1136 bytes)

undefined4 FUN_ram_000601b4(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  short asStack_3c [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((DAT_ram_010001c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if (*(char *)(param_1 + 0xd) == '\0') {
    if (*(char *)(param_1 + 0x6a) == '\0') {
      uVar1 = 2;
      if (*(int *)(param_1 + 0x6c) == 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 4;
  }
  uVar1 = FUN_ram_0005ee76(&DAT_ram_010289b4,uVar1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_1c = uStack_24;
  uStack_18 = uStack_20;
  if (*(char *)(param_1 + 0xd) != '\0') {
    iVar10 = 1;
    uVar3 = FUN_ram_0005ee76(&DAT_ram_010289b4,1);
    FUN_ram_00068a28(param_1,uVar3);
    asStack_3c[0] = 0;
    if (*(char *)(param_1 + 0xcc) == '\0') {
      asStack_3c[1] = 0;
    }
    else {
      asStack_3c[1] = 7;
      asStack_3c[2] = 7;
      asStack_3c[3] = 0;
      iVar10 = 2;
    }
    if (*(char *)(param_1 + 0xcd) == '\0') {
      psVar6 = asStack_3c + iVar10 * 2;
      sVar4 = 0;
    }
    else {
      asStack_3c[iVar10 * 2] = (short)uStack_18 + -8;
      asStack_3c[iVar10 * 2 + 1] = 0;
      iVar10 = iVar10 + 1;
      psVar6 = asStack_3c + iVar10 * 2;
      sVar4 = 7;
    }
    *psVar6 = (short)uStack_18 + -1;
    asStack_3c[iVar10 * 2 + 1] = sVar4;
    asStack_3c[(iVar10 + 1) * 2] = (short)uStack_18 + -1;
    asStack_3c[(iVar10 + 1) * 2 + 1] = uStack_18._2_2_ + -1;
    asStack_3c[(iVar10 + 2) * 2] = 0;
    asStack_3c[(iVar10 + 2) * 2 + 1] = uStack_18._2_2_ + -1;
    for (iVar9 = 0; iVar9 < iVar10 + 3; iVar9 = iVar9 + 1) {
      FUN_ram_00068dfe(param_1,asStack_3c + iVar9 * 2);
    }
    FUN_ram_000b6244(asStack_3c,iVar10 + 3,0,0);
    FUN_ram_00060152();
  }
  FUN_ram_00068a28(param_1,uVar1);
  if (*(char *)(param_1 + 0x71) != '\0') {
    FUN_ram_00060efc(param_1);
  }
  if (((*(char *)(param_1 + 0x69) == '\0') || (*(char *)(param_1 + 0xd) != '\0')) &&
     (FUN_ram_00061052(param_1,*(undefined4 *)(param_1 + 0x82),*(undefined4 *)(param_1 + 0x86)),
     *(char *)(param_1 + 0xd) != '\0')) goto LAB_ram_000605f2;
  if (*(char *)(param_1 + 0xcc) != '\0') {
    FUN_ram_00068cb0(param_1,(int)*(short *)(param_1 + 0x10),
                     (int)(short)(*(short *)(param_1 + 0x12) + 7),
                     (int)(short)(*(short *)(param_1 + 0x10) + 7),(int)*(short *)(param_1 + 0x12));
  }
  if (*(char *)(param_1 + 0xcd) != '\0') {
    sVar4 = (short)uStack_18;
    sVar7 = (short)uStack_18 + -8;
    FUN_ram_00068cb0(param_1,(int)(short)(sVar7 + *(short *)(param_1 + 0x10)),
                     (int)*(short *)(param_1 + 0x12),
                     (int)(short)((short)uStack_18 + -1 + *(short *)(param_1 + 0x10)),
                     (int)(short)(*(short *)(param_1 + 0x12) + 7));
    if ((*(char *)(param_1 + 0xd3) == '\0') && (*(char *)(param_1 + 0xd2) == '\0')) {
      sVar8 = sVar4 + -2;
      FUN_ram_00068cb0(param_1,(int)(short)(sVar7 + *(short *)(param_1 + 0x10)),
                       (int)(short)(*(short *)(param_1 + 0x12) + 1),
                       (int)(short)(sVar8 + *(short *)(param_1 + 0x10)),
                       (int)(short)(*(short *)(param_1 + 0x12) + 7));
      FUN_ram_00068cb0(param_1,(int)(short)(sVar4 + -9 + *(short *)(param_1 + 0x10)),
                       (int)(short)(*(short *)(param_1 + 0x12) + 1),
                       (int)(short)(sVar8 + *(short *)(param_1 + 0x10)),
                       (int)(short)(*(short *)(param_1 + 0x12) + 8));
    }
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    sVar4 = *(short *)(param_1 + 0x12);
    sVar7 = sVar4;
    if (*(char *)(param_1 + 0xcc) != '\0') {
      sVar7 = sVar4 + 7;
    }
    FUN_ram_00068cb0(param_1,(int)*(short *)(param_1 + 0x10),
                     (int)(short)(uStack_18._2_2_ + -1 + sVar4),(int)*(short *)(param_1 + 0x10),
                     (int)sVar7);
  }
  if (*(char *)(param_1 + 0xcf) != '\0') {
    sVar4 = 0;
    if (*(char *)(param_1 + 0xcc) != '\0') {
      sVar4 = 7;
    }
    sVar7 = 1;
    if (*(char *)(param_1 + 0xcd) != '\0') {
      sVar7 = 8;
    }
    FUN_ram_00068cb0(param_1,(int)(short)(sVar4 + *(short *)(param_1 + 0x10)),
                     (int)*(short *)(param_1 + 0x12),
                     (int)(short)(((short)uStack_18 - sVar7) + *(short *)(param_1 + 0x10)),
                     (int)*(short *)(param_1 + 0x12));
  }
  if (*(char *)(param_1 + 0xd1) != '\0') {
    sVar8 = (short)uStack_18;
    sVar4 = *(short *)(param_1 + 0x10);
    sVar7 = *(short *)(param_1 + 0x12);
    sVar5 = (short)uStack_18 + -1;
    if (*(char *)(param_1 + 0xcd) == '\0') {
      sVar2 = uStack_18._2_2_ + -1;
      FUN_ram_00068cb0(param_1,(int)(short)(sVar5 + sVar4),(int)(short)(sVar2 + sVar7),
                       (int)(short)(sVar5 + sVar4),(int)sVar7);
      if ((*(char *)(param_1 + 0xd3) == '\0') && (*(char *)(param_1 + 0xd2) == '\0')) {
        sVar8 = sVar8 + -2;
        sVar4 = *(short *)(param_1 + 0x12);
        sVar7 = sVar8 + *(short *)(param_1 + 0x10);
        sVar8 = sVar8 + *(short *)(param_1 + 0x10);
        sVar2 = sVar2 + sVar4;
        goto LAB_ram_000605b0;
      }
    }
    else {
      sVar2 = uStack_18._2_2_ + -1;
      FUN_ram_00068cb0(param_1,(int)(short)(sVar5 + sVar4),(int)(short)(sVar2 + sVar7),
                       (int)(short)(sVar5 + sVar4),(int)(short)(sVar7 + 7));
      if ((*(char *)(param_1 + 0xd3) == '\0') && (*(char *)(param_1 + 0xd2) == '\0')) {
        sVar8 = sVar8 + -2;
        sVar7 = sVar8 + *(short *)(param_1 + 0x10);
        sVar8 = sVar8 + *(short *)(param_1 + 0x10);
        sVar2 = sVar2 + *(short *)(param_1 + 0x12);
        sVar4 = *(short *)(param_1 + 0x12) + 7;
LAB_ram_000605b0:
        FUN_ram_00068cb0(param_1,(int)sVar7,(int)sVar2,(int)sVar8,(int)sVar4);
      }
    }
  }
  if (*(char *)(param_1 + 0xce) != '\0') {
    FUN_ram_00068cb0(param_1,(int)*(short *)(param_1 + 0x10),
                     (int)(short)(uStack_18._2_2_ + -1 + *(short *)(param_1 + 0x12)),
                     (int)(short)((short)uStack_18 + -1 + *(short *)(param_1 + 0x10)),
                     (int)(short)(uStack_18._2_2_ + -1 + *(short *)(param_1 + 0x12)));
  }
LAB_ram_000605f2:
  if ((DAT_ram_010001c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:000601b4  addi -0x48,sp,sp
ram:000601b8  st.w lp,0x44[sp]
ram:000601bc  st.w r26,0x40[sp]
ram:000601c0  st.w r27,0x3c[sp]
ram:000601c4  st.w r28,0x38[sp]
ram:000601c8  st.w r29,0x34[sp]
ram:000601cc  movhi 0x100,r0,r1
ram:000601d0  tst1 0x7,0x1c8[r1]
ram:000601d4  mov r6,r29
ram:000601d6  be 0x000601e4
ram:000601d8  clr1 0x5,-0xbde[r0]
ram:000601dc  clr1 0x5,-0xbbe[r0]
ram:000601e0  clr1 0x5,-0xbfe[r0]
ram:000601e4  LAB_ram_000601e4: ld.bu 0xd[r29],r16
ram:000601e8  cmp r0,r16
ram:000601ea  be 0x000601f0
ram:000601ec  mov 0x4,r7
ram:000601ee  br 0x00060208
ram:000601f0  LAB_ram_000601f0: ld.bu 0x6a[r29],r15
ram:000601f4  cmp r0,r15
ram:000601f6  be 0x000601fc
ram:000601f8  mov 0x3,r7
ram:000601fa  br 0x00060208
ram:000601fc  LAB_ram_000601fc: ld.w 0x6c[r29],r14
ram:00060200  mov 0x2,r7
ram:00060202  cmp r0,r14
ram:00060204  bne 0x00060208
ram:00060206  mov 0x1,r7
ram:00060208  LAB_ram_00060208: mov 0x10289b4,r27
ram:0006020e  mov r27,r6
ram:00060210  jarl 0x0005ee76,lp
ram:00060214  mov r10,r26
ram:00060216  ld.w 0x2c[r29],r10
ram:0006021a  ld.h 0x48[r10],r12
ram:0006021e  ld.w 0x4c[r10],r11
ram:00060222  movea 0x24,sp,r6
ram:00060226  mov 0x60232,lp
ram:0006022c  mov r12,r7
ram:0006022e  add r29,r7
ram:00060230  jmp [r11]
ram:00060232  ld.w 0x24[sp],r16
ram:00060236  ld.w 0x28[sp],r15
ram:0006023a  st.w r16,0x2c[sp]
ram:0006023e  st.w r15,0x30[sp]
ram:00060242  ld.bu 0xd[r29],r14
ram:00060246  cmp r0,r14
ram:00060248  be 0x00060338
ram:0006024a  mov 0x1,r28
ram:0006024c  mov r27,r6
ram:0006024e  mov 0x1,r7
ram:00060250  jarl 0x0005ee76,lp
ram:00060254  mov r29,r6
ram:00060256  mov r10,r7
ram:00060258  jarl 0x00068a28,lp
ram:0006025c  ld.bu 0xcc[r29],r10
ram:00060260  st.h r0,0xc[sp]
ram:00060264  cmp r0,r10
ram:00060266  be 0x0006027c
ram:00060268  mov 0x7,r12
ram:0006026a  st.h r12,0xe[sp]
ram:0006026e  st.h r12,0x10[sp]
ram:00060272  st.h r0,0x12[sp]
ram:00060276  mov 0x2,r28
ram:00060278  zxh r28
ram:0006027a  br 0x00060280
ram:0006027c  LAB_ram_0006027c: st.h r10,0xe[sp]
ram:00060280  LAB_ram_00060280: ld.bu 0xcd[r29],r10
ram:00060284  cmp r0,r10
ram:00060286  be 0x000602b4
ram:00060288  ld.hu 0x30[sp],r11
ram:0006028c  mov r28,r17
ram:0006028e  shl 0x2,r17
ram:00060290  movea 0xc,sp,r15
ram:00060294  addi -0x8,r11,r14
ram:00060298  add r15,r17
ram:0006029a  st.h r14,0x0[r17]
ram:0006029e  st.h r0,0x2[r17]
ram:000602a2  add 0x1,r28
ram:000602a4  zxh r28
ram:000602a6  mov r28,r13
ram:000602a8  shl 0x2,r13
ram:000602aa  add r15,r13
ram:000602ac  addi -0x1,r11,r17
ram:000602b0  mov 0x7,r11
ram:000602b2  br 0x000602c8
ram:000602b4  LAB_ram_000602b4: mov r28,r16
ram:000602b6  ld.hu 0x30[sp],r12
ram:000602ba  shl 0x2,r16
ram:000602bc  movea 0xc,sp,r13
ram:000602c0  add r16,r13
ram:000602c2  addi -0x1,r12,r17
ram:000602c6  mov 0x0,r11
ram:000602c8  LAB_ram_000602c8: mov r28,r10
ram:000602ca  shl 0x2,r10
ram:000602cc  add sp,r10
ram:000602ce  st.h r17,0x0[r13]
ram:000602d2  st.h r11,0xe[r10]
ram:000602d6  ld.hu 0x30[sp],r11
ram:000602da  add 0x1,r28
ram:000602dc  zxh r28
ram:000602de  mov r28,r14
ram:000602e0  shl 0x2,r14
ram:000602e2  add sp,r14
ram:000602e4  ld.hu 0x32[sp],r17
ram:000602e8  add -0x1,r11
ram:000602ea  st.h r11,0xc[r14]
ram:000602ee  add 0x1,r28
ram:000602f0  addi -0x1,r17,r10
ram:000602f4  st.h r10,0xe[r14]
ram:000602f8  zxh r28
ram:000602fa  mov r28,r16
ram:000602fc  shl 0x2,r16
ram:000602fe  add sp,r16
ram:00060300  st.h r0,0xc[r16]
ram:00060304  st.h r10,0xe[r16]
ram:00060308  add 0x1,r28
ram:0006030a  zxh r28
ram:0006030c  mov 0x0,r27
ram:0006030e  br 0x00060322
ram:00060310  LAB_ram_00060310: mov r29,r6
ram:00060312  mov r27,r7
ram:00060314  shl 0x2,r7
ram:00060316  movea 0xc,sp,r10
ram:0006031a  add r10,r7
ram:0006031c  jarl 0x00068dfe,lp
ram:00060320  add 0x1,r27
ram:00060322  LAB_ram_00060322: cmp r28,r27
ram:00060324  blt 0x00060310
ram:00060326  mov r28,r7
ram:00060328  movea 0xc,sp,r6
ram:0006032c  mov 0x0,r8
ram:0006032e  mov 0x0,r9
ram:00060330  jarl 0x000b6244,lp
ram:00060334  jarl 0x00060152,lp
ram:00060338  LAB_ram_00060338: mov r29,r6
ram:0006033a  mov r26,r7
ram:0006033c  jarl 0x00068a28,lp
ram:00060340  ld.bu 0x71[r29],r15
ram:00060344  cmp r0,r15
ram:00060346  be 0x0006034e
ram:00060348  mov r29,r6
ram:0006034a  jarl 0x00060efc,lp
ram:0006034e  LAB_ram_0006034e: ld.bu 0x69[r29],r14
ram:00060352  cmp r0,r14
ram:00060354  be 0x0006035e
ram:00060356  ld.bu 0xd[r29],r13
ram:0006035a  cmp r0,r13
ram:0006035c  be 0x00060398
ram:0006035e  LAB_ram_0006035e: ld.h 0x82[r29],r10
ram:00060362  st.h r10,0x4[sp]
ram:00060366  ld.h 0x84[r29],r17
ram:0006036a  st.h r17,0x6[sp]
ram:0006036e  ld.h 0x86[r29],r16
ram:00060372  st.h r16,0x8[sp]
ram:00060376  ld.h 0x88[r29],r15
ram:0006037a  ld.w 0x4[sp],r7
ram:0006037e  st.h r15,0xa[sp]
ram:00060382  ld.w 0x8[sp],r8
ram:00060386  mov r29,r6
ram:00060388  jarl 0x00061052,lp
ram:0006038c  ld.bu 0xd[r29],r14
ram:00060390  cmp r0,r14
ram:00060392  be 0x00060398
ram:00060394  jr 0x000605f2
ram:00060398  LAB_ram_00060398: ld.bu 0xcc[r29],r13
ram:0006039c  cmp r0,r13
ram:0006039e  be 0x000603be
ram:000603a0  ld.h 0x12[r29],r11
ram:000603a4  ld.h 0x10[r29],r7
ram:000603a8  mov r29,r6
ram:000603aa  st.w r11,0x0[sp]
ram:000603ae  addi 0x7,r11,r8
ram:000603b2  sxh r8
ram:000603b4  addi 0x7,r7,r9
ram:000603b8  sxh r9
ram:000603ba  jarl 0x00068cb0,lp
ram:000603be  LAB_ram_000603be: ld.bu 0xcd[r29],r10
ram:000603c2  cmp r0,r10
ram:000603c4  be 0x0006045e
ram:000603c6  ld.hu 0x30[sp],r28
ram:000603ca  mov r29,r6
ram:000603cc  ld.h 0x10[r29],r10
ram:000603d0  ld.h 0x12[r29],r8
ram:000603d4  addi -0x8,r28,r27
ram:000603d8  mov r27,r7
ram:000603da  add r10,r7
ram:000603dc  sxh r7
ram:000603de  addi -0x1,r28,r9
ram:000603e2  add r10,r9
ram:000603e4  sxh r9
ram:000603e6  addi 0x7,r8,r16
ram:000603ea  sxh r16
ram:000603ec  st.w r16,0x0[sp]
ram:000603f0  jarl 0x00068cb0,lp
ram:000603f4  ld.bu 0xd3[r29],r12
ram:000603f8  cmp r0,r12
ram:000603fa  bne 0x0006045e
ram:000603fc  ld.bu 0xd2[r29],r11
ram:00060400  cmp r0,r11
ram:00060402  bne 0x0006045e
ram:00060404  ld.h 0x10[r29],r15
ram:00060408  mov r29,r6
ram:0006040a  mov r27,r7
ram:0006040c  ld.h 0x12[r29],r12
ram:00060410  add r15,r7
ram:00060412  sxh r7
ram:00060414  addi -0x2,r28,r27
ram:00060418  addi 0x1,r12,r8
ram:0006041c  sxh r8
ram:0006041e  mov r27,r9
ram:00060420  add r15,r9
ram:00060422  sxh r9
ram:00060424  addi 0x7,r12,r15
ram:00060428  sxh r15
ram:0006042a  st.w r15,0x0[sp]
ram:0006042e  jarl 0x00068cb0,lp
ram:00060432  ld.h 0x10[r29],r11
ram:00060436  mov r29,r6
ram:00060438  addi -0x9,r28,r7
ram:0006043c  ld.h 0x12[r29],r14
ram:00060440  add r11,r7
ram:00060442  sxh r7
ram:00060444  add r11,r27
ram:00060446  addi 0x1,r14,r8
ram:0006044a  sxh r8
ram:0006044c  mov r27,r9
ram:0006044e  sxh r9
ram:00060450  addi 0x8,r14,r17
ram:00060454  sxh r17
ram:00060456  st.w r17,0x0[sp]
ram:0006045a  jarl 0x00068cb0,lp
ram:0006045e  LAB_ram_0006045e: ld.bu 0xd0[r29],r14
ram:00060462  cmp r0,r14
ram:00060464  be 0x0006049e
ram:00060466  ld.hu 0x32[sp],r13
ram:0006046a  ld.bu 0xcc[r29],r12
ram:0006046e  ld.h 0x12[r29],r15
ram:00060472  addi -0x1,r13,r11
ram:00060476  ld.h 0x10[r29],r9
ram:0006047a  cmp r0,r12
ram:0006047c  be 0x0006048a
ram:0006047e  add r15,r11
ram:00060480  mov r11,r8
ram:00060482  sxh r8
ram:00060484  add 0x7,r15
ram:00060486  sxh r15
ram:00060488  br 0x00060490
ram:0006048a  LAB_ram_0006048a: add r15,r11
ram:0006048c  mov r11,r8
ram:0006048e  sxh r8
ram:00060490  LAB_ram_00060490: ld.h 0x10[r29],r7
ram:00060494  mov r29,r6
ram:00060496  st.w r15,0x0[sp]
ram:0006049a  jarl 0x00068cb0,lp
ram:0006049e  LAB_ram_0006049e: ld.bu 0xcf[r29],r17
ram:000604a2  cmp r0,r17
ram:000604a4  be 0x000604e2
ram:000604a6  ld.bu 0xcc[r29],r16
ram:000604aa  mov 0x0,r10
ram:000604ac  cmp r0,r16
ram:000604ae  be 0x000604b2
ram:000604b0  mov 0x7,r10
ram:000604b2  LAB_ram_000604b2: ld.bu 0xcd[r29],r15
ram:000604b6  mov r10,r13
ram:000604b8  mov 0x1,r10
ram:000604ba  cmp r0,r15
ram:000604bc  be 0x000604c0
ram:000604be  mov 0x8,r10
ram:000604c0  LAB_ram_000604c0: ld.hu 0x30[sp],r9
ram:000604c4  ld.h 0x12[r29],r8
ram:000604c8  sub r10,r9
ram:000604ca  ld.h 0x10[r29],r10
ram:000604ce  st.w r8,0x0[sp]
ram:000604d2  mov r29,r6
ram:000604d4  add r10,r9
ram:000604d6  add r10,r13
ram:000604d8  mov r13,r7
ram:000604da  sxh r7
ram:000604dc  sxh r9
ram:000604de  jarl 0x00068cb0,lp
ram:000604e2  LAB_ram_000604e2: ld.bu 0xd1[r29],r13
ram:000604e6  cmp r0,r13
ram:000604e8  be 0x000605ba
ram:000604ea  ld.hu 0x30[sp],r28
ram:000604ee  ld.bu 0xcd[r29],r12
ram:000604f2  ld.h 0x10[r29],r15
ram:000604f6  ld.h 0x12[r29],lp
ram:000604fa  addi -0x1,r28,r13
ram:000604fe  mov r13,r10
ram:00060500  mov r29,r6
ram:00060502  cmp r0,r12
ram:00060504  be 0x00060562
ram:00060506  ld.hu 0x32[sp],r11
ram:0006050a  add r15,r10
ram:0006050c  mov r10,r7
ram:0006050e  sxh r7
ram:00060510  addi -0x1,r11,r27
ram:00060514  mov r27,r8
ram:00060516  add lp,r8
ram:00060518  sxh r8
ram:0006051a  add r15,r13
ram:0006051c  mov r13,r9
ram:0006051e  sxh r9
ram:00060520  addi 0x7,lp,r14
ram:00060524  sxh r14
ram:00060526  st.w r14,0x0[sp]
ram:0006052a  jarl 0x00068cb0,lp
ram:0006052e  ld.bu 0xd3[r29],r11
ram:00060532  cmp r0,r11
ram:00060534  bne 0x000605ba
ram:00060536  ld.bu 0xd2[r29],r10
ram:0006053a  cmp r0,r10
ram:0006053c  bne 0x000605ba
ram:0006053e  ld.h 0x10[r29],r13
ram:00060542  addi -0x2,r28,r9
ram:00060546  mov r9,r7
ram:00060548  ld.h 0x12[r29],r10
ram:0006054c  add r13,r7
ram:0006054e  sxh r7
ram:00060550  add r13,r9
ram:00060552  add r10,r27
ram:00060554  mov r27,r8
ram:00060556  sxh r8
ram:00060558  sxh r9
ram:0006055a  addi 0x7,r10,r15
ram:0006055e  sxh r15
ram:00060560  br 0x000605b0
ram:00060562  LAB_ram_00060562: ld.hu 0x32[sp],r14
ram:00060566  add r15,r10
ram:00060568  mov r10,r7
ram:0006056a  sxh r7
ram:0006056c  addi -0x1,r14,r27
ram:00060570  mov r27,r8
ram:00060572  add lp,r8
ram:00060574  sxh r8
ram:00060576  add r15,r13
ram:00060578  mov r13,r9
ram:0006057a  sxh r9
ram:0006057c  st.w lp,0x0[sp]
ram:00060580  jarl 0x00068cb0,lp
ram:00060584  ld.bu 0xd3[r29],r15
ram:00060588  cmp r0,r15
ram:0006058a  bne 0x000605ba
ram:0006058c  ld.bu 0xd2[r29],r14
ram:00060590  cmp r0,r14
ram:00060592  bne 0x000605ba
ram:00060594  ld.h 0x10[r29],r12
ram:00060598  addi -0x2,r28,r9
ram:0006059c  mov r9,r7
ram:0006059e  ld.h 0x12[r29],r15
ram:000605a2  add r12,r7
ram:000605a4  sxh r7
ram:000605a6  add r12,r9
ram:000605a8  add r15,r27
ram:000605aa  mov r27,r8
ram:000605ac  sxh r8
ram:000605ae  sxh r9
ram:000605b0  LAB_ram_000605b0: mov r29,r6
ram:000605b2  st.w r15,0x0[sp]
ram:000605b6  jarl 0x00068cb0,lp
ram:000605ba  LAB_ram_000605ba: ld.bu 0xce[r29],r11
ram:000605be  cmp r0,r11
ram:000605c0  be 0x000605f2
ram:000605c2  mov r29,r6
ram:000605c4  ld.hu 0x32[sp],r10
ram:000605c8  ld.hu 0x30[sp],r17
ram:000605cc  ld.h 0x12[r29],r12
ram:000605d0  ld.h 0x10[r29],r7
ram:000605d4  addi -0x1,r10,r14
ram:000605d8  mov r14,r8
ram:000605da  add r12,r8
ram:000605dc  sxh r8
ram:000605de  addi -0x1,r17,r9
ram:000605e2  add r7,r9
ram:000605e4  sxh r9
ram:000605e6  add r12,r14
ram:000605e8  sxh r14
ram:000605ea  st.w r14,0x0[sp]
ram:000605ee  jarl 0x00068cb0,lp
ram:000605f2  LAB_ram_000605f2: movhi 0x100,r0,r1
ram:000605f6  tst1 0x7,0x1c8[r1]
ram:000605fa  be 0x00060608
ram:000605fc  clr1 0x5,-0xbde[r0]
ram:00060600  clr1 0x5,-0xbbe[r0]
ram:00060604  set1 0x5,-0xbfe[r0]
ram:00060608  LAB_ram_00060608: ld.w 0x38[sp],r28
ram:0006060c  ld.w 0x44[sp],lp
ram:00060610  ld.w 0x34[sp],r29
ram:00060614  ld.w 0x3c[sp],r27
ram:00060618  ld.w 0x40[sp],r26
ram:0006061c  mov 0x1,r10
ram:0006061e  addi 0x48,sp,sp
ram:00060622  jmp [lp]
*/
