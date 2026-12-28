// FUN_ram_00049ccc @ ram:00049ccc  (1006 bytes)

int FUN_ram_00049ccc(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar10 = 0;
  uVar11 = FUN_ram_000be94c((int)*(short *)(param_1 + 4));
  uVar11 = FUN_ram_000bebf4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40590000);
  uVar4 = FUN_ram_000be7f4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar11 = FUN_ram_000be94c((int)*(short *)(param_1 + 6));
  uVar11 = FUN_ram_000bebf4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40590000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar6 = FUN_ram_00049ad8(param_1);
  uVar11 = FUN_ram_000be94c(uVar6);
  uVar11 = FUN_ram_000bebf4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40590000);
  uVar6 = FUN_ram_000be7f4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00048dde(&DAT_ram_01045474);
  }
  if (DAT_ram_0104548a != '\0') {
    iVar7 = FUN_ram_00048e02();
    uVar9 = FUN_ram_000bf684(*(undefined4 *)(iVar7 + 0x134),*(undefined4 *)(param_1 + 0x40));
    uVar10 = FUN_ram_000bf59e(uVar9,uVar9);
    uVar8 = FUN_ram_000bf444(uVar10,*(undefined4 *)(param_1 + 0x3c));
    uVar10 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x14),uVar8);
    uVar11 = FUN_ram_000be8c8(uVar10);
    uVar11 = FUN_ram_000bebf4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40240000);
    uVar10 = FUN_ram_000be7f4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
    iVar7 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar7 + 4),8);
    log_printf("Calculating PG (NB! Divide all values with 100!):");
    iVar7 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar7 + 4),8);
    uVar9 = FUN_ram_000bf59e(uVar9,0x42c80000);
    sVar3 = FUN_ram_000bebe8(uVar9);
    uVar9 = FUN_ram_000bf59e(uVar8,0x42c80000);
    sVar1 = FUN_ram_000bebe8(uVar9);
    uVar9 = FUN_ram_000bf59e(uVar10,0x42c80000);
    sVar2 = FUN_ram_000bebe8(uVar9);
    log_printf(" HeaterVoltage;%d; HeaterPower;%d; PG;%d",(int)sVar3,(int)sVar1,(int)sVar2);
    iVar7 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar7 + 4),8);
    uVar9 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x3c),0x42c80000);
    sVar3 = FUN_ram_000bebe8(uVar9);
    uVar9 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x40),0x42c80000);
    sVar1 = FUN_ram_000bebe8(uVar9);
    uVar9 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x14),0x42c80000);
    sVar2 = FUN_ram_000bebe8(uVar9);
    log_printf(" ItoResistance;%d; OffsetUds;%d; PG10;%d;",(int)sVar3,(int)sVar1,(int)sVar2);
  }
  uVar9 = FUN_ram_000bf444(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  uVar6 = FUN_ram_000bf684(uVar6,uVar5);
  uVar6 = FUN_ram_000bf59e(uVar9,uVar6);
  uVar6 = FUN_ram_000bf688(uVar4,uVar6);
  uVar11 = FUN_ram_000be8c8(uVar6);
  uVar12 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x18));
  uVar12 = FUN_ram_000beec2(0,0x40140000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar6 = FUN_ram_000bf444(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c));
  uVar13 = FUN_ram_000be8c8(uVar6);
  uVar13 = FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3ff00000);
  uVar12 = FUN_ram_000beec2((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar4 = FUN_ram_000bf684(uVar4,uVar5);
  uVar13 = FUN_ram_000be8c8(uVar4);
  uVar12 = FUN_ram_000beec2((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar11 = FUN_ram_000bf0b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar12 = FUN_ram_000be8c8(uVar10);
  uVar12 = FUN_ram_000beec2(0,0x40140000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar13 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x18));
  uVar12 = FUN_ram_000beec2((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar11 = FUN_ram_000bf0b8((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar4 = FUN_ram_000be7f4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar4 = FUN_ram_000bf59e(uVar4,0x42c80000);
  uVar11 = FUN_ram_000be8c8(uVar4);
  uVar11 = FUN_ram_000be748((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar4 = FUN_ram_000be7f4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  sVar3 = FUN_ram_000bebe8(uVar4);
  return (int)sVar3;
}


/* ---- disassembly ----
ram:00049ccc  addi -0x2c,sp,sp
ram:00049cd0  st.w lp,0x28[sp]
ram:00049cd4  st.w r20,0x24[sp]
ram:00049cd8  st.w r21,0x20[sp]
ram:00049cdc  st.w r22,0x1c[sp]
ram:00049ce0  st.w r23,0x18[sp]
ram:00049ce4  st.w r24,0x14[sp]
ram:00049ce8  st.w r25,0x10[sp]
ram:00049cec  st.w r26,0xc[sp]
ram:00049cf0  st.w r27,0x8[sp]
ram:00049cf4  st.w r28,0x4[sp]
ram:00049cf8  st.w r29,0x0[sp]
ram:00049cfc  mov r6,r29
ram:00049cfe  mov 0x0,r26
ram:00049d00  ld.h 0x4[r29],r12
ram:00049d04  mov r12,r6
ram:00049d06  jarl 0x000be94c,lp
ram:00049d0a  mov r10,r14
ram:00049d0c  mov r11,r15
ram:00049d0e  movhi 0x4059,r0,r13
ram:00049d12  mov 0x0,r12
ram:00049d14  mov r12,r8
ram:00049d16  mov r13,r9
ram:00049d18  mov r14,r6
ram:00049d1a  mov r15,r7
ram:00049d1c  jarl 0x000bebf4,lp
ram:00049d20  mov r10,r12
ram:00049d22  mov r11,r13
ram:00049d24  mov r12,r6
ram:00049d26  mov r13,r7
ram:00049d28  jarl 0x000be7f4,lp
ram:00049d2c  mov r10,r25
ram:00049d2e  ld.h 0x6[r29],r12
ram:00049d32  mov r12,r6
ram:00049d34  jarl 0x000be94c,lp
ram:00049d38  mov r10,r14
ram:00049d3a  mov r11,r15
ram:00049d3c  movhi 0x4059,r0,r13
ram:00049d40  mov 0x0,r12
ram:00049d42  mov r12,r8
ram:00049d44  mov r13,r9
ram:00049d46  mov r14,r6
ram:00049d48  mov r15,r7
ram:00049d4a  jarl 0x000bebf4,lp
ram:00049d4e  mov r10,r12
ram:00049d50  mov r11,r13
ram:00049d52  mov r12,r6
ram:00049d54  mov r13,r7
ram:00049d56  jarl 0x000be7f4,lp
ram:00049d5a  mov r10,r24
ram:00049d5c  mov r29,r6
ram:00049d5e  jarl 0x00049ad8,lp
ram:00049d62  mov r10,r12
ram:00049d64  mov r12,r6
ram:00049d66  jarl 0x000be94c,lp
ram:00049d6a  mov r10,r14
ram:00049d6c  mov r11,r15
ram:00049d6e  movhi 0x4059,r0,r13
ram:00049d72  mov 0x0,r12
ram:00049d74  mov r12,r8
ram:00049d76  mov r13,r9
ram:00049d78  mov r14,r6
ram:00049d7a  mov r15,r7
ram:00049d7c  jarl 0x000bebf4,lp
ram:00049d80  mov r10,r12
ram:00049d82  mov r11,r13
ram:00049d84  mov r12,r6
ram:00049d86  mov r13,r7
ram:00049d88  jarl 0x000be7f4,lp
ram:00049d8c  mov r10,r23
ram:00049d8e  movhi 0x104,r0,r16
ram:00049d92  ld.w 0x5470[r16],r16
ram:00049d96  cmp r0,r16
ram:00049d98  bne 0x00049dae
ram:00049d9a  mov 0x1,r15
ram:00049d9c  movhi 0x104,r0,r1
ram:00049da0  st.w r15,0x5470[r1]
ram:00049da4  mov 0x1045474,r6
ram:00049daa  jarl 0x00048dde,lp
ram:00049dae  LAB_ram_00049dae: mov 0x1045474,r10
ram:00049db4  ld.bu 0x16[r10],r10
ram:00049db8  mov r10,r14
ram:00049dba  cmp r0,r14
ram:00049dbc  bne 0x00049dc2
ram:00049dbe  jr 0x00049f28
ram:00049dc2  LAB_ram_00049dc2: jarl 0x00048e02,lp
ram:00049dc6  mov r10,r12
ram:00049dc8  ld.w 0x40[r29],r28
ram:00049dcc  ld.w 0x134[r12],r12
ram:00049dd0  mov r28,r7
ram:00049dd2  mov r12,r6
ram:00049dd4  jarl 0x000bf684,lp
ram:00049dd8  mov r10,r28
ram:00049dda  mov r28,r7
ram:00049ddc  mov r28,r6
ram:00049dde  jarl 0x000bf59e,lp
ram:00049de2  mov r10,r12
ram:00049de4  ld.w 0x3c[r29],r27
ram:00049de8  mov r27,r7
ram:00049dea  mov r12,r6
ram:00049dec  jarl 0x000bf444,lp
ram:00049df0  mov r10,r27
ram:00049df2  ld.w 0x14[r29],r12
ram:00049df6  mov r27,r7
ram:00049df8  mov r12,r6
ram:00049dfa  jarl 0x000bf59e,lp
ram:00049dfe  mov r10,r12
ram:00049e00  mov r12,r6
ram:00049e02  jarl 0x000be8c8,lp
ram:00049e06  mov r10,r14
ram:00049e08  mov r11,r15
ram:00049e0a  movhi 0x4024,r0,r13
ram:00049e0e  mov 0x0,r12
ram:00049e10  mov r12,r8
ram:00049e12  mov r13,r9
ram:00049e14  mov r14,r6
ram:00049e16  mov r15,r7
ram:00049e18  jarl 0x000bebf4,lp
ram:00049e1c  mov r10,r12
ram:00049e1e  mov r11,r13
ram:00049e20  mov r12,r6
ram:00049e22  mov r13,r7
ram:00049e24  jarl 0x000be7f4,lp
ram:00049e28  mov r10,r26
ram:00049e2a  jarl 0x00048e02,lp
ram:00049e2e  mov r10,r12
ram:00049e30  ld.w 0x4[r12],r6
ram:00049e34  mov 0x8,r7
ram:00049e36  jarl 0x0002ed06,lp
ram:00049e3a  mov 0xcd410,r6
ram:00049e40  jarl 0x0002ed62,lp
ram:00049e44  jarl 0x00048e02,lp
ram:00049e48  mov r10,r12
ram:00049e4a  ld.w 0x4[r12],r6
ram:00049e4e  mov 0x8,r7
ram:00049e50  jarl 0x0002ed06,lp
ram:00049e54  movhi 0x42c8,r0,r12
ram:00049e58  mov r12,r7
ram:00049e5a  mov r28,r6
ram:00049e5c  jarl 0x000bf59e,lp
ram:00049e60  mov r10,r12
ram:00049e62  mov r12,r6
ram:00049e64  jarl 0x000bebe8,lp
ram:00049e68  mov r10,r12
ram:00049e6a  sxh r12
ram:00049e6c  mov r12,r28
ram:00049e6e  movhi 0x42c8,r0,r12
ram:00049e72  mov r12,r7
ram:00049e74  mov r27,r6
ram:00049e76  jarl 0x000bf59e,lp
ram:00049e7a  mov r10,r12
ram:00049e7c  mov r12,r6
ram:00049e7e  jarl 0x000bebe8,lp
ram:00049e82  mov r10,r12
ram:00049e84  sxh r12
ram:00049e86  mov r12,r27
ram:00049e88  movhi 0x42c8,r0,r12
ram:00049e8c  mov r12,r7
ram:00049e8e  mov r26,r6
ram:00049e90  jarl 0x000bf59e,lp
ram:00049e94  mov r10,r12
ram:00049e96  mov r12,r6
ram:00049e98  jarl 0x000bebe8,lp
ram:00049e9c  mov r10,r12
ram:00049e9e  sxh r12
ram:00049ea0  mov r28,r7
ram:00049ea2  mov r27,r8
ram:00049ea4  mov r12,r9
ram:00049ea6  mov 0xcd470,r6
ram:00049eac  jarl 0x0002ed62,lp
ram:00049eb0  jarl 0x00048e02,lp
ram:00049eb4  mov r10,r12
ram:00049eb6  ld.w 0x4[r12],r6
ram:00049eba  mov 0x8,r7
ram:00049ebc  jarl 0x0002ed06,lp
ram:00049ec0  ld.w 0x3c[r29],r12
ram:00049ec4  movhi 0x42c8,r0,r13
ram:00049ec8  mov r13,r7
ram:00049eca  mov r12,r6
ram:00049ecc  jarl 0x000bf59e,lp
ram:00049ed0  mov r10,r12
ram:00049ed2  mov r12,r6
ram:00049ed4  jarl 0x000bebe8,lp
ram:00049ed8  mov r10,r12
ram:00049eda  sxh r12
ram:00049edc  mov r12,r28
ram:00049ede  ld.w 0x40[r29],r12
ram:00049ee2  movhi 0x42c8,r0,r13
ram:00049ee6  mov r13,r7
ram:00049ee8  mov r12,r6
ram:00049eea  jarl 0x000bf59e,lp
ram:00049eee  mov r10,r12
ram:00049ef0  mov r12,r6
ram:00049ef2  jarl 0x000bebe8,lp
ram:00049ef6  mov r10,r12
ram:00049ef8  sxh r12
ram:00049efa  mov r12,r27
ram:00049efc  ld.w 0x14[r29],r12
ram:00049f00  movhi 0x42c8,r0,r13
ram:00049f04  mov r13,r7
ram:00049f06  mov r12,r6
ram:00049f08  jarl 0x000bf59e,lp
ram:00049f0c  mov r10,r12
ram:00049f0e  mov r12,r6
ram:00049f10  jarl 0x000bebe8,lp
ram:00049f14  mov r10,r12
ram:00049f16  sxh r12
ram:00049f18  mov r28,r7
ram:00049f1a  mov r27,r8
ram:00049f1c  mov r12,r9
ram:00049f1e  mov 0xcd444,r6
ram:00049f24  jarl 0x0002ed62,lp
ram:00049f28  LAB_ram_00049f28: ld.w 0x1c[r29],r28
ram:00049f2c  ld.w 0x18[r29],r12
ram:00049f30  mov r28,r7
ram:00049f32  mov r12,r6
ram:00049f34  jarl 0x000bf444,lp
ram:00049f38  mov r10,r28
ram:00049f3a  mov r24,r7
ram:00049f3c  mov r23,r6
ram:00049f3e  jarl 0x000bf684,lp
ram:00049f42  mov r10,r12
ram:00049f44  mov r12,r7
ram:00049f46  mov r28,r6
ram:00049f48  jarl 0x000bf59e,lp
ram:00049f4c  mov r10,r12
ram:00049f4e  mov r12,r7
ram:00049f50  mov r25,r6
ram:00049f52  jarl 0x000bf688,lp
ram:00049f56  mov r10,r12
ram:00049f58  mov r12,r6
ram:00049f5a  jarl 0x000be8c8,lp
ram:00049f5e  mov r10,r22
ram:00049f60  mov r11,r23
ram:00049f62  ld.w 0x18[r29],r6
ram:00049f66  jarl 0x000be8c8,lp
ram:00049f6a  mov r10,r14
ram:00049f6c  mov r11,r15
ram:00049f6e  movhi 0x4014,r0,r13
ram:00049f72  mov 0x0,r12
ram:00049f74  mov r14,r8
ram:00049f76  mov r15,r9
ram:00049f78  mov r12,r6
ram:00049f7a  mov r13,r7
ram:00049f7c  jarl 0x000beec2,lp
ram:00049f80  mov r10,r20
ram:00049f82  mov r11,r21
ram:00049f84  ld.w 0x1c[r29],r12
ram:00049f88  ld.w 0x20[r29],r13
ram:00049f8c  mov r12,r7
ram:00049f8e  mov r13,r6
ram:00049f90  jarl 0x000bf444,lp
ram:00049f94  mov r10,r12
ram:00049f96  mov r12,r6
ram:00049f98  jarl 0x000be8c8,lp
ram:00049f9c  mov r10,r14
ram:00049f9e  mov r11,r15
ram:00049fa0  movhi 0x3ff0,r0,r13
ram:00049fa4  mov 0x0,r12
ram:00049fa6  mov r12,r8
ram:00049fa8  mov r13,r9
ram:00049faa  mov r14,r6
ram:00049fac  mov r15,r7
ram:00049fae  jarl 0x000bf0b8,lp
ram:00049fb2  mov r10,r12
ram:00049fb4  mov r11,r13
ram:00049fb6  mov r12,r8
ram:00049fb8  mov r13,r9
ram:00049fba  mov r20,r6
ram:00049fbc  mov r21,r7
ram:00049fbe  jarl 0x000beec2,lp
ram:00049fc2  mov r10,r20
ram:00049fc4  mov r11,r21
ram:00049fc6  mov r24,r7
ram:00049fc8  mov r25,r6
ram:00049fca  jarl 0x000bf684,lp
ram:00049fce  mov r10,r12
ram:00049fd0  mov r12,r6
ram:00049fd2  jarl 0x000be8c8,lp
ram:00049fd6  mov r10,r12
ram:00049fd8  mov r11,r13
ram:00049fda  mov r12,r8
ram:00049fdc  mov r13,r9
ram:00049fde  mov r20,r6
ram:00049fe0  mov r21,r7
ram:00049fe2  jarl 0x000beec2,lp
ram:00049fe6  mov r10,r12
ram:00049fe8  mov r11,r13
ram:00049fea  mov r12,r8
ram:00049fec  mov r13,r9
ram:00049fee  mov r22,r6
ram:00049ff0  mov r23,r7
ram:00049ff2  jarl 0x000bf0b4,lp
ram:00049ff6  mov r10,r24
ram:00049ff8  mov r11,r25
ram:00049ffa  mov r26,r6
ram:00049ffc  jarl 0x000be8c8,lp
ram:0004a000  mov r10,r14
ram:0004a002  mov r11,r15
ram:0004a004  movhi 0x4014,r0,r13
ram:0004a008  mov 0x0,r12
ram:0004a00a  mov r14,r8
ram:0004a00c  mov r15,r9
ram:0004a00e  mov r12,r6
ram:0004a010  mov r13,r7
ram:0004a012  jarl 0x000beec2,lp
ram:0004a016  mov r10,r26
ram:0004a018  mov r11,r27
ram:0004a01a  ld.w 0x18[r29],r6
ram:0004a01e  jarl 0x000be8c8,lp
ram:0004a022  mov r10,r12
ram:0004a024  mov r11,r13
ram:0004a026  mov r12,r8
ram:0004a028  mov r13,r9
ram:0004a02a  mov r26,r6
ram:0004a02c  mov r27,r7
ram:0004a02e  jarl 0x000beec2,lp
ram:0004a032  mov r10,r12
ram:0004a034  mov r11,r13
ram:0004a036  mov r12,r8
ram:0004a038  mov r13,r9
ram:0004a03a  mov r24,r6
ram:0004a03c  mov r25,r7
ram:0004a03e  jarl 0x000bf0b8,lp
ram:0004a042  mov r10,r12
ram:0004a044  mov r11,r13
ram:0004a046  mov r12,r6
ram:0004a048  mov r13,r7
ram:0004a04a  jarl 0x000be7f4,lp
ram:0004a04e  mov r10,r12
ram:0004a050  movhi 0x42c8,r0,r13
ram:0004a054  mov r13,r7
ram:0004a056  mov r12,r6
ram:0004a058  jarl 0x000bf59e,lp
ram:0004a05c  mov r10,r12
ram:0004a05e  mov r12,r6
ram:0004a060  jarl 0x000be8c8,lp
ram:0004a064  mov r10,r12
ram:0004a066  mov r11,r13
ram:0004a068  mov r12,r6
ram:0004a06a  mov r13,r7
ram:0004a06c  jarl 0x000be748,lp
ram:0004a070  mov r10,r6
ram:0004a072  mov r11,r7
ram:0004a074  jarl 0x000be7f4,lp
ram:0004a078  mov r10,r12
ram:0004a07a  mov r12,r6
ram:0004a07c  jarl 0x000bebe8,lp
ram:0004a080  mov r10,r11
ram:0004a082  sxh r11
ram:0004a084  sxh r11
ram:0004a086  mov r11,r10
ram:0004a088  ld.w 0x28[sp],lp
ram:0004a08c  ld.w 0x0[sp],r29
ram:0004a090  ld.w 0x4[sp],r28
ram:0004a094  ld.w 0x8[sp],r27
ram:0004a098  ld.w 0xc[sp],r26
ram:0004a09c  ld.w 0x10[sp],r25
ram:0004a0a0  ld.w 0x14[sp],r24
ram:0004a0a4  ld.w 0x18[sp],r23
ram:0004a0a8  ld.w 0x1c[sp],r22
ram:0004a0ac  ld.w 0x20[sp],r21
ram:0004a0b0  ld.w 0x24[sp],r20
ram:0004a0b4  addi 0x2c,sp,sp
ram:0004a0b8  jmp [lp]
*/
