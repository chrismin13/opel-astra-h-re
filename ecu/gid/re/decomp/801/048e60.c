// FUN_ram_00048e60 @ ram:00048e60  (1000 bytes)

void FUN_ram_00048e60(char *param_1)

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
  
  iVar4 = FUN_ram_00049afa(param_1);
  if (*param_1 != '\0') {
    uVar2 = FUN_ram_00049afa(param_1);
    *(undefined2 *)(param_1 + 0x54) = uVar2;
    uVar5 = FUN_ram_000492a6(param_1);
    *(undefined4 *)(param_1 + 0x58) = uVar5;
    uVar5 = FUN_ram_000492a6(param_1);
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
  }
  uVar2 = (undefined2)iVar4;
  if (*(short *)(param_1 + 0x54) < iVar4) {
    *(undefined2 *)(param_1 + 0x54) = uVar2;
  }
  if (iVar4 < *(short *)(param_1 + 0x54) + -100) {
    iVar6 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
    log_printf("HeaterModel: TLCD_Average is not monotonically increasing. Measured TLCD_Average is %d and peak TLCD_Average is %d (margin %d)"
               ,iVar4,(int)*(short *)(param_1 + 0x54),100);
    uVar5 = FUN_ram_000492a6(param_1);
    *(undefined4 *)(param_1 + 0x58) = uVar5;
    *(undefined2 *)(param_1 + 0x54) = uVar2;
  }
  if (iVar4 == 0x7fff) {
    param_1[0x52] = -1;
    param_1[0x53] = '\x7f';
    iVar4 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),2);
    log_printf("Error in LCD average temp, model not calculated");
  }
  else {
    iVar6 = iVar4;
    if (*param_1 == '\0') {
      uVar3 = FUN_ram_00049cee(param_1);
      *(undefined2 *)(param_1 + 0x52) = uVar3;
      uVar1 = (ushort)(*(short *)(param_1 + 0x52) - iVar4 >> 0x1f);
      if ((int)(uint)*(ushort *)(param_1 + 0x4a) <=
          (int)(short)(((ushort)(*(short *)(param_1 + 0x52) - iVar4) ^ uVar1) - uVar1)) {
        uVar5 = FUN_ram_000492a6(param_1);
        *(undefined4 *)(param_1 + 0x5c) = uVar5;
      }
      if (param_1[0x50] == '\0') {
        if (((int)(((uint)(byte)param_1[0x46] - (uint)(byte)param_1[0x48]) * 100) < iVar4) &&
           ((iVar8 = FUN_ram_000492a6(param_1),
            (uint)*(ushort *)(param_1 + 0x4c) < (uint)(iVar8 - *(int *)(param_1 + 0x5c)) ||
            (iVar8 = FUN_ram_000492a6(param_1),
            (uint)*(ushort *)(param_1 + 0x4c) < (uint)(iVar8 - *(int *)(param_1 + 0x58)))))) {
          param_1[0x50] = '\x01';
          if (DAT_ram_01045d9c == 0) {
            DAT_ram_01045d9c = 1;
            FUN_ram_00048dd4(&DAT_ram_01045da0);
          }
          FUN_ram_00048d72(&DAT_ram_01045da0);
          iVar8 = FUN_ram_00048df8();
          FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),8);
          log_printf("HeaterModel Thermal Equilibrium @ Heater Model temp %d and Lcd Average temp %d "
                     ,(int)*(short *)(param_1 + 0x52),iVar4);
        }
      }
      else {
        if (DAT_ram_01045d9c == 0) {
          DAT_ram_01045d9c = 1;
          FUN_ram_00048dd4(&DAT_ram_01045da0);
        }
        if (DAT_ram_01045db6 != '\0') {
          param_1[0x50] = '\0';
          *(undefined2 *)(param_1 + 0x54) = uVar2;
          uVar5 = FUN_ram_000492a6(param_1);
          *(undefined4 *)(param_1 + 0x58) = uVar5;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
          *(undefined2 *)(param_1 + 0x52) = uVar2;
          iVar8 = FUN_ram_00048df8();
          FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),8);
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
      uVar7 = FUN_ram_000492a6(param_1);
      if (uVar7 < *(uint *)(param_1 + 8)) {
        uVar7 = (uint)(byte)param_1[0x45] * 0x3c + 1;
        iVar8 = FUN_ram_00048df8();
        FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),8);
        log_printf("HeaterModel first run: Time since last break is negative. Using value %u",uVar7)
        ;
      }
      else {
        iVar8 = FUN_ram_000492a6(param_1);
        uVar7 = iVar8 - *(int *)(param_1 + 8);
      }
      if (uVar7 < (uint)(byte)param_1[0x45] * 0x3c) {
        uVar3 = FUN_ram_00049b18(param_1);
        *(undefined2 *)(param_1 + 0x52) = uVar3;
        iVar6 = (int)*(short *)(param_1 + 0x52);
        iVar8 = FUN_ram_00048df8();
        FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),8);
        log_printf("HeaterModel first run: Time since last break: %u < %u seconds. Using formula 7.2."
                   ,uVar7,(uint)(byte)param_1[0x45] * 0x3c);
        if (((int)((uint)(byte)param_1[0x46] * 100) < (int)*(short *)(param_1 + 0x52)) &&
           ((int)((uint)(byte)param_1[0x46] * 100) < iVar4)) {
          param_1[0x50] = '\x01';
          iVar4 = FUN_ram_00048df8();
          FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
          log_printf("HeaterModel first run: Thermal Equilibrium since startup temp (%d) > heaterSwitchOff (%d)"
                     ,(int)*(short *)(param_1 + 0x52),(uint)(byte)param_1[0x46] * 100);
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x52) = uVar2;
        iVar4 = FUN_ram_00048df8();
        FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
        log_printf("HeaterModel first run: Time since last break: %u > %u seconds. Using average temp"
                   ,uVar7,(uint)(byte)param_1[0x45] * 0x3c);
        if ((int)(((uint)(byte)param_1[0x46] - (uint)(byte)param_1[0x47]) * 100) <
            (int)*(short *)(param_1 + 0x52)) {
          param_1[0x50] = '\x01';
          iVar4 = FUN_ram_00048df8();
          FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
          log_printf("HeaterModel first run: Thermal Equilibrium since startup temp (%d) > heaterSwitchOn (%d)"
                     ,(int)*(short *)(param_1 + 0x52),
                     ((uint)(byte)param_1[0x46] - (uint)(byte)param_1[0x47]) * 100);
        }
      }
    }
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 0x52);
    *(undefined2 *)(param_1 + 6) = uVar2;
    uVar5 = FUN_ram_000492a6(param_1);
    *(undefined4 *)(param_1 + 8) = uVar5;
    FUN_ram_00049a56(param_1);
    local_1c = &DAT_ram_000cdea4;
    uStack_18 = (undefined2)iVar6;
    uVar5 = FUN_ram_00048df8();
    FUN_ram_00043498(uVar5,&local_1c);
  }
  return;
}


/* ---- disassembly ----
ram:00048e60  addi -0x1c,sp,sp
ram:00048e64  st.w lp,0x18[sp]
ram:00048e68  st.w r26,0x14[sp]
ram:00048e6c  st.w r27,0x10[sp]
ram:00048e70  st.w r28,0xc[sp]
ram:00048e74  st.w r29,0x8[sp]
ram:00048e78  mov r6,r29
ram:00048e7a  mov r29,r6
ram:00048e7c  jarl 0x00049afa,lp
ram:00048e80  mov r10,r28
ram:00048e82  ld.bu 0x0[r29],r17
ram:00048e86  cmp r0,r17
ram:00048e88  be 0x00048ea8
ram:00048e8a  mov r29,r6
ram:00048e8c  jarl 0x00049afa,lp
ram:00048e90  st.h r10,0x54[r29]
ram:00048e94  mov r29,r6
ram:00048e96  jarl 0x000492a6,lp
ram:00048e9a  st.w r10,0x58[r29]
ram:00048e9e  mov r29,r6
ram:00048ea0  jarl 0x000492a6,lp
ram:00048ea4  st.w r10,0x5c[r29]
ram:00048ea8  LAB_ram_00048ea8: mov r28,r16
ram:00048eaa  ld.h 0x54[r29],r15
ram:00048eae  cmp r15,r16
ram:00048eb0  ble 0x00048eb6
ram:00048eb2  st.h r28,0x54[r29]
ram:00048eb6  LAB_ram_00048eb6: mov r28,r14
ram:00048eb8  ld.h 0x54[r29],r13
ram:00048ebc  addi -0x64,r13,r12
ram:00048ec0  cmp r12,r14
ram:00048ec2  bge 0x00048ef8
ram:00048ec4  jarl 0x00048df8,lp
ram:00048ec8  ld.w 0x4[r10],r6
ram:00048ecc  mov 0x8,r7
ram:00048ece  jarl 0x0002ea64,lp
ram:00048ed2  mov r28,r11
ram:00048ed4  mov r11,r7
ram:00048ed6  ld.h 0x54[r29],r10
ram:00048eda  mov r10,r8
ram:00048edc  mov 0xcdfcc,r6
ram:00048ee2  movea 0x64,r0,r9
ram:00048ee6  jarl 0x0002eac0,lp
ram:00048eea  mov r29,r6
ram:00048eec  jarl 0x000492a6,lp
ram:00048ef0  st.w r10,0x58[r29]
ram:00048ef4  st.h r28,0x54[r29]
ram:00048ef8  LAB_ram_00048ef8: mov r28,r17
ram:00048efa  addi -0x7fff,r17,r0
ram:00048efe  bne 0x00048f04
ram:00048f00  jr 0x0004920e
ram:00048f04  LAB_ram_00048f04: ld.bu 0x0[r29],r16
ram:00048f08  cmp r0,r16
ram:00048f0a  bne 0x00048f10
ram:00048f0c  jr 0x00049076
ram:00048f10  LAB_ram_00048f10: st.b r0,0x0[r29]
ram:00048f14  mov r29,r6
ram:00048f16  jarl 0x000492a6,lp
ram:00048f1a  ld.w 0x8[r29],r11
ram:00048f1e  cmp r11,r10
ram:00048f20  bc 0x00048f32
ram:00048f22  mov r29,r6
ram:00048f24  jarl 0x000492a6,lp
ram:00048f28  ld.w 0x8[r29],r11
ram:00048f2c  mov r10,r27
ram:00048f2e  sub r11,r27
ram:00048f30  br 0x00048f58
ram:00048f32  LAB_ram_00048f32: ld.bu 0x45[r29],r14
ram:00048f36  mulhi 0x3c,r14,r15
ram:00048f3a  addi 0x1,r15,r27
ram:00048f3e  jarl 0x00048df8,lp
ram:00048f42  ld.w 0x4[r10],r6
ram:00048f46  mov 0x8,r7
ram:00048f48  jarl 0x0002ea64,lp
ram:00048f4c  mov r27,r7
ram:00048f4e  mov 0xce04c,r6
ram:00048f54  jarl 0x0002eac0,lp
ram:00048f58  LAB_ram_00048f58: ld.bu 0x45[r29],r12
ram:00048f5c  mulhi 0x3c,r12,r13
ram:00048f60  cmp r13,r27
ram:00048f62  bnc 0x00048fee
ram:00048f64  mov r29,r6
ram:00048f66  jarl 0x00049b18,lp
ram:00048f6a  st.h r10,0x52[r29]
ram:00048f6e  ld.h 0x52[r29],r26
ram:00048f72  jarl 0x00048df8,lp
ram:00048f76  ld.w 0x4[r10],r6
ram:00048f7a  mov 0x8,r7
ram:00048f7c  jarl 0x0002ea64,lp
ram:00048f80  mov r27,r7
ram:00048f82  ld.bu 0x45[r29],r10
ram:00048f86  mulhi 0x3c,r10,r11
ram:00048f8a  mov r11,r8
ram:00048f8c  mov 0xce098,r6
ram:00048f92  jarl 0x0002eac0,lp
ram:00048f96  ld.bu 0x46[r29],r16
ram:00048f9a  mulhi 0x64,r16,r17
ram:00048f9e  ld.h 0x52[r29],r15
ram:00048fa2  cmp r15,r17
ram:00048fa4  blt 0x00048faa
ram:00048fa6  jr 0x000491ca
ram:00048faa  LAB_ram_00048faa: ld.bu 0x46[r29],r13
ram:00048fae  mulhi 0x64,r13,r14
ram:00048fb2  mov r28,r12
ram:00048fb4  cmp r12,r14
ram:00048fb6  blt 0x00048fbc
ram:00048fb8  jr 0x000491ca
ram:00048fbc  LAB_ram_00048fbc: mov 0x1,r11
ram:00048fbe  st.b r11,0x50[r29]
ram:00048fc2  jarl 0x00048df8,lp
ram:00048fc6  ld.w 0x4[r10],r6
ram:00048fca  mov 0x8,r7
ram:00048fcc  jarl 0x0002ea64,lp
ram:00048fd0  ld.h 0x52[r29],r10
ram:00048fd4  mov r10,r7
ram:00048fd6  ld.bu 0x46[r29],r16
ram:00048fda  mulhi 0x64,r16,r17
ram:00048fde  mov r17,r8
ram:00048fe0  mov 0xce0ec,r6
ram:00048fe6  jarl 0x0002eac0,lp
ram:00048fea  jr 0x000491ca
ram:00048fee  LAB_ram_00048fee: st.h r28,0x52[r29]
ram:00048ff2  mov r28,r26
ram:00048ff4  jarl 0x00048df8,lp
ram:00048ff8  ld.w 0x4[r10],r6
ram:00048ffc  mov 0x8,r7
ram:00048ffe  jarl 0x0002ea64,lp
ram:00049002  mov r27,r7
ram:00049004  ld.bu 0x45[r29],r14
ram:00049008  mulhi 0x3c,r14,r15
ram:0004900c  mov r15,r8
ram:0004900e  mov 0xce148,r6
ram:00049014  jarl 0x0002eac0,lp
ram:00049018  ld.bu 0x46[r29],r13
ram:0004901c  ld.bu 0x47[r29],r12
ram:00049020  mov r13,r11
ram:00049022  sub r12,r11
ram:00049024  mov r11,r17
ram:00049026  mul 0x64,r17,r0
ram:0004902a  mov r17,r10
ram:0004902c  ld.h 0x52[r29],r16
ram:00049030  cmp r16,r10
ram:00049032  blt 0x00049038
ram:00049034  jr 0x000491ca
ram:00049038  LAB_ram_00049038: mov 0x1,r15
ram:0004903a  st.b r15,0x50[r29]
ram:0004903e  jarl 0x00048df8,lp
ram:00049042  ld.w 0x4[r10],r6
ram:00049046  mov 0x8,r7
ram:00049048  jarl 0x0002ea64,lp
ram:0004904c  ld.h 0x52[r29],r14
ram:00049050  mov r14,r7
ram:00049052  ld.bu 0x46[r29],r13
ram:00049056  ld.bu 0x47[r29],r12
ram:0004905a  mov r13,r11
ram:0004905c  sub r12,r11
ram:0004905e  mov r11,r17
ram:00049060  mul 0x64,r17,r0
ram:00049064  mov r17,r10
ram:00049066  mov r10,r8
ram:00049068  mov 0xce19c,r6
ram:0004906e  jarl 0x0002eac0,lp
ram:00049072  jr 0x000491ca
ram:00049076  LAB_ram_00049076: mov r29,r6
ram:00049078  jarl 0x00049cee,lp
ram:0004907c  st.h r10,0x52[r29]
ram:00049080  ld.h 0x52[r29],r16
ram:00049084  mov r28,r15
ram:00049086  mov r16,r10
ram:00049088  sub r15,r10
ram:0004908a  mov r10,r13
ram:0004908c  sar 0x1f,r13
ram:0004908e  mov r10,r14
ram:00049090  xor r13,r14
ram:00049092  sub r13,r14
ram:00049094  mov r14,r12
ram:00049096  sxh r12
ram:00049098  mov r12,r10
ram:0004909a  mov r10,r11
ram:0004909c  ld.hu 0x4a[r29],r10
ram:000490a0  cmp r10,r11
ram:000490a2  blt 0x000490ae
ram:000490a4  mov r29,r6
ram:000490a6  jarl 0x000492a6,lp
ram:000490aa  st.w r10,0x5c[r29]
ram:000490ae  LAB_ram_000490ae: ld.bu 0x50[r29],r17
ram:000490b2  cmp r0,r17
ram:000490b4  bne 0x0004914c
ram:000490b6  mov r28,r16
ram:000490b8  ld.bu 0x46[r29],r15
ram:000490bc  ld.bu 0x48[r29],r14
ram:000490c0  mov r15,r13
ram:000490c2  sub r14,r13
ram:000490c4  mov r13,r11
ram:000490c6  mul 0x64,r11,r0
ram:000490ca  mov r11,r12
ram:000490cc  cmp r12,r16
ram:000490ce  ble 0x000491ba
ram:000490d0  mov r29,r6
ram:000490d2  jarl 0x000492a6,lp
ram:000490d6  ld.w 0x5c[r29],r11
ram:000490da  sub r11,r10
ram:000490dc  ld.hu 0x4c[r29],r11
ram:000490e0  cmp r11,r10
ram:000490e2  bh 0x000490f8
ram:000490e4  mov r29,r6
ram:000490e6  jarl 0x000492a6,lp
ram:000490ea  ld.w 0x58[r29],r11
ram:000490ee  sub r11,r10
ram:000490f0  ld.hu 0x4c[r29],r11
ram:000490f4  cmp r11,r10
ram:000490f6  bnh 0x000491ba
ram:000490f8  LAB_ram_000490f8: mov 0x1,r10
ram:000490fa  st.b r10,0x50[r29]
ram:000490fe  movhi 0x104,r0,r17
ram:00049102  ld.w 0x5d9c[r17],r17
ram:00049106  cmp r0,r17
ram:00049108  bne 0x0004911e
ram:0004910a  mov 0x1,r16
ram:0004910c  movhi 0x104,r0,r1
ram:00049110  st.w r16,0x5d9c[r1]
ram:00049114  mov 0x1045da0,r6
ram:0004911a  jarl 0x00048dd4,lp
ram:0004911e  LAB_ram_0004911e: mov 0x1045da0,r6
ram:00049124  jarl 0x00048d72,lp
ram:00049128  jarl 0x00048df8,lp
ram:0004912c  ld.w 0x4[r10],r6
ram:00049130  mov 0x8,r7
ram:00049132  jarl 0x0002ea64,lp
ram:00049136  ld.h 0x52[r29],r15
ram:0004913a  mov r15,r7
ram:0004913c  mov r28,r14
ram:0004913e  mov r14,r8
ram:00049140  mov 0xce1f8,r6
ram:00049146  jarl 0x0002eac0,lp
ram:0004914a  br 0x000491ba
ram:0004914c  LAB_ram_0004914c: movhi 0x104,r0,r13
ram:00049150  ld.w 0x5d9c[r13],r13
ram:00049154  cmp r0,r13
ram:00049156  bne 0x0004916c
ram:00049158  mov 0x1,r12
ram:0004915a  movhi 0x104,r0,r1
ram:0004915e  st.w r12,0x5d9c[r1]
ram:00049162  mov 0x1045da0,r6
ram:00049168  jarl 0x00048dd4,lp
ram:0004916c  LAB_ram_0004916c: mov 0x1045da0,r10
ram:00049172  ld.bu 0x16[r10],r11
ram:00049176  cmp r0,r11
ram:00049178  be 0x000491ba
ram:0004917a  st.b r0,0x50[r29]
ram:0004917e  st.h r28,0x54[r29]
ram:00049182  mov r29,r6
ram:00049184  jarl 0x000492a6,lp
ram:00049188  st.w r10,0x58[r29]
ram:0004918c  ld.w 0x58[r29],r10
ram:00049190  st.w r10,0x5c[r29]
ram:00049194  st.h r28,0x52[r29]
ram:00049198  jarl 0x00048df8,lp
ram:0004919c  ld.w 0x4[r10],r6
ram:000491a0  mov 0x8,r7
ram:000491a2  jarl 0x0002ea64,lp
ram:000491a6  ld.h 0x52[r29],r17
ram:000491aa  mov r17,r7
ram:000491ac  mov r28,r16
ram:000491ae  mov r16,r8
ram:000491b0  mov 0xce248,r6
ram:000491b6  jarl 0x0002eac0,lp
ram:000491ba  LAB_ram_000491ba: ld.bu 0x50[r29],r15
ram:000491be  cmp r0,r15
ram:000491c0  be 0x000491c6
ram:000491c2  mov r28,r26
ram:000491c4  br 0x000491ca
ram:000491c6  LAB_ram_000491c6: ld.h 0x52[r29],r26
ram:000491ca  LAB_ram_000491ca: ld.h 0x52[r29],r14
ram:000491ce  st.h r14,0x4[r29]
ram:000491d2  st.h r28,0x6[r29]
ram:000491d6  mov r29,r6
ram:000491d8  jarl 0x000492a6,lp
ram:000491dc  st.w r10,0x8[r29]
ram:000491e0  mov r29,r6
ram:000491e2  jarl 0x00049a56,lp
ram:000491e6  mov 0xcde8c,r13
ram:000491ec  st.w r13,0x0[sp]
ram:000491f0  mov 0xcdea4,r12
ram:000491f6  st.w r12,0x0[sp]
ram:000491fa  st.h r26,0x4[sp]
ram:000491fe  jarl 0x00048df8,lp
ram:00049202  mov r10,r6
ram:00049204  movea 0x0,sp,r7
ram:00049208  jarl 0x00043498,lp
ram:0004920c  br 0x0004922e
ram:0004920e  LAB_ram_0004920e: movea 0x7fff,r0,r11
ram:00049212  st.h r11,0x52[r29]
ram:00049216  jarl 0x00048df8,lp
ram:0004921a  ld.w 0x4[r10],r6
ram:0004921e  mov 0x2,r7
ram:00049220  jarl 0x0002ea64,lp
ram:00049224  mov 0xcdf9c,r6
ram:0004922a  jarl 0x0002eac0,lp
ram:0004922e  LAB_ram_0004922e: ld.w 0x18[sp],lp
ram:00049232  ld.w 0x8[sp],r29
ram:00049236  ld.w 0xc[sp],r28
ram:0004923a  ld.w 0x10[sp],r27
ram:0004923e  ld.w 0x14[sp],r26
ram:00049242  addi 0x1c,sp,sp
ram:00049246  jmp [lp]
*/
