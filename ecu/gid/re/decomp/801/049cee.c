// FUN_ram_00049cee @ ram:00049cee  (1006 bytes)

int FUN_ram_00049cee(int param_1)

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
  uVar11 = FUN_ram_000bf80c((int)*(short *)(param_1 + 4));
  uVar11 = FUN_ram_000bfab4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40590000);
  uVar4 = FUN_ram_000bf6b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar11 = FUN_ram_000bf80c((int)*(short *)(param_1 + 6));
  uVar11 = FUN_ram_000bfab4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40590000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar6 = FUN_ram_00049afa(param_1);
  uVar11 = FUN_ram_000bf80c(uVar6);
  uVar11 = FUN_ram_000bfab4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40590000);
  uVar6 = FUN_ram_000bf6b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_00048dd4(&DAT_ram_01045da0);
  }
  if (DAT_ram_01045db6 != '\0') {
    iVar7 = FUN_ram_00048df8();
    uVar9 = FUN_ram_000c0544(*(undefined4 *)(iVar7 + 0x138),*(undefined4 *)(param_1 + 0x40));
    uVar10 = FUN_ram_000c045e(uVar9,uVar9);
    uVar8 = FUN_ram_000c0304(uVar10,*(undefined4 *)(param_1 + 0x3c));
    uVar10 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x14),uVar8);
    uVar11 = FUN_ram_000bf788(uVar10);
    uVar11 = FUN_ram_000bfab4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0,0x40240000);
    uVar10 = FUN_ram_000bf6b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
    iVar7 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar7 + 4),8);
    log_printf("Calculating PG (NB! Divide all values with 100!):");
    iVar7 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar7 + 4),8);
    uVar9 = FUN_ram_000c045e(uVar9,0x42c80000);
    sVar3 = FUN_ram_000bfaa8(uVar9);
    uVar9 = FUN_ram_000c045e(uVar8,0x42c80000);
    sVar1 = FUN_ram_000bfaa8(uVar9);
    uVar9 = FUN_ram_000c045e(uVar10,0x42c80000);
    sVar2 = FUN_ram_000bfaa8(uVar9);
    log_printf(" HeaterVoltage;%d; HeaterPower;%d; PG;%d",(int)sVar3,(int)sVar1,(int)sVar2);
    iVar7 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar7 + 4),8);
    uVar9 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x3c),0x42c80000);
    sVar3 = FUN_ram_000bfaa8(uVar9);
    uVar9 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x40),0x42c80000);
    sVar1 = FUN_ram_000bfaa8(uVar9);
    uVar9 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x14),0x42c80000);
    sVar2 = FUN_ram_000bfaa8(uVar9);
    log_printf(" ItoResistance;%d; OffsetUds;%d; PG10;%d;",(int)sVar3,(int)sVar1,(int)sVar2);
  }
  uVar9 = FUN_ram_000c0304(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  uVar6 = FUN_ram_000c0544(uVar6,uVar5);
  uVar6 = FUN_ram_000c045e(uVar9,uVar6);
  uVar6 = FUN_ram_000c0548(uVar4,uVar6);
  uVar11 = FUN_ram_000bf788(uVar6);
  uVar12 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x18));
  uVar12 = FUN_ram_000bfd82(0,0x40140000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar6 = FUN_ram_000c0304(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c));
  uVar13 = FUN_ram_000bf788(uVar6);
  uVar13 = FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3ff00000);
  uVar12 = FUN_ram_000bfd82((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar4 = FUN_ram_000c0544(uVar4,uVar5);
  uVar13 = FUN_ram_000bf788(uVar4);
  uVar12 = FUN_ram_000bfd82((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar11 = FUN_ram_000bff74((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar12 = FUN_ram_000bf788(uVar10);
  uVar12 = FUN_ram_000bfd82(0,0x40140000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar13 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x18));
  uVar12 = FUN_ram_000bfd82((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar11 = FUN_ram_000bff78((int)((ulonglong)uVar11 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
  uVar4 = FUN_ram_000bf6b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar4 = FUN_ram_000c045e(uVar4,0x42c80000);
  uVar11 = FUN_ram_000bf788(uVar4);
  uVar11 = FUN_ram_000bf608((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  uVar4 = FUN_ram_000bf6b4((int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  sVar3 = FUN_ram_000bfaa8(uVar4);
  return (int)sVar3;
}


/* ---- disassembly ----
ram:00049cee  addi -0x2c,sp,sp
ram:00049cf2  st.w lp,0x28[sp]
ram:00049cf6  st.w r20,0x24[sp]
ram:00049cfa  st.w r21,0x20[sp]
ram:00049cfe  st.w r22,0x1c[sp]
ram:00049d02  st.w r23,0x18[sp]
ram:00049d06  st.w r24,0x14[sp]
ram:00049d0a  st.w r25,0x10[sp]
ram:00049d0e  st.w r26,0xc[sp]
ram:00049d12  st.w r27,0x8[sp]
ram:00049d16  st.w r28,0x4[sp]
ram:00049d1a  st.w r29,0x0[sp]
ram:00049d1e  mov r6,r29
ram:00049d20  mov 0x0,r26
ram:00049d22  ld.h 0x4[r29],r12
ram:00049d26  mov r12,r6
ram:00049d28  jarl 0x000bf80c,lp
ram:00049d2c  mov r10,r14
ram:00049d2e  mov r11,r15
ram:00049d30  movhi 0x4059,r0,r13
ram:00049d34  mov 0x0,r12
ram:00049d36  mov r12,r8
ram:00049d38  mov r13,r9
ram:00049d3a  mov r14,r6
ram:00049d3c  mov r15,r7
ram:00049d3e  jarl 0x000bfab4,lp
ram:00049d42  mov r10,r12
ram:00049d44  mov r11,r13
ram:00049d46  mov r12,r6
ram:00049d48  mov r13,r7
ram:00049d4a  jarl 0x000bf6b4,lp
ram:00049d4e  mov r10,r25
ram:00049d50  ld.h 0x6[r29],r12
ram:00049d54  mov r12,r6
ram:00049d56  jarl 0x000bf80c,lp
ram:00049d5a  mov r10,r14
ram:00049d5c  mov r11,r15
ram:00049d5e  movhi 0x4059,r0,r13
ram:00049d62  mov 0x0,r12
ram:00049d64  mov r12,r8
ram:00049d66  mov r13,r9
ram:00049d68  mov r14,r6
ram:00049d6a  mov r15,r7
ram:00049d6c  jarl 0x000bfab4,lp
ram:00049d70  mov r10,r12
ram:00049d72  mov r11,r13
ram:00049d74  mov r12,r6
ram:00049d76  mov r13,r7
ram:00049d78  jarl 0x000bf6b4,lp
ram:00049d7c  mov r10,r24
ram:00049d7e  mov r29,r6
ram:00049d80  jarl 0x00049afa,lp
ram:00049d84  mov r10,r12
ram:00049d86  mov r12,r6
ram:00049d88  jarl 0x000bf80c,lp
ram:00049d8c  mov r10,r14
ram:00049d8e  mov r11,r15
ram:00049d90  movhi 0x4059,r0,r13
ram:00049d94  mov 0x0,r12
ram:00049d96  mov r12,r8
ram:00049d98  mov r13,r9
ram:00049d9a  mov r14,r6
ram:00049d9c  mov r15,r7
ram:00049d9e  jarl 0x000bfab4,lp
ram:00049da2  mov r10,r12
ram:00049da4  mov r11,r13
ram:00049da6  mov r12,r6
ram:00049da8  mov r13,r7
ram:00049daa  jarl 0x000bf6b4,lp
ram:00049dae  mov r10,r23
ram:00049db0  movhi 0x104,r0,r16
ram:00049db4  ld.w 0x5d9c[r16],r16
ram:00049db8  cmp r0,r16
ram:00049dba  bne 0x00049dd0
ram:00049dbc  mov 0x1,r15
ram:00049dbe  movhi 0x104,r0,r1
ram:00049dc2  st.w r15,0x5d9c[r1]
ram:00049dc6  mov 0x1045da0,r6
ram:00049dcc  jarl 0x00048dd4,lp
ram:00049dd0  LAB_ram_00049dd0: mov 0x1045da0,r10
ram:00049dd6  ld.bu 0x16[r10],r10
ram:00049dda  mov r10,r14
ram:00049ddc  cmp r0,r14
ram:00049dde  bne 0x00049de4
ram:00049de0  jr 0x00049f4a
ram:00049de4  LAB_ram_00049de4: jarl 0x00048df8,lp
ram:00049de8  mov r10,r12
ram:00049dea  ld.w 0x40[r29],r28
ram:00049dee  ld.w 0x138[r12],r12
ram:00049df2  mov r28,r7
ram:00049df4  mov r12,r6
ram:00049df6  jarl 0x000c0544,lp
ram:00049dfa  mov r10,r28
ram:00049dfc  mov r28,r7
ram:00049dfe  mov r28,r6
ram:00049e00  jarl 0x000c045e,lp
ram:00049e04  mov r10,r12
ram:00049e06  ld.w 0x3c[r29],r27
ram:00049e0a  mov r27,r7
ram:00049e0c  mov r12,r6
ram:00049e0e  jarl 0x000c0304,lp
ram:00049e12  mov r10,r27
ram:00049e14  ld.w 0x14[r29],r12
ram:00049e18  mov r27,r7
ram:00049e1a  mov r12,r6
ram:00049e1c  jarl 0x000c045e,lp
ram:00049e20  mov r10,r12
ram:00049e22  mov r12,r6
ram:00049e24  jarl 0x000bf788,lp
ram:00049e28  mov r10,r14
ram:00049e2a  mov r11,r15
ram:00049e2c  movhi 0x4024,r0,r13
ram:00049e30  mov 0x0,r12
ram:00049e32  mov r12,r8
ram:00049e34  mov r13,r9
ram:00049e36  mov r14,r6
ram:00049e38  mov r15,r7
ram:00049e3a  jarl 0x000bfab4,lp
ram:00049e3e  mov r10,r12
ram:00049e40  mov r11,r13
ram:00049e42  mov r12,r6
ram:00049e44  mov r13,r7
ram:00049e46  jarl 0x000bf6b4,lp
ram:00049e4a  mov r10,r26
ram:00049e4c  jarl 0x00048df8,lp
ram:00049e50  mov r10,r12
ram:00049e52  ld.w 0x4[r12],r6
ram:00049e56  mov 0x8,r7
ram:00049e58  jarl 0x0002ea64,lp
ram:00049e5c  mov 0xce434,r6
ram:00049e62  jarl 0x0002eac0,lp
ram:00049e66  jarl 0x00048df8,lp
ram:00049e6a  mov r10,r12
ram:00049e6c  ld.w 0x4[r12],r6
ram:00049e70  mov 0x8,r7
ram:00049e72  jarl 0x0002ea64,lp
ram:00049e76  movhi 0x42c8,r0,r12
ram:00049e7a  mov r12,r7
ram:00049e7c  mov r28,r6
ram:00049e7e  jarl 0x000c045e,lp
ram:00049e82  mov r10,r12
ram:00049e84  mov r12,r6
ram:00049e86  jarl 0x000bfaa8,lp
ram:00049e8a  mov r10,r12
ram:00049e8c  sxh r12
ram:00049e8e  mov r12,r28
ram:00049e90  movhi 0x42c8,r0,r12
ram:00049e94  mov r12,r7
ram:00049e96  mov r27,r6
ram:00049e98  jarl 0x000c045e,lp
ram:00049e9c  mov r10,r12
ram:00049e9e  mov r12,r6
ram:00049ea0  jarl 0x000bfaa8,lp
ram:00049ea4  mov r10,r12
ram:00049ea6  sxh r12
ram:00049ea8  mov r12,r27
ram:00049eaa  movhi 0x42c8,r0,r12
ram:00049eae  mov r12,r7
ram:00049eb0  mov r26,r6
ram:00049eb2  jarl 0x000c045e,lp
ram:00049eb6  mov r10,r12
ram:00049eb8  mov r12,r6
ram:00049eba  jarl 0x000bfaa8,lp
ram:00049ebe  mov r10,r12
ram:00049ec0  sxh r12
ram:00049ec2  mov r28,r7
ram:00049ec4  mov r27,r8
ram:00049ec6  mov r12,r9
ram:00049ec8  mov 0xce494,r6
ram:00049ece  jarl 0x0002eac0,lp
ram:00049ed2  jarl 0x00048df8,lp
ram:00049ed6  mov r10,r12
ram:00049ed8  ld.w 0x4[r12],r6
ram:00049edc  mov 0x8,r7
ram:00049ede  jarl 0x0002ea64,lp
ram:00049ee2  ld.w 0x3c[r29],r12
ram:00049ee6  movhi 0x42c8,r0,r13
ram:00049eea  mov r13,r7
ram:00049eec  mov r12,r6
ram:00049eee  jarl 0x000c045e,lp
ram:00049ef2  mov r10,r12
ram:00049ef4  mov r12,r6
ram:00049ef6  jarl 0x000bfaa8,lp
ram:00049efa  mov r10,r12
ram:00049efc  sxh r12
ram:00049efe  mov r12,r28
ram:00049f00  ld.w 0x40[r29],r12
ram:00049f04  movhi 0x42c8,r0,r13
ram:00049f08  mov r13,r7
ram:00049f0a  mov r12,r6
ram:00049f0c  jarl 0x000c045e,lp
ram:00049f10  mov r10,r12
ram:00049f12  mov r12,r6
ram:00049f14  jarl 0x000bfaa8,lp
ram:00049f18  mov r10,r12
ram:00049f1a  sxh r12
ram:00049f1c  mov r12,r27
ram:00049f1e  ld.w 0x14[r29],r12
ram:00049f22  movhi 0x42c8,r0,r13
ram:00049f26  mov r13,r7
ram:00049f28  mov r12,r6
ram:00049f2a  jarl 0x000c045e,lp
ram:00049f2e  mov r10,r12
ram:00049f30  mov r12,r6
ram:00049f32  jarl 0x000bfaa8,lp
ram:00049f36  mov r10,r12
ram:00049f38  sxh r12
ram:00049f3a  mov r28,r7
ram:00049f3c  mov r27,r8
ram:00049f3e  mov r12,r9
ram:00049f40  mov 0xce468,r6
ram:00049f46  jarl 0x0002eac0,lp
ram:00049f4a  LAB_ram_00049f4a: ld.w 0x1c[r29],r28
ram:00049f4e  ld.w 0x18[r29],r12
ram:00049f52  mov r28,r7
ram:00049f54  mov r12,r6
ram:00049f56  jarl 0x000c0304,lp
ram:00049f5a  mov r10,r28
ram:00049f5c  mov r24,r7
ram:00049f5e  mov r23,r6
ram:00049f60  jarl 0x000c0544,lp
ram:00049f64  mov r10,r12
ram:00049f66  mov r12,r7
ram:00049f68  mov r28,r6
ram:00049f6a  jarl 0x000c045e,lp
ram:00049f6e  mov r10,r12
ram:00049f70  mov r12,r7
ram:00049f72  mov r25,r6
ram:00049f74  jarl 0x000c0548,lp
ram:00049f78  mov r10,r12
ram:00049f7a  mov r12,r6
ram:00049f7c  jarl 0x000bf788,lp
ram:00049f80  mov r10,r22
ram:00049f82  mov r11,r23
ram:00049f84  ld.w 0x18[r29],r6
ram:00049f88  jarl 0x000bf788,lp
ram:00049f8c  mov r10,r14
ram:00049f8e  mov r11,r15
ram:00049f90  movhi 0x4014,r0,r13
ram:00049f94  mov 0x0,r12
ram:00049f96  mov r14,r8
ram:00049f98  mov r15,r9
ram:00049f9a  mov r12,r6
ram:00049f9c  mov r13,r7
ram:00049f9e  jarl 0x000bfd82,lp
ram:00049fa2  mov r10,r20
ram:00049fa4  mov r11,r21
ram:00049fa6  ld.w 0x1c[r29],r12
ram:00049faa  ld.w 0x20[r29],r13
ram:00049fae  mov r12,r7
ram:00049fb0  mov r13,r6
ram:00049fb2  jarl 0x000c0304,lp
ram:00049fb6  mov r10,r12
ram:00049fb8  mov r12,r6
ram:00049fba  jarl 0x000bf788,lp
ram:00049fbe  mov r10,r14
ram:00049fc0  mov r11,r15
ram:00049fc2  movhi 0x3ff0,r0,r13
ram:00049fc6  mov 0x0,r12
ram:00049fc8  mov r12,r8
ram:00049fca  mov r13,r9
ram:00049fcc  mov r14,r6
ram:00049fce  mov r15,r7
ram:00049fd0  jarl 0x000bff78,lp
ram:00049fd4  mov r10,r12
ram:00049fd6  mov r11,r13
ram:00049fd8  mov r12,r8
ram:00049fda  mov r13,r9
ram:00049fdc  mov r20,r6
ram:00049fde  mov r21,r7
ram:00049fe0  jarl 0x000bfd82,lp
ram:00049fe4  mov r10,r20
ram:00049fe6  mov r11,r21
ram:00049fe8  mov r24,r7
ram:00049fea  mov r25,r6
ram:00049fec  jarl 0x000c0544,lp
ram:00049ff0  mov r10,r12
ram:00049ff2  mov r12,r6
ram:00049ff4  jarl 0x000bf788,lp
ram:00049ff8  mov r10,r12
ram:00049ffa  mov r11,r13
ram:00049ffc  mov r12,r8
ram:00049ffe  mov r13,r9
ram:0004a000  mov r20,r6
ram:0004a002  mov r21,r7
ram:0004a004  jarl 0x000bfd82,lp
ram:0004a008  mov r10,r12
ram:0004a00a  mov r11,r13
ram:0004a00c  mov r12,r8
ram:0004a00e  mov r13,r9
ram:0004a010  mov r22,r6
ram:0004a012  mov r23,r7
ram:0004a014  jarl 0x000bff74,lp
ram:0004a018  mov r10,r24
ram:0004a01a  mov r11,r25
ram:0004a01c  mov r26,r6
ram:0004a01e  jarl 0x000bf788,lp
ram:0004a022  mov r10,r14
ram:0004a024  mov r11,r15
ram:0004a026  movhi 0x4014,r0,r13
ram:0004a02a  mov 0x0,r12
ram:0004a02c  mov r14,r8
ram:0004a02e  mov r15,r9
ram:0004a030  mov r12,r6
ram:0004a032  mov r13,r7
ram:0004a034  jarl 0x000bfd82,lp
ram:0004a038  mov r10,r26
ram:0004a03a  mov r11,r27
ram:0004a03c  ld.w 0x18[r29],r6
ram:0004a040  jarl 0x000bf788,lp
ram:0004a044  mov r10,r12
ram:0004a046  mov r11,r13
ram:0004a048  mov r12,r8
ram:0004a04a  mov r13,r9
ram:0004a04c  mov r26,r6
ram:0004a04e  mov r27,r7
ram:0004a050  jarl 0x000bfd82,lp
ram:0004a054  mov r10,r12
ram:0004a056  mov r11,r13
ram:0004a058  mov r12,r8
ram:0004a05a  mov r13,r9
ram:0004a05c  mov r24,r6
ram:0004a05e  mov r25,r7
ram:0004a060  jarl 0x000bff78,lp
ram:0004a064  mov r10,r12
ram:0004a066  mov r11,r13
ram:0004a068  mov r12,r6
ram:0004a06a  mov r13,r7
ram:0004a06c  jarl 0x000bf6b4,lp
ram:0004a070  mov r10,r12
ram:0004a072  movhi 0x42c8,r0,r13
ram:0004a076  mov r13,r7
ram:0004a078  mov r12,r6
ram:0004a07a  jarl 0x000c045e,lp
ram:0004a07e  mov r10,r12
ram:0004a080  mov r12,r6
ram:0004a082  jarl 0x000bf788,lp
ram:0004a086  mov r10,r12
ram:0004a088  mov r11,r13
ram:0004a08a  mov r12,r6
ram:0004a08c  mov r13,r7
ram:0004a08e  jarl 0x000bf608,lp
ram:0004a092  mov r10,r6
ram:0004a094  mov r11,r7
ram:0004a096  jarl 0x000bf6b4,lp
ram:0004a09a  mov r10,r12
ram:0004a09c  mov r12,r6
ram:0004a09e  jarl 0x000bfaa8,lp
ram:0004a0a2  mov r10,r11
ram:0004a0a4  sxh r11
ram:0004a0a6  sxh r11
ram:0004a0a8  mov r11,r10
ram:0004a0aa  ld.w 0x28[sp],lp
ram:0004a0ae  ld.w 0x0[sp],r29
ram:0004a0b2  ld.w 0x4[sp],r28
ram:0004a0b6  ld.w 0x8[sp],r27
ram:0004a0ba  ld.w 0xc[sp],r26
ram:0004a0be  ld.w 0x10[sp],r25
ram:0004a0c2  ld.w 0x14[sp],r24
ram:0004a0c6  ld.w 0x18[sp],r23
ram:0004a0ca  ld.w 0x1c[sp],r22
ram:0004a0ce  ld.w 0x20[sp],r21
ram:0004a0d2  ld.w 0x24[sp],r20
ram:0004a0d6  addi 0x2c,sp,sp
ram:0004a0da  jmp [lp]
*/
