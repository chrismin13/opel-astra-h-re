// FUN_ram_00048e6a @ ram:00048e6a  (1000 bytes)

void FUN_ram_00048e6a(char *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined *local_1c;
  undefined2 uStack_18;
  
  iVar4 = FUN_ram_00049ad8(param_1);
  if (*param_1 != '\0') {
    uVar2 = FUN_ram_00049ad8(param_1);
    *(undefined2 *)(param_1 + 0x54) = uVar2;
    uVar5 = FUN_ram_000492b0(param_1);
    *(undefined4 *)(param_1 + 0x58) = uVar5;
    uVar5 = FUN_ram_000492b0(param_1);
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
  }
  uVar2 = (undefined2)iVar4;
  if (*(short *)(param_1 + 0x54) < iVar4) {
    *(undefined2 *)(param_1 + 0x54) = uVar2;
  }
  if (iVar4 < *(short *)(param_1 + 0x54) + -100) {
    iVar6 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
    log_printf("HeaterModel: TLCD_Average is not monotonically increasing. Measured TLCD_Average is %d and peak TLCD_Average is %d (margin %d)"
               ,iVar4,(int)*(short *)(param_1 + 0x54),100);
    uVar5 = FUN_ram_000492b0(param_1);
    *(undefined4 *)(param_1 + 0x58) = uVar5;
    *(undefined2 *)(param_1 + 0x54) = uVar2;
  }
  if (iVar4 == 0x7fff) {
    param_1[0x52] = -1;
    param_1[0x53] = '\x7f';
    iVar4 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),2);
    log_printf("Error in LCD average temp, model not calculated");
  }
  else {
    iVar6 = iVar4;
    if (*param_1 == '\0') {
      uVar3 = FUN_ram_00049ccc(param_1);
      *(undefined2 *)(param_1 + 0x52) = uVar3;
      uVar1 = (ushort)(*(short *)(param_1 + 0x52) - iVar4 >> 0x1f);
      if ((int)(uint)*(ushort *)(param_1 + 0x4a) <=
          (int)(short)(((ushort)(*(short *)(param_1 + 0x52) - iVar4) ^ uVar1) - uVar1)) {
        uVar5 = FUN_ram_000492b0(param_1);
        *(undefined4 *)(param_1 + 0x5c) = uVar5;
      }
      if (param_1[0x50] == '\0') {
        if (((int)(((uint)(byte)param_1[0x46] - (uint)(byte)param_1[0x48]) * 100) < iVar4) &&
           ((iVar8 = FUN_ram_000492b0(param_1),
            (uint)*(ushort *)(param_1 + 0x4c) < (uint)(iVar8 - *(int *)(param_1 + 0x5c)) ||
            (iVar8 = FUN_ram_000492b0(param_1),
            (uint)*(ushort *)(param_1 + 0x4c) < (uint)(iVar8 - *(int *)(param_1 + 0x58)))))) {
          param_1[0x50] = '\x01';
          if (DAT_ram_01045470 == 0) {
            DAT_ram_01045470 = 1;
            FUN_ram_00048dde(&DAT_ram_01045474);
          }
          FUN_ram_00048d7c(&DAT_ram_01045474);
          iVar8 = FUN_ram_00048e02();
          FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),8);
          log_printf("HeaterModel Thermal Equilibrium @ Heater Model temp %d and Lcd Average temp %d "
                     ,(int)*(short *)(param_1 + 0x52),iVar4);
        }
      }
      else {
        if (DAT_ram_01045470 == 0) {
          DAT_ram_01045470 = 1;
          FUN_ram_00048dde(&DAT_ram_01045474);
        }
        if (DAT_ram_0104548a != '\0') {
          param_1[0x50] = '\0';
          *(undefined2 *)(param_1 + 0x54) = uVar2;
          uVar5 = FUN_ram_000492b0(param_1);
          *(undefined4 *)(param_1 + 0x58) = uVar5;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
          *(undefined2 *)(param_1 + 0x52) = uVar2;
          iVar8 = FUN_ram_00048e02();
          FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),8);
          log_printf("HeaterModel: Thermal equilibrium interrupted since heater has been turned on. Heater Model temp %d and Lcd Average temp %d "
                     ,(int)*(short *)(param_1 + 0x52),iVar4);
        }
      }
      if (param_1[0x50] == '\0') {
        iVar6 = (int)*(short *)(param_1 + 0x52);
      }
    }
    else {
      *param_1 = '\0';
      uVar7 = FUN_ram_000492b0(param_1);
      if (uVar7 < *(uint *)(param_1 + 8)) {
        uVar7 = (uint)(byte)param_1[0x45] * 0x3c + 1;
        iVar8 = FUN_ram_00048e02();
        FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),8);
        log_printf("HeaterModel first run: Time since last break is negative. Using value %u",uVar7)
        ;
      }
      else {
        iVar8 = FUN_ram_000492b0(param_1);
        uVar7 = iVar8 - *(int *)(param_1 + 8);
      }
      if (uVar7 < (uint)(byte)param_1[0x45] * 0x3c) {
        uVar3 = FUN_ram_00049af6(param_1);
        *(undefined2 *)(param_1 + 0x52) = uVar3;
        iVar6 = (int)*(short *)(param_1 + 0x52);
        iVar8 = FUN_ram_00048e02();
        FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),8);
        log_printf("HeaterModel first run: Time since last break: %u < %u seconds. Using formula 7.2."
                   ,uVar7,(uint)(byte)param_1[0x45] * 0x3c);
        if (((int)((uint)(byte)param_1[0x46] * 100) < (int)*(short *)(param_1 + 0x52)) &&
           ((int)((uint)(byte)param_1[0x46] * 100) < iVar4)) {
          param_1[0x50] = '\x01';
          iVar4 = FUN_ram_00048e02();
          FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
          log_printf("HeaterModel first run: Thermal Equilibrium since startup temp (%d) > heaterSwitchOff (%d)"
                     ,(int)*(short *)(param_1 + 0x52),(uint)(byte)param_1[0x46] * 100);
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x52) = uVar2;
        iVar4 = FUN_ram_00048e02();
        FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
        log_printf("HeaterModel first run: Time since last break: %u > %u seconds. Using average temp"
                   ,uVar7,(uint)(byte)param_1[0x45] * 0x3c);
        if ((int)(((uint)(byte)param_1[0x46] - (uint)(byte)param_1[0x47]) * 100) <
            (int)*(short *)(param_1 + 0x52)) {
          param_1[0x50] = '\x01';
          iVar4 = FUN_ram_00048e02();
          FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
          log_printf("HeaterModel first run: Thermal Equilibrium since startup temp (%d) > heaterSwitchOn (%d)"
                     ,(int)*(short *)(param_1 + 0x52),
                     ((uint)(byte)param_1[0x46] - (uint)(byte)param_1[0x47]) * 100);
        }
      }
    }
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 0x52);
    *(undefined2 *)(param_1 + 6) = uVar2;
    uVar5 = FUN_ram_000492b0(param_1);
    *(undefined4 *)(param_1 + 8) = uVar5;
    FUN_ram_00049a4a(param_1);
    local_1c = &DAT_ram_000cceec;
    uStack_18 = (undefined2)iVar6;
    uVar5 = FUN_ram_00048e02();
    FUN_ram_000435e8(uVar5,&local_1c);
  }
  return;
}


/* ---- disassembly ----
ram:00048e6a  addi -0x1c,sp,sp
ram:00048e6e  st.w lp,0x18[sp]
ram:00048e72  st.w r26,0x14[sp]
ram:00048e76  st.w r27,0x10[sp]
ram:00048e7a  st.w r28,0xc[sp]
ram:00048e7e  st.w r29,0x8[sp]
ram:00048e82  mov r6,r29
ram:00048e84  mov r29,r6
ram:00048e86  jarl 0x00049ad8,lp
ram:00048e8a  mov r10,r28
ram:00048e8c  ld.bu 0x0[r29],r17
ram:00048e90  cmp r0,r17
ram:00048e92  be 0x00048eb2
ram:00048e94  mov r29,r6
ram:00048e96  jarl 0x00049ad8,lp
ram:00048e9a  st.h r10,0x54[r29]
ram:00048e9e  mov r29,r6
ram:00048ea0  jarl 0x000492b0,lp
ram:00048ea4  st.w r10,0x58[r29]
ram:00048ea8  mov r29,r6
ram:00048eaa  jarl 0x000492b0,lp
ram:00048eae  st.w r10,0x5c[r29]
ram:00048eb2  LAB_ram_00048eb2: mov r28,r16
ram:00048eb4  ld.h 0x54[r29],r15
ram:00048eb8  cmp r15,r16
ram:00048eba  ble 0x00048ec0
ram:00048ebc  st.h r28,0x54[r29]
ram:00048ec0  LAB_ram_00048ec0: mov r28,r14
ram:00048ec2  ld.h 0x54[r29],r13
ram:00048ec6  addi -0x64,r13,r12
ram:00048eca  cmp r12,r14
ram:00048ecc  bge 0x00048f02
ram:00048ece  jarl 0x00048e02,lp
ram:00048ed2  ld.w 0x4[r10],r6
ram:00048ed6  mov 0x8,r7
ram:00048ed8  jarl 0x0002ed06,lp
ram:00048edc  mov r28,r11
ram:00048ede  mov r11,r7
ram:00048ee0  ld.h 0x54[r29],r10
ram:00048ee4  mov r10,r8
ram:00048ee6  mov 0xcd014,r6
ram:00048eec  movea 0x64,r0,r9
ram:00048ef0  jarl 0x0002ed62,lp
ram:00048ef4  mov r29,r6
ram:00048ef6  jarl 0x000492b0,lp
ram:00048efa  st.w r10,0x58[r29]
ram:00048efe  st.h r28,0x54[r29]
ram:00048f02  LAB_ram_00048f02: mov r28,r17
ram:00048f04  addi -0x7fff,r17,r0
ram:00048f08  bne 0x00048f0e
ram:00048f0a  jr 0x00049218
ram:00048f0e  LAB_ram_00048f0e: ld.bu 0x0[r29],r16
ram:00048f12  cmp r0,r16
ram:00048f14  bne 0x00048f1a
ram:00048f16  jr 0x00049080
ram:00048f1a  LAB_ram_00048f1a: st.b r0,0x0[r29]
ram:00048f1e  mov r29,r6
ram:00048f20  jarl 0x000492b0,lp
ram:00048f24  ld.w 0x8[r29],r11
ram:00048f28  cmp r11,r10
ram:00048f2a  bc 0x00048f3c
ram:00048f2c  mov r29,r6
ram:00048f2e  jarl 0x000492b0,lp
ram:00048f32  ld.w 0x8[r29],r11
ram:00048f36  mov r10,r27
ram:00048f38  sub r11,r27
ram:00048f3a  br 0x00048f62
ram:00048f3c  LAB_ram_00048f3c: ld.bu 0x45[r29],r14
ram:00048f40  mulhi 0x3c,r14,r15
ram:00048f44  addi 0x1,r15,r27
ram:00048f48  jarl 0x00048e02,lp
ram:00048f4c  ld.w 0x4[r10],r6
ram:00048f50  mov 0x8,r7
ram:00048f52  jarl 0x0002ed06,lp
ram:00048f56  mov r27,r7
ram:00048f58  mov 0xcd094,r6
ram:00048f5e  jarl 0x0002ed62,lp
ram:00048f62  LAB_ram_00048f62: ld.bu 0x45[r29],r12
ram:00048f66  mulhi 0x3c,r12,r13
ram:00048f6a  cmp r13,r27
ram:00048f6c  bnc 0x00048ff8
ram:00048f6e  mov r29,r6
ram:00048f70  jarl 0x00049af6,lp
ram:00048f74  st.h r10,0x52[r29]
ram:00048f78  ld.h 0x52[r29],r26
ram:00048f7c  jarl 0x00048e02,lp
ram:00048f80  ld.w 0x4[r10],r6
ram:00048f84  mov 0x8,r7
ram:00048f86  jarl 0x0002ed06,lp
ram:00048f8a  mov r27,r7
ram:00048f8c  ld.bu 0x45[r29],r10
ram:00048f90  mulhi 0x3c,r10,r11
ram:00048f94  mov r11,r8
ram:00048f96  mov 0xcd0e0,r6
ram:00048f9c  jarl 0x0002ed62,lp
ram:00048fa0  ld.bu 0x46[r29],r16
ram:00048fa4  mulhi 0x64,r16,r17
ram:00048fa8  ld.h 0x52[r29],r15
ram:00048fac  cmp r15,r17
ram:00048fae  blt 0x00048fb4
ram:00048fb0  jr 0x000491d4
ram:00048fb4  LAB_ram_00048fb4: ld.bu 0x46[r29],r13
ram:00048fb8  mulhi 0x64,r13,r14
ram:00048fbc  mov r28,r12
ram:00048fbe  cmp r12,r14
ram:00048fc0  blt 0x00048fc6
ram:00048fc2  jr 0x000491d4
ram:00048fc6  LAB_ram_00048fc6: mov 0x1,r11
ram:00048fc8  st.b r11,0x50[r29]
ram:00048fcc  jarl 0x00048e02,lp
ram:00048fd0  ld.w 0x4[r10],r6
ram:00048fd4  mov 0x8,r7
ram:00048fd6  jarl 0x0002ed06,lp
ram:00048fda  ld.h 0x52[r29],r10
ram:00048fde  mov r10,r7
ram:00048fe0  ld.bu 0x46[r29],r16
ram:00048fe4  mulhi 0x64,r16,r17
ram:00048fe8  mov r17,r8
ram:00048fea  mov 0xcd134,r6
ram:00048ff0  jarl 0x0002ed62,lp
ram:00048ff4  jr 0x000491d4
ram:00048ff8  LAB_ram_00048ff8: st.h r28,0x52[r29]
ram:00048ffc  mov r28,r26
ram:00048ffe  jarl 0x00048e02,lp
ram:00049002  ld.w 0x4[r10],r6
ram:00049006  mov 0x8,r7
ram:00049008  jarl 0x0002ed06,lp
ram:0004900c  mov r27,r7
ram:0004900e  ld.bu 0x45[r29],r14
ram:00049012  mulhi 0x3c,r14,r15
ram:00049016  mov r15,r8
ram:00049018  mov 0xcd190,r6
ram:0004901e  jarl 0x0002ed62,lp
ram:00049022  ld.bu 0x46[r29],r13
ram:00049026  ld.bu 0x47[r29],r12
ram:0004902a  mov r13,r11
ram:0004902c  sub r12,r11
ram:0004902e  mov r11,r17
ram:00049030  mul 0x64,r17,r0
ram:00049034  mov r17,r10
ram:00049036  ld.h 0x52[r29],r16
ram:0004903a  cmp r16,r10
ram:0004903c  blt 0x00049042
ram:0004903e  jr 0x000491d4
ram:00049042  LAB_ram_00049042: mov 0x1,r15
ram:00049044  st.b r15,0x50[r29]
ram:00049048  jarl 0x00048e02,lp
ram:0004904c  ld.w 0x4[r10],r6
ram:00049050  mov 0x8,r7
ram:00049052  jarl 0x0002ed06,lp
ram:00049056  ld.h 0x52[r29],r14
ram:0004905a  mov r14,r7
ram:0004905c  ld.bu 0x46[r29],r13
ram:00049060  ld.bu 0x47[r29],r12
ram:00049064  mov r13,r11
ram:00049066  sub r12,r11
ram:00049068  mov r11,r17
ram:0004906a  mul 0x64,r17,r0
ram:0004906e  mov r17,r10
ram:00049070  mov r10,r8
ram:00049072  mov 0xcd1e4,r6
ram:00049078  jarl 0x0002ed62,lp
ram:0004907c  jr 0x000491d4
ram:00049080  LAB_ram_00049080: mov r29,r6
ram:00049082  jarl 0x00049ccc,lp
ram:00049086  st.h r10,0x52[r29]
ram:0004908a  ld.h 0x52[r29],r16
ram:0004908e  mov r28,r15
ram:00049090  mov r16,r10
ram:00049092  sub r15,r10
ram:00049094  mov r10,r13
ram:00049096  sar 0x1f,r13
ram:00049098  mov r10,r14
ram:0004909a  xor r13,r14
ram:0004909c  sub r13,r14
ram:0004909e  mov r14,r12
ram:000490a0  sxh r12
ram:000490a2  mov r12,r10
ram:000490a4  mov r10,r11
ram:000490a6  ld.hu 0x4a[r29],r10
ram:000490aa  cmp r10,r11
ram:000490ac  blt 0x000490b8
ram:000490ae  mov r29,r6
ram:000490b0  jarl 0x000492b0,lp
ram:000490b4  st.w r10,0x5c[r29]
ram:000490b8  LAB_ram_000490b8: ld.bu 0x50[r29],r17
ram:000490bc  cmp r0,r17
ram:000490be  bne 0x00049156
ram:000490c0  mov r28,r16
ram:000490c2  ld.bu 0x46[r29],r15
ram:000490c6  ld.bu 0x48[r29],r14
ram:000490ca  mov r15,r13
ram:000490cc  sub r14,r13
ram:000490ce  mov r13,r11
ram:000490d0  mul 0x64,r11,r0
ram:000490d4  mov r11,r12
ram:000490d6  cmp r12,r16
ram:000490d8  ble 0x000491c4
ram:000490da  mov r29,r6
ram:000490dc  jarl 0x000492b0,lp
ram:000490e0  ld.w 0x5c[r29],r11
ram:000490e4  sub r11,r10
ram:000490e6  ld.hu 0x4c[r29],r11
ram:000490ea  cmp r11,r10
ram:000490ec  bh 0x00049102
ram:000490ee  mov r29,r6
ram:000490f0  jarl 0x000492b0,lp
ram:000490f4  ld.w 0x58[r29],r11
ram:000490f8  sub r11,r10
ram:000490fa  ld.hu 0x4c[r29],r11
ram:000490fe  cmp r11,r10
ram:00049100  bnh 0x000491c4
ram:00049102  LAB_ram_00049102: mov 0x1,r10
ram:00049104  st.b r10,0x50[r29]
ram:00049108  movhi 0x104,r0,r17
ram:0004910c  ld.w 0x5470[r17],r17
ram:00049110  cmp r0,r17
ram:00049112  bne 0x00049128
ram:00049114  mov 0x1,r16
ram:00049116  movhi 0x104,r0,r1
ram:0004911a  st.w r16,0x5470[r1]
ram:0004911e  mov 0x1045474,r6
ram:00049124  jarl 0x00048dde,lp
ram:00049128  LAB_ram_00049128: mov 0x1045474,r6
ram:0004912e  jarl 0x00048d7c,lp
ram:00049132  jarl 0x00048e02,lp
ram:00049136  ld.w 0x4[r10],r6
ram:0004913a  mov 0x8,r7
ram:0004913c  jarl 0x0002ed06,lp
ram:00049140  ld.h 0x52[r29],r15
ram:00049144  mov r15,r7
ram:00049146  mov r28,r14
ram:00049148  mov r14,r8
ram:0004914a  mov 0xcd240,r6
ram:00049150  jarl 0x0002ed62,lp
ram:00049154  br 0x000491c4
ram:00049156  LAB_ram_00049156: movhi 0x104,r0,r13
ram:0004915a  ld.w 0x5470[r13],r13
ram:0004915e  cmp r0,r13
ram:00049160  bne 0x00049176
ram:00049162  mov 0x1,r12
ram:00049164  movhi 0x104,r0,r1
ram:00049168  st.w r12,0x5470[r1]
ram:0004916c  mov 0x1045474,r6
ram:00049172  jarl 0x00048dde,lp
ram:00049176  LAB_ram_00049176: mov 0x1045474,r10
ram:0004917c  ld.bu 0x16[r10],r11
ram:00049180  cmp r0,r11
ram:00049182  be 0x000491c4
ram:00049184  st.b r0,0x50[r29]
ram:00049188  st.h r28,0x54[r29]
ram:0004918c  mov r29,r6
ram:0004918e  jarl 0x000492b0,lp
ram:00049192  st.w r10,0x58[r29]
ram:00049196  ld.w 0x58[r29],r10
ram:0004919a  st.w r10,0x5c[r29]
ram:0004919e  st.h r28,0x52[r29]
ram:000491a2  jarl 0x00048e02,lp
ram:000491a6  ld.w 0x4[r10],r6
ram:000491aa  mov 0x8,r7
ram:000491ac  jarl 0x0002ed06,lp
ram:000491b0  ld.h 0x52[r29],r17
ram:000491b4  mov r17,r7
ram:000491b6  mov r28,r16
ram:000491b8  mov r16,r8
ram:000491ba  mov 0xcd290,r6
ram:000491c0  jarl 0x0002ed62,lp
ram:000491c4  LAB_ram_000491c4: ld.bu 0x50[r29],r15
ram:000491c8  cmp r0,r15
ram:000491ca  be 0x000491d0
ram:000491cc  mov r28,r26
ram:000491ce  br 0x000491d4
ram:000491d0  LAB_ram_000491d0: ld.h 0x52[r29],r26
ram:000491d4  LAB_ram_000491d4: ld.h 0x52[r29],r14
ram:000491d8  st.h r14,0x4[r29]
ram:000491dc  st.h r28,0x6[r29]
ram:000491e0  mov r29,r6
ram:000491e2  jarl 0x000492b0,lp
ram:000491e6  st.w r10,0x8[r29]
ram:000491ea  mov r29,r6
ram:000491ec  jarl 0x00049a4a,lp
ram:000491f0  mov 0xcced4,r13
ram:000491f6  st.w r13,0x0[sp]
ram:000491fa  mov 0xcceec,r12
ram:00049200  st.w r12,0x0[sp]
ram:00049204  st.h r26,0x4[sp]
ram:00049208  jarl 0x00048e02,lp
ram:0004920c  mov r10,r6
ram:0004920e  movea 0x0,sp,r7
ram:00049212  jarl 0x000435e8,lp
ram:00049216  br 0x00049238
ram:00049218  LAB_ram_00049218: movea 0x7fff,r0,r11
ram:0004921c  st.h r11,0x52[r29]
ram:00049220  jarl 0x00048e02,lp
ram:00049224  ld.w 0x4[r10],r6
ram:00049228  mov 0x2,r7
ram:0004922a  jarl 0x0002ed06,lp
ram:0004922e  mov 0xccfe4,r6
ram:00049234  jarl 0x0002ed62,lp
ram:00049238  LAB_ram_00049238: ld.w 0x18[sp],lp
ram:0004923c  ld.w 0x8[sp],r29
ram:00049240  ld.w 0xc[sp],r28
ram:00049244  ld.w 0x10[sp],r27
ram:00049248  ld.w 0x14[sp],r26
ram:0004924c  addi 0x1c,sp,sp
ram:00049250  jmp [lp]
*/
