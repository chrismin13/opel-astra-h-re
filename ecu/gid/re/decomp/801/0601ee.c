// FUN_ram_000601ee @ ram:000601ee  (1136 bytes)

undefined4 FUN_ram_000601ee(int param_1)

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
  uVar1 = FUN_ram_0005eeb0(&DAT_ram_01028ae4,uVar1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_1c = uStack_24;
  uStack_18 = uStack_20;
  if (*(char *)(param_1 + 0xd) != '\0') {
    iVar10 = 1;
    uVar3 = FUN_ram_0005eeb0(&DAT_ram_01028ae4,1);
    FUN_ram_00068a62(param_1,uVar3);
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
      FUN_ram_00068e38(param_1,asStack_3c + iVar9 * 2);
    }
    FUN_ram_000b7104(asStack_3c,iVar10 + 3,0,0);
    FUN_ram_0006018c();
  }
  FUN_ram_00068a62(param_1,uVar1);
  if (*(char *)(param_1 + 0x71) != '\0') {
    FUN_ram_00060f36(param_1);
  }
  if (((*(char *)(param_1 + 0x69) == '\0') || (*(char *)(param_1 + 0xd) != '\0')) &&
     (FUN_ram_0006108c(param_1,*(undefined4 *)(param_1 + 0x82),*(undefined4 *)(param_1 + 0x86)),
     *(char *)(param_1 + 0xd) != '\0')) goto LAB_ram_0006062c;
  if (*(char *)(param_1 + 0xcc) != '\0') {
    FUN_ram_00068cea(param_1,(int)*(short *)(param_1 + 0x10),
                     (int)(short)(*(short *)(param_1 + 0x12) + 7),
                     (int)(short)(*(short *)(param_1 + 0x10) + 7),(int)*(short *)(param_1 + 0x12));
  }
  if (*(char *)(param_1 + 0xcd) != '\0') {
    sVar4 = (short)uStack_18;
    sVar7 = (short)uStack_18 + -8;
    FUN_ram_00068cea(param_1,(int)(short)(sVar7 + *(short *)(param_1 + 0x10)),
                     (int)*(short *)(param_1 + 0x12),
                     (int)(short)((short)uStack_18 + -1 + *(short *)(param_1 + 0x10)),
                     (int)(short)(*(short *)(param_1 + 0x12) + 7));
    if ((*(char *)(param_1 + 0xd3) == '\0') && (*(char *)(param_1 + 0xd2) == '\0')) {
      sVar8 = sVar4 + -2;
      FUN_ram_00068cea(param_1,(int)(short)(sVar7 + *(short *)(param_1 + 0x10)),
                       (int)(short)(*(short *)(param_1 + 0x12) + 1),
                       (int)(short)(sVar8 + *(short *)(param_1 + 0x10)),
                       (int)(short)(*(short *)(param_1 + 0x12) + 7));
      FUN_ram_00068cea(param_1,(int)(short)(sVar4 + -9 + *(short *)(param_1 + 0x10)),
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
    FUN_ram_00068cea(param_1,(int)*(short *)(param_1 + 0x10),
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
    FUN_ram_00068cea(param_1,(int)(short)(sVar4 + *(short *)(param_1 + 0x10)),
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
      FUN_ram_00068cea(param_1,(int)(short)(sVar5 + sVar4),(int)(short)(sVar2 + sVar7),
                       (int)(short)(sVar5 + sVar4),(int)sVar7);
      if ((*(char *)(param_1 + 0xd3) == '\0') && (*(char *)(param_1 + 0xd2) == '\0')) {
        sVar8 = sVar8 + -2;
        sVar4 = *(short *)(param_1 + 0x12);
        sVar7 = sVar8 + *(short *)(param_1 + 0x10);
        sVar8 = sVar8 + *(short *)(param_1 + 0x10);
        sVar2 = sVar2 + sVar4;
        goto LAB_ram_000605ea;
      }
    }
    else {
      sVar2 = uStack_18._2_2_ + -1;
      FUN_ram_00068cea(param_1,(int)(short)(sVar5 + sVar4),(int)(short)(sVar2 + sVar7),
                       (int)(short)(sVar5 + sVar4),(int)(short)(sVar7 + 7));
      if ((*(char *)(param_1 + 0xd3) == '\0') && (*(char *)(param_1 + 0xd2) == '\0')) {
        sVar8 = sVar8 + -2;
        sVar7 = sVar8 + *(short *)(param_1 + 0x10);
        sVar8 = sVar8 + *(short *)(param_1 + 0x10);
        sVar2 = sVar2 + *(short *)(param_1 + 0x12);
        sVar4 = *(short *)(param_1 + 0x12) + 7;
LAB_ram_000605ea:
        FUN_ram_00068cea(param_1,(int)sVar7,(int)sVar2,(int)sVar8,(int)sVar4);
      }
    }
  }
  if (*(char *)(param_1 + 0xce) != '\0') {
    FUN_ram_00068cea(param_1,(int)*(short *)(param_1 + 0x10),
                     (int)(short)(uStack_18._2_2_ + -1 + *(short *)(param_1 + 0x12)),
                     (int)(short)((short)uStack_18 + -1 + *(short *)(param_1 + 0x10)),
                     (int)(short)(uStack_18._2_2_ + -1 + *(short *)(param_1 + 0x12)));
  }
LAB_ram_0006062c:
  if ((DAT_ram_010001c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:000601ee  addi -0x48,sp,sp
ram:000601f2  st.w lp,0x44[sp]
ram:000601f6  st.w r26,0x40[sp]
ram:000601fa  st.w r27,0x3c[sp]
ram:000601fe  st.w r28,0x38[sp]
ram:00060202  st.w r29,0x34[sp]
ram:00060206  movhi 0x100,r0,r1
ram:0006020a  tst1 0x7,0x1c8[r1]
ram:0006020e  mov r6,r29
ram:00060210  be 0x0006021e
ram:00060212  clr1 0x5,-0xbde[r0]
ram:00060216  clr1 0x5,-0xbbe[r0]
ram:0006021a  clr1 0x5,-0xbfe[r0]
ram:0006021e  LAB_ram_0006021e: ld.bu 0xd[r29],r16
ram:00060222  cmp r0,r16
ram:00060224  be 0x0006022a
ram:00060226  mov 0x4,r7
ram:00060228  br 0x00060242
ram:0006022a  LAB_ram_0006022a: ld.bu 0x6a[r29],r15
ram:0006022e  cmp r0,r15
ram:00060230  be 0x00060236
ram:00060232  mov 0x3,r7
ram:00060234  br 0x00060242
ram:00060236  LAB_ram_00060236: ld.w 0x6c[r29],r14
ram:0006023a  mov 0x2,r7
ram:0006023c  cmp r0,r14
ram:0006023e  bne 0x00060242
ram:00060240  mov 0x1,r7
ram:00060242  LAB_ram_00060242: mov 0x1028ae4,r27
ram:00060248  mov r27,r6
ram:0006024a  jarl 0x0005eeb0,lp
ram:0006024e  mov r10,r26
ram:00060250  ld.w 0x2c[r29],r10
ram:00060254  ld.h 0x48[r10],r12
ram:00060258  ld.w 0x4c[r10],r11
ram:0006025c  movea 0x24,sp,r6
ram:00060260  mov 0x6026c,lp
ram:00060266  mov r12,r7
ram:00060268  add r29,r7
ram:0006026a  jmp [r11]
ram:0006026c  ld.w 0x24[sp],r16
ram:00060270  ld.w 0x28[sp],r15
ram:00060274  st.w r16,0x2c[sp]
ram:00060278  st.w r15,0x30[sp]
ram:0006027c  ld.bu 0xd[r29],r14
ram:00060280  cmp r0,r14
ram:00060282  be 0x00060372
ram:00060284  mov 0x1,r28
ram:00060286  mov r27,r6
ram:00060288  mov 0x1,r7
ram:0006028a  jarl 0x0005eeb0,lp
ram:0006028e  mov r29,r6
ram:00060290  mov r10,r7
ram:00060292  jarl 0x00068a62,lp
ram:00060296  ld.bu 0xcc[r29],r10
ram:0006029a  st.h r0,0xc[sp]
ram:0006029e  cmp r0,r10
ram:000602a0  be 0x000602b6
ram:000602a2  mov 0x7,r12
ram:000602a4  st.h r12,0xe[sp]
ram:000602a8  st.h r12,0x10[sp]
ram:000602ac  st.h r0,0x12[sp]
ram:000602b0  mov 0x2,r28
ram:000602b2  zxh r28
ram:000602b4  br 0x000602ba
ram:000602b6  LAB_ram_000602b6: st.h r10,0xe[sp]
ram:000602ba  LAB_ram_000602ba: ld.bu 0xcd[r29],r10
ram:000602be  cmp r0,r10
ram:000602c0  be 0x000602ee
ram:000602c2  ld.hu 0x30[sp],r11
ram:000602c6  mov r28,r17
ram:000602c8  shl 0x2,r17
ram:000602ca  movea 0xc,sp,r15
ram:000602ce  addi -0x8,r11,r14
ram:000602d2  add r15,r17
ram:000602d4  st.h r14,0x0[r17]
ram:000602d8  st.h r0,0x2[r17]
ram:000602dc  add 0x1,r28
ram:000602de  zxh r28
ram:000602e0  mov r28,r13
ram:000602e2  shl 0x2,r13
ram:000602e4  add r15,r13
ram:000602e6  addi -0x1,r11,r17
ram:000602ea  mov 0x7,r11
ram:000602ec  br 0x00060302
ram:000602ee  LAB_ram_000602ee: mov r28,r16
ram:000602f0  ld.hu 0x30[sp],r12
ram:000602f4  shl 0x2,r16
ram:000602f6  movea 0xc,sp,r13
ram:000602fa  add r16,r13
ram:000602fc  addi -0x1,r12,r17
ram:00060300  mov 0x0,r11
ram:00060302  LAB_ram_00060302: mov r28,r10
ram:00060304  shl 0x2,r10
ram:00060306  add sp,r10
ram:00060308  st.h r17,0x0[r13]
ram:0006030c  st.h r11,0xe[r10]
ram:00060310  ld.hu 0x30[sp],r11
ram:00060314  add 0x1,r28
ram:00060316  zxh r28
ram:00060318  mov r28,r14
ram:0006031a  shl 0x2,r14
ram:0006031c  add sp,r14
ram:0006031e  ld.hu 0x32[sp],r17
ram:00060322  add -0x1,r11
ram:00060324  st.h r11,0xc[r14]
ram:00060328  add 0x1,r28
ram:0006032a  addi -0x1,r17,r10
ram:0006032e  st.h r10,0xe[r14]
ram:00060332  zxh r28
ram:00060334  mov r28,r16
ram:00060336  shl 0x2,r16
ram:00060338  add sp,r16
ram:0006033a  st.h r0,0xc[r16]
ram:0006033e  st.h r10,0xe[r16]
ram:00060342  add 0x1,r28
ram:00060344  zxh r28
ram:00060346  mov 0x0,r27
ram:00060348  br 0x0006035c
ram:0006034a  LAB_ram_0006034a: mov r29,r6
ram:0006034c  mov r27,r7
ram:0006034e  shl 0x2,r7
ram:00060350  movea 0xc,sp,r10
ram:00060354  add r10,r7
ram:00060356  jarl 0x00068e38,lp
ram:0006035a  add 0x1,r27
ram:0006035c  LAB_ram_0006035c: cmp r28,r27
ram:0006035e  blt 0x0006034a
ram:00060360  mov r28,r7
ram:00060362  movea 0xc,sp,r6
ram:00060366  mov 0x0,r8
ram:00060368  mov 0x0,r9
ram:0006036a  jarl 0x000b7104,lp
ram:0006036e  jarl 0x0006018c,lp
ram:00060372  LAB_ram_00060372: mov r29,r6
ram:00060374  mov r26,r7
ram:00060376  jarl 0x00068a62,lp
ram:0006037a  ld.bu 0x71[r29],r15
ram:0006037e  cmp r0,r15
ram:00060380  be 0x00060388
ram:00060382  mov r29,r6
ram:00060384  jarl 0x00060f36,lp
ram:00060388  LAB_ram_00060388: ld.bu 0x69[r29],r14
ram:0006038c  cmp r0,r14
ram:0006038e  be 0x00060398
ram:00060390  ld.bu 0xd[r29],r13
ram:00060394  cmp r0,r13
ram:00060396  be 0x000603d2
ram:00060398  LAB_ram_00060398: ld.h 0x82[r29],r10
ram:0006039c  st.h r10,0x4[sp]
ram:000603a0  ld.h 0x84[r29],r17
ram:000603a4  st.h r17,0x6[sp]
ram:000603a8  ld.h 0x86[r29],r16
ram:000603ac  st.h r16,0x8[sp]
ram:000603b0  ld.h 0x88[r29],r15
ram:000603b4  ld.w 0x4[sp],r7
ram:000603b8  st.h r15,0xa[sp]
ram:000603bc  ld.w 0x8[sp],r8
ram:000603c0  mov r29,r6
ram:000603c2  jarl 0x0006108c,lp
ram:000603c6  ld.bu 0xd[r29],r14
ram:000603ca  cmp r0,r14
ram:000603cc  be 0x000603d2
ram:000603ce  jr 0x0006062c
ram:000603d2  LAB_ram_000603d2: ld.bu 0xcc[r29],r13
ram:000603d6  cmp r0,r13
ram:000603d8  be 0x000603f8
ram:000603da  ld.h 0x12[r29],r11
ram:000603de  ld.h 0x10[r29],r7
ram:000603e2  mov r29,r6
ram:000603e4  st.w r11,0x0[sp]
ram:000603e8  addi 0x7,r11,r8
ram:000603ec  sxh r8
ram:000603ee  addi 0x7,r7,r9
ram:000603f2  sxh r9
ram:000603f4  jarl 0x00068cea,lp
ram:000603f8  LAB_ram_000603f8: ld.bu 0xcd[r29],r10
ram:000603fc  cmp r0,r10
ram:000603fe  be 0x00060498
ram:00060400  ld.hu 0x30[sp],r28
ram:00060404  mov r29,r6
ram:00060406  ld.h 0x10[r29],r10
ram:0006040a  ld.h 0x12[r29],r8
ram:0006040e  addi -0x8,r28,r27
ram:00060412  mov r27,r7
ram:00060414  add r10,r7
ram:00060416  sxh r7
ram:00060418  addi -0x1,r28,r9
ram:0006041c  add r10,r9
ram:0006041e  sxh r9
ram:00060420  addi 0x7,r8,r16
ram:00060424  sxh r16
ram:00060426  st.w r16,0x0[sp]
ram:0006042a  jarl 0x00068cea,lp
ram:0006042e  ld.bu 0xd3[r29],r12
ram:00060432  cmp r0,r12
ram:00060434  bne 0x00060498
ram:00060436  ld.bu 0xd2[r29],r11
ram:0006043a  cmp r0,r11
ram:0006043c  bne 0x00060498
ram:0006043e  ld.h 0x10[r29],r15
ram:00060442  mov r29,r6
ram:00060444  mov r27,r7
ram:00060446  ld.h 0x12[r29],r12
ram:0006044a  add r15,r7
ram:0006044c  sxh r7
ram:0006044e  addi -0x2,r28,r27
ram:00060452  addi 0x1,r12,r8
ram:00060456  sxh r8
ram:00060458  mov r27,r9
ram:0006045a  add r15,r9
ram:0006045c  sxh r9
ram:0006045e  addi 0x7,r12,r15
ram:00060462  sxh r15
ram:00060464  st.w r15,0x0[sp]
ram:00060468  jarl 0x00068cea,lp
ram:0006046c  ld.h 0x10[r29],r11
ram:00060470  mov r29,r6
ram:00060472  addi -0x9,r28,r7
ram:00060476  ld.h 0x12[r29],r14
ram:0006047a  add r11,r7
ram:0006047c  sxh r7
ram:0006047e  add r11,r27
ram:00060480  addi 0x1,r14,r8
ram:00060484  sxh r8
ram:00060486  mov r27,r9
ram:00060488  sxh r9
ram:0006048a  addi 0x8,r14,r17
ram:0006048e  sxh r17
ram:00060490  st.w r17,0x0[sp]
ram:00060494  jarl 0x00068cea,lp
ram:00060498  LAB_ram_00060498: ld.bu 0xd0[r29],r14
ram:0006049c  cmp r0,r14
ram:0006049e  be 0x000604d8
ram:000604a0  ld.hu 0x32[sp],r13
ram:000604a4  ld.bu 0xcc[r29],r12
ram:000604a8  ld.h 0x12[r29],r15
ram:000604ac  addi -0x1,r13,r11
ram:000604b0  ld.h 0x10[r29],r9
ram:000604b4  cmp r0,r12
ram:000604b6  be 0x000604c4
ram:000604b8  add r15,r11
ram:000604ba  mov r11,r8
ram:000604bc  sxh r8
ram:000604be  add 0x7,r15
ram:000604c0  sxh r15
ram:000604c2  br 0x000604ca
ram:000604c4  LAB_ram_000604c4: add r15,r11
ram:000604c6  mov r11,r8
ram:000604c8  sxh r8
ram:000604ca  LAB_ram_000604ca: ld.h 0x10[r29],r7
ram:000604ce  mov r29,r6
ram:000604d0  st.w r15,0x0[sp]
ram:000604d4  jarl 0x00068cea,lp
ram:000604d8  LAB_ram_000604d8: ld.bu 0xcf[r29],r17
ram:000604dc  cmp r0,r17
ram:000604de  be 0x0006051c
ram:000604e0  ld.bu 0xcc[r29],r16
ram:000604e4  mov 0x0,r10
ram:000604e6  cmp r0,r16
ram:000604e8  be 0x000604ec
ram:000604ea  mov 0x7,r10
ram:000604ec  LAB_ram_000604ec: ld.bu 0xcd[r29],r15
ram:000604f0  mov r10,r13
ram:000604f2  mov 0x1,r10
ram:000604f4  cmp r0,r15
ram:000604f6  be 0x000604fa
ram:000604f8  mov 0x8,r10
ram:000604fa  LAB_ram_000604fa: ld.hu 0x30[sp],r9
ram:000604fe  ld.h 0x12[r29],r8
ram:00060502  sub r10,r9
ram:00060504  ld.h 0x10[r29],r10
ram:00060508  st.w r8,0x0[sp]
ram:0006050c  mov r29,r6
ram:0006050e  add r10,r9
ram:00060510  add r10,r13
ram:00060512  mov r13,r7
ram:00060514  sxh r7
ram:00060516  sxh r9
ram:00060518  jarl 0x00068cea,lp
ram:0006051c  LAB_ram_0006051c: ld.bu 0xd1[r29],r13
ram:00060520  cmp r0,r13
ram:00060522  be 0x000605f4
ram:00060524  ld.hu 0x30[sp],r28
ram:00060528  ld.bu 0xcd[r29],r12
ram:0006052c  ld.h 0x10[r29],r15
ram:00060530  ld.h 0x12[r29],lp
ram:00060534  addi -0x1,r28,r13
ram:00060538  mov r13,r10
ram:0006053a  mov r29,r6
ram:0006053c  cmp r0,r12
ram:0006053e  be 0x0006059c
ram:00060540  ld.hu 0x32[sp],r11
ram:00060544  add r15,r10
ram:00060546  mov r10,r7
ram:00060548  sxh r7
ram:0006054a  addi -0x1,r11,r27
ram:0006054e  mov r27,r8
ram:00060550  add lp,r8
ram:00060552  sxh r8
ram:00060554  add r15,r13
ram:00060556  mov r13,r9
ram:00060558  sxh r9
ram:0006055a  addi 0x7,lp,r14
ram:0006055e  sxh r14
ram:00060560  st.w r14,0x0[sp]
ram:00060564  jarl 0x00068cea,lp
ram:00060568  ld.bu 0xd3[r29],r11
ram:0006056c  cmp r0,r11
ram:0006056e  bne 0x000605f4
ram:00060570  ld.bu 0xd2[r29],r10
ram:00060574  cmp r0,r10
ram:00060576  bne 0x000605f4
ram:00060578  ld.h 0x10[r29],r13
ram:0006057c  addi -0x2,r28,r9
ram:00060580  mov r9,r7
ram:00060582  ld.h 0x12[r29],r10
ram:00060586  add r13,r7
ram:00060588  sxh r7
ram:0006058a  add r13,r9
ram:0006058c  add r10,r27
ram:0006058e  mov r27,r8
ram:00060590  sxh r8
ram:00060592  sxh r9
ram:00060594  addi 0x7,r10,r15
ram:00060598  sxh r15
ram:0006059a  br 0x000605ea
ram:0006059c  LAB_ram_0006059c: ld.hu 0x32[sp],r14
ram:000605a0  add r15,r10
ram:000605a2  mov r10,r7
ram:000605a4  sxh r7
ram:000605a6  addi -0x1,r14,r27
ram:000605aa  mov r27,r8
ram:000605ac  add lp,r8
ram:000605ae  sxh r8
ram:000605b0  add r15,r13
ram:000605b2  mov r13,r9
ram:000605b4  sxh r9
ram:000605b6  st.w lp,0x0[sp]
ram:000605ba  jarl 0x00068cea,lp
ram:000605be  ld.bu 0xd3[r29],r15
ram:000605c2  cmp r0,r15
ram:000605c4  bne 0x000605f4
ram:000605c6  ld.bu 0xd2[r29],r14
ram:000605ca  cmp r0,r14
ram:000605cc  bne 0x000605f4
ram:000605ce  ld.h 0x10[r29],r12
ram:000605d2  addi -0x2,r28,r9
ram:000605d6  mov r9,r7
ram:000605d8  ld.h 0x12[r29],r15
ram:000605dc  add r12,r7
ram:000605de  sxh r7
ram:000605e0  add r12,r9
ram:000605e2  add r15,r27
ram:000605e4  mov r27,r8
ram:000605e6  sxh r8
ram:000605e8  sxh r9
ram:000605ea  LAB_ram_000605ea: mov r29,r6
ram:000605ec  st.w r15,0x0[sp]
ram:000605f0  jarl 0x00068cea,lp
ram:000605f4  LAB_ram_000605f4: ld.bu 0xce[r29],r11
ram:000605f8  cmp r0,r11
ram:000605fa  be 0x0006062c
ram:000605fc  mov r29,r6
ram:000605fe  ld.hu 0x32[sp],r10
ram:00060602  ld.hu 0x30[sp],r17
ram:00060606  ld.h 0x12[r29],r12
ram:0006060a  ld.h 0x10[r29],r7
ram:0006060e  addi -0x1,r10,r14
ram:00060612  mov r14,r8
ram:00060614  add r12,r8
ram:00060616  sxh r8
ram:00060618  addi -0x1,r17,r9
ram:0006061c  add r7,r9
ram:0006061e  sxh r9
ram:00060620  add r12,r14
ram:00060622  sxh r14
ram:00060624  st.w r14,0x0[sp]
ram:00060628  jarl 0x00068cea,lp
ram:0006062c  LAB_ram_0006062c: movhi 0x100,r0,r1
ram:00060630  tst1 0x7,0x1c8[r1]
ram:00060634  be 0x00060642
ram:00060636  clr1 0x5,-0xbde[r0]
ram:0006063a  clr1 0x5,-0xbbe[r0]
ram:0006063e  set1 0x5,-0xbfe[r0]
ram:00060642  LAB_ram_00060642: ld.w 0x38[sp],r28
ram:00060646  ld.w 0x44[sp],lp
ram:0006064a  ld.w 0x34[sp],r29
ram:0006064e  ld.w 0x3c[sp],r27
ram:00060652  ld.w 0x40[sp],r26
ram:00060656  mov 0x1,r10
ram:00060658  addi 0x48,sp,sp
ram:0006065c  jmp [lp]
*/
