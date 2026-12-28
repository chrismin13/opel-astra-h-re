// FUN_ram_00045c90 @ ram:00045c90  (1720 bytes)

void FUN_ram_00045c90(undefined4 *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uStack_45;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  if (*(char *)(param_1 + 0x21) == '\0') {
    iVar8 = FUN_ram_00045af6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),1);
    log_printf("CLcdTempCalc object not initialised");
  }
  else {
    iVar8 = FUN_ram_000465c6(*param_1);
    iVar5 = FUN_ram_000465c6(param_1[2]);
    iVar6 = FUN_ram_00046954(*param_1);
    if ((iVar6 != 0) || (iVar6 = FUN_ram_00046954(param_1[2]), iVar6 != 0)) {
      *(undefined1 *)((int)param_1 + 0x1a) = 1;
    }
    bVar3 = true;
    if ((iVar8 != 3) && (iVar5 != 3)) {
      bVar3 = false;
    }
    uVar1 = DAT_ram_01044de0 / 1000;
    if (bVar3) {
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_1 + 6);
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_1 + 6);
      *(undefined1 *)((int)param_1 + 0x85) = 0;
      *(undefined1 *)((int)param_1 + 0x86) = 0;
      *(undefined1 *)((int)param_1 + 0x87) = 1;
    }
    else {
      if ((iVar8 == 2) || (iVar5 == 2)) {
        *(undefined1 *)(param_1 + 0x22) = 1;
      }
      else if (*(char *)(param_1 + 0x22) != '\0') {
        *(undefined1 *)(param_1 + 0x22) = 0;
        iVar8 = FUN_ram_00046516(param_1,0);
        iVar5 = FUN_ram_00046516(param_1,1);
        if (((iVar8 < -5000) || (iVar5 < -5000)) ||
           (uVar10 = iVar8 - iVar5 >> 0x1f, 2000 < (int)((iVar8 - iVar5 ^ uVar10) - uVar10))) {
          *(undefined1 *)((int)param_1 + 0x87) = 0;
          *(undefined1 *)((int)param_1 + 0x85) = 1;
          *(undefined1 *)((int)param_1 + 0x86) = 1;
          param_1[0x24] = uVar1;
          param_1[0x25] = uVar1;
          iVar6 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
          log_printf(
                    "CGidLcdTempCalc: Recovering from frozen AD values, but temperatures not valid:"
                    );
          iVar6 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
          log_printf("CGidLcdTempCalc: master: %d  slave: %d   masterLastValid: %d  slaveLastValid: %d"
                     ,iVar8,iVar5,(int)*(short *)((int)param_1 + 0x8a),
                     (int)*(short *)(param_1 + 0x23));
        }
        else {
          *(undefined1 *)((int)param_1 + 0x87) = 1;
          *(undefined1 *)((int)param_1 + 0x85) = 0;
          *(undefined1 *)((int)param_1 + 0x86) = 0;
          iVar6 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
          log_printf("CGidLcdTempCalc: Recovering from frozen AD values with valid temperatures:");
          iVar6 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
          log_printf("CGidLcdTempCalc: master: %d  slave: %d   masterLastValid: %d  slaveLastValid: %d"
                     ,iVar8,iVar5,(int)*(short *)((int)param_1 + 0x8a),
                     (int)*(short *)(param_1 + 0x23));
        }
      }
      if (*(char *)((int)param_1 + 0x87) == '\0') {
        iVar8 = FUN_ram_00046516(param_1,0);
        iVar5 = FUN_ram_00046516(param_1,1);
        uVar10 = iVar8 - *(short *)(param_1 + 0x26) >> 0x1f;
        if (400 < (int)((iVar8 - *(short *)(param_1 + 0x26) ^ uVar10) - uVar10)) {
          if (*(char *)((int)param_1 + 0x85) == '\0') {
            *(undefined2 *)((int)param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x26);
            iVar6 = FUN_ram_00045af6();
            FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),1);
            log_printf("CGidLcdTempCalc: Master gradient > 4 degrees/second. Freezing master temperature to %d"
                       ,(int)*(short *)((int)param_1 + 0x8a));
          }
          param_1[0x24] = uVar1;
          *(undefined1 *)((int)param_1 + 0x85) = 1;
        }
        uVar10 = iVar5 - *(short *)((int)param_1 + 0x9a);
        uVar9 = (int)uVar10 >> 0x1f;
        if (400 < (int)((uVar10 ^ uVar9) - uVar9)) {
          if (*(char *)((int)param_1 + 0x86) == '\0') {
            *(undefined2 *)(param_1 + 0x23) = *(undefined2 *)((int)param_1 + 0x9a);
            iVar6 = FUN_ram_00045af6();
            FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),1);
            log_printf("CGidLcdTempCalc: Slave gradient > 4 degree/second. Freezing slave temperature to %d"
                       ,(int)*(short *)(param_1 + 0x23));
          }
          param_1[0x25] = uVar1;
          *(undefined1 *)((int)param_1 + 0x86) = 1;
        }
        uVar10 = iVar8 - iVar5 >> 0x1f;
        if (2000 < (int)((iVar8 - iVar5 ^ uVar10) - uVar10)) {
          if (*(char *)((int)param_1 + 0x85) == '\0') {
            *(undefined2 *)((int)param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x26);
          }
          if (*(char *)((int)param_1 + 0x86) == '\0') {
            *(undefined2 *)(param_1 + 0x23) = *(undefined2 *)((int)param_1 + 0x9a);
          }
          if ((*(char *)((int)param_1 + 0x85) == '\0') || (*(char *)((int)param_1 + 0x86) == '\0'))
          {
            iVar6 = FUN_ram_00045af6();
            FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),1);
            log_printf("CGidLcdTempCalc: Max difference between master/slave exceeded. Freezing temperatures. Master: %d, Slave: %d"
                       ,(int)*(short *)((int)param_1 + 0x8a),(int)*(short *)(param_1 + 0x23));
          }
          param_1[0x24] = uVar1;
          param_1[0x25] = uVar1;
          *(undefined1 *)((int)param_1 + 0x85) = 1;
          *(undefined1 *)((int)param_1 + 0x86) = 1;
        }
        uVar4 = (undefined2)iVar8;
        *(undefined2 *)(param_1 + 0x26) = uVar4;
        uVar2 = (undefined2)iVar5;
        *(undefined2 *)((int)param_1 + 0x9a) = uVar2;
        if (0x1e < uVar1 - param_1[0x24]) {
          if (*(char *)((int)param_1 + 0x85) != '\0') {
            iVar6 = FUN_ram_00045af6();
            FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
            log_printf("CGidLcdTempCalc: Resetting frozen flag for master temperature at time %d",
                       uVar1);
          }
          *(undefined1 *)((int)param_1 + 0x85) = 0;
        }
        if (0x1e < uVar1 - param_1[0x25]) {
          if (*(char *)((int)param_1 + 0x86) != '\0') {
            iVar6 = FUN_ram_00045af6();
            FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),8);
            log_printf("CGidLcdTempCalc: Resetting frozen flag for slave temperature at time %d",
                       uVar1);
          }
          *(undefined1 *)((int)param_1 + 0x86) = 0;
        }
        if (*(char *)((int)param_1 + 0x85) == '\0') {
          *(undefined2 *)(param_1 + 1) = uVar4;
          *(undefined2 *)((int)param_1 + 0x8a) = uVar4;
        }
        else {
          *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)param_1 + 0x8a);
          iVar6 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar6 + 4),2);
          log_printf("CGidLcdTempCalc: Current master temp: %d (overridden with %d) at time %d, timeDiff: %d"
                     ,iVar8,(int)*(short *)((int)param_1 + 0x8a),uVar1,uVar1 - param_1[0x24]);
        }
        if (*(char *)((int)param_1 + 0x86) == '\0') {
          *(undefined2 *)(param_1 + 3) = uVar2;
          *(undefined2 *)(param_1 + 0x23) = uVar2;
        }
        else {
          *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_1 + 0x23);
          iVar8 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),2);
          log_printf("CGidLcdTempCalc: Current slave temp: %d (overridden with %d) at time %d, timeDiff: %d"
                     ,iVar5,(int)*(short *)(param_1 + 0x23),uVar1,uVar1 - param_1[0x25]);
        }
      }
      else {
        uVar4 = FUN_ram_00046516(param_1,0);
        *(undefined2 *)(param_1 + 1) = uVar4;
        uVar4 = FUN_ram_00046516(param_1,1);
        *(undefined2 *)(param_1 + 3) = uVar4;
        if (*(char *)((int)param_1 + 0x87) != '\0') {
          iVar8 = FUN_ram_00045af6();
          FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),8);
          log_printf("EMC error countdown (EMC error handling currently disabled): %d",
                     *(undefined1 *)((int)param_1 + 0x87));
          *(char *)((int)param_1 + 0x87) = *(char *)((int)param_1 + 0x87) + -1;
          if (*(char *)((int)param_1 + 0x87) == '\0') {
            iVar8 = FUN_ram_00045af6();
            FUN_ram_0002ed06(*(undefined4 *)(iVar8 + 4),8);
            log_printf("EMC error handling is now enabled!");
          }
        }
        *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 1);
        *(undefined2 *)((int)param_1 + 0x9a) = *(undefined2 *)(param_1 + 3);
      }
    }
    uStack_18 = *(undefined2 *)(param_1 + 1);
    puStack_20 = &DAT_ram_000cbb94;
    uStack_1c = 0;
    uVar7 = FUN_ram_00045af6();
    FUN_ram_000435e8(uVar7,&puStack_20);
    FUN_ram_000468a0(*param_1,&uStack_45);
    puStack_2c = &DAT_ram_000cbb4c;
    uStack_28 = 0;
    puStack_24 = &uStack_45;
    uVar7 = FUN_ram_00045af6();
    FUN_ram_000435e8(uVar7,&puStack_2c);
    uStack_30 = *(undefined2 *)(param_1 + 3);
    puStack_38 = &DAT_ram_000cbb94;
    uStack_34 = 1;
    uVar7 = FUN_ram_00045af6();
    FUN_ram_000435e8(uVar7,&puStack_38);
    FUN_ram_000468a0(param_1[2],&uStack_45);
    puStack_44 = &DAT_ram_000cbb4c;
    uStack_40 = 1;
    puStack_3c = &uStack_45;
    uVar7 = FUN_ram_00045af6();
    FUN_ram_000435e8(uVar7,&puStack_44);
  }
  return;
}


/* ---- disassembly ----
ram:00045c90  addi -0x4c,sp,sp
ram:00045c94  st.w lp,0x48[sp]
ram:00045c98  st.w r26,0x44[sp]
ram:00045c9c  st.w r27,0x40[sp]
ram:00045ca0  st.w r28,0x3c[sp]
ram:00045ca4  st.w r29,0x38[sp]
ram:00045ca8  mov r6,r29
ram:00045caa  ld.bu 0x84[r29],r17
ram:00045cae  cmp r0,r17
ram:00045cb0  bne 0x00045cb6
ram:00045cb2  jr 0x00046316
ram:00045cb6  LAB_ram_00045cb6: ld.w 0x0[r29],r6
ram:00045cba  jarl 0x000465c6,lp
ram:00045cbe  mov r10,r28
ram:00045cc0  addi 0x8,r29,r16
ram:00045cc4  ld.w 0x0[r16],r6
ram:00045cc8  jarl 0x000465c6,lp
ram:00045ccc  mov r10,r27
ram:00045cce  ld.w 0x0[r29],r6
ram:00045cd2  jarl 0x00046954,lp
ram:00045cd6  cmp r0,r10
ram:00045cd8  bne 0x00045cea
ram:00045cda  addi 0x8,r29,r15
ram:00045cde  ld.w 0x0[r15],r6
ram:00045ce2  jarl 0x00046954,lp
ram:00045ce6  cmp r0,r10
ram:00045ce8  be 0x00045cf0
ram:00045cea  LAB_ram_00045cea: mov 0x1,r14
ram:00045cec  st.b r14,0x1a[r29]
ram:00045cf0  LAB_ram_00045cf0: mov 0x1,r10
ram:00045cf2  cmp 0x3,r28
ram:00045cf4  be 0x00045cfc
ram:00045cf6  cmp 0x3,r27
ram:00045cf8  be 0x00045cfc
ram:00045cfa  mov 0x0,r10
ram:00045cfc  LAB_ram_00045cfc: mov r10,r13
ram:00045cfe  zxb r13
ram:00045d00  mov r13,r10
ram:00045d02  cmp 0x2,r28
ram:00045d04  setfe r11
ram:00045d08  mov r11,r13
ram:00045d0a  cmp 0x2,r27
ram:00045d0c  setfe r11
ram:00045d10  mov r11,r14
ram:00045d12  movhi 0x104,r0,r12
ram:00045d16  ld.w 0x4de0[r12],r12
ram:00045d1a  mov r12,r28
ram:00045d1c  movea 0x3e8,r0,r11
ram:00045d20  divu r11,r28,r0
ram:00045d24  cmp r0,r10
ram:00045d26  be 0x00045d56
ram:00045d28  ld.h 0x18[r29],r17
ram:00045d2c  st.h r17,0x4[r29]
ram:00045d30  addi 0x8,r29,r16
ram:00045d34  ld.h 0x18[r29],r15
ram:00045d38  st.h r15,0x4[r16]
ram:00045d3c  st.b r0,0x85[r29]
ram:00045d40  movea 0x85,r29,r13
ram:00045d44  addi 0x1,r13,r14
ram:00045d48  st.b r0,0x0[r14]
ram:00045d4c  mov 0x1,r12
ram:00045d4e  st.b r12,0x87[r29]
ram:00045d52  jr 0x0004621c
ram:00045d56  LAB_ram_00045d56: mov r13,r11
ram:00045d58  cmp r0,r11
ram:00045d5a  bne 0x00045d62
ram:00045d5c  mov r14,r10
ram:00045d5e  cmp r0,r10
ram:00045d60  be 0x00045d6c
ram:00045d62  LAB_ram_00045d62: mov 0x1,r17
ram:00045d64  st.b r17,0x88[r29]
ram:00045d68  jr 0x00045e92
ram:00045d6c  LAB_ram_00045d6c: ld.bu 0x88[r29],r16
ram:00045d70  cmp r0,r16
ram:00045d72  bne 0x00045d78
ram:00045d74  jr 0x00045e92
ram:00045d78  LAB_ram_00045d78: st.b r0,0x88[r29]
ram:00045d7c  mov r29,r6
ram:00045d7e  mov 0x0,r7
ram:00045d80  jarl 0x00046516,lp
ram:00045d84  mov r10,r27
ram:00045d86  mov r29,r6
ram:00045d88  mov 0x1,r7
ram:00045d8a  jarl 0x00046516,lp
ram:00045d8e  mov r10,r26
ram:00045d90  mov r27,r15
ram:00045d92  addi 0x1388,r15,r0
ram:00045d96  blt 0x00045db6
ram:00045d98  mov r26,r14
ram:00045d9a  addi 0x1388,r14,r0
ram:00045d9e  blt 0x00045db6
ram:00045da0  mov r27,r13
ram:00045da2  mov r26,r12
ram:00045da4  mov r13,r11
ram:00045da6  sub r12,r11
ram:00045da8  mov r11,r10
ram:00045daa  sar 0x1f,r10
ram:00045dac  xor r10,r11
ram:00045dae  sub r10,r11
ram:00045db0  addi -0x7d0,r11,r0
ram:00045db4  ble 0x00045e2e
ram:00045db6  LAB_ram_00045db6: st.b r0,0x87[r29]
ram:00045dba  mov 0x1,r17
ram:00045dbc  st.b r17,0x85[r29]
ram:00045dc0  movea 0x85,r29,r15
ram:00045dc4  addi 0x1,r15,r16
ram:00045dc8  mov 0x1,r14
ram:00045dca  st.b r14,0x0[r16]
ram:00045dce  st.w r28,0x90[r29]
ram:00045dd2  movea 0x90,r29,r12
ram:00045dd6  addi 0x4,r12,r13
ram:00045dda  st.w r28,0x0[r13]
ram:00045dde  jarl 0x00045af6,lp
ram:00045de2  ld.w 0x4[r10],r6
ram:00045de6  mov 0x8,r7
ram:00045de8  jarl 0x0002ed06,lp
ram:00045dec  mov 0xcbc34,r6
ram:00045df2  jarl 0x0002ed62,lp
ram:00045df6  jarl 0x00045af6,lp
ram:00045dfa  ld.w 0x4[r10],r6
ram:00045dfe  mov 0x8,r7
ram:00045e00  jarl 0x0002ed06,lp
ram:00045e04  mov r27,r11
ram:00045e06  mov r11,r7
ram:00045e08  mov r26,r10
ram:00045e0a  mov r10,r8
ram:00045e0c  ld.h 0x8a[r29],r17
ram:00045e10  mov r17,r9
ram:00045e12  movea 0x8a,r29,r15
ram:00045e16  addi 0x2,r15,r16
ram:00045e1a  ld.h 0x0[r16],r14
ram:00045e1e  st.w r14,0x0[sp]
ram:00045e22  mov 0xcbc84,r6
ram:00045e28  jarl 0x0002ed62,lp
ram:00045e2c  br 0x00045e92
ram:00045e2e  LAB_ram_00045e2e: mov 0x1,r13
ram:00045e30  st.b r13,0x87[r29]
ram:00045e34  st.b r0,0x85[r29]
ram:00045e38  movea 0x85,r29,r11
ram:00045e3c  addi 0x1,r11,r12
ram:00045e40  st.b r0,0x0[r12]
ram:00045e44  jarl 0x00045af6,lp
ram:00045e48  ld.w 0x4[r10],r6
ram:00045e4c  mov 0x8,r7
ram:00045e4e  jarl 0x0002ed06,lp
ram:00045e52  mov 0xcbcd8,r6
ram:00045e58  jarl 0x0002ed62,lp
ram:00045e5c  jarl 0x00045af6,lp
ram:00045e60  ld.w 0x4[r10],r6
ram:00045e64  mov 0x8,r7
ram:00045e66  jarl 0x0002ed06,lp
ram:00045e6a  mov r27,r10
ram:00045e6c  mov r10,r7
ram:00045e6e  mov r26,r17
ram:00045e70  mov r17,r8
ram:00045e72  ld.h 0x8a[r29],r16
ram:00045e76  mov r16,r9
ram:00045e78  movea 0x8a,r29,r14
ram:00045e7c  addi 0x2,r14,r15
ram:00045e80  ld.h 0x0[r15],r13
ram:00045e84  st.w r13,0x0[sp]
ram:00045e88  mov 0xcbc84,r6
ram:00045e8e  jarl 0x0002ed62,lp
ram:00045e92  LAB_ram_00045e92: ld.bu 0x87[r29],r12
ram:00045e96  cmp r0,r12
ram:00045e98  bnh 0x00045f26
ram:00045e9a  mov r29,r6
ram:00045e9c  mov 0x0,r7
ram:00045e9e  jarl 0x00046516,lp
ram:00045ea2  st.h r10,0x4[r29]
ram:00045ea6  addi 0x8,r29,r28
ram:00045eaa  mov r29,r6
ram:00045eac  mov 0x1,r7
ram:00045eae  jarl 0x00046516,lp
ram:00045eb2  st.h r10,0x4[r28]
ram:00045eb6  ld.bu 0x87[r29],r11
ram:00045eba  cmp r0,r11
ram:00045ebc  bnh 0x00045f06
ram:00045ebe  jarl 0x00045af6,lp
ram:00045ec2  ld.w 0x4[r10],r6
ram:00045ec6  mov 0x8,r7
ram:00045ec8  jarl 0x0002ed06,lp
ram:00045ecc  ld.bu 0x87[r29],r10
ram:00045ed0  mov r10,r7
ram:00045ed2  mov 0xcbbac,r6
ram:00045ed8  jarl 0x0002ed62,lp
ram:00045edc  ld.bu 0x87[r29],r17
ram:00045ee0  add -0x1,r17
ram:00045ee2  st.b r17,0x87[r29]
ram:00045ee6  ld.bu 0x87[r29],r16
ram:00045eea  cmp r0,r16
ram:00045eec  bne 0x00045f06
ram:00045eee  jarl 0x00045af6,lp
ram:00045ef2  ld.w 0x4[r10],r6
ram:00045ef6  mov 0x8,r7
ram:00045ef8  jarl 0x0002ed06,lp
ram:00045efc  mov 0xcbc10,r6
ram:00045f02  jarl 0x0002ed62,lp
ram:00045f06  LAB_ram_00045f06: ld.h 0x4[r29],r15
ram:00045f0a  st.h r15,0x98[r29]
ram:00045f0e  movea 0x98,r29,r13
ram:00045f12  addi 0x2,r13,r14
ram:00045f16  addi 0x8,r29,r12
ram:00045f1a  ld.h 0x4[r12],r11
ram:00045f1e  st.h r11,0x0[r14]
ram:00045f22  jr 0x0004621c
ram:00045f26  LAB_ram_00045f26: mov r29,r6
ram:00045f28  mov 0x0,r7
ram:00045f2a  jarl 0x00046516,lp
ram:00045f2e  mov r10,r27
ram:00045f30  mov r29,r6
ram:00045f32  mov 0x1,r7
ram:00045f34  jarl 0x00046516,lp
ram:00045f38  mov r10,r26
ram:00045f3a  mov r27,r10
ram:00045f3c  ld.h 0x98[r29],r17
ram:00045f40  sub r17,r10
ram:00045f42  mov r10,r15
ram:00045f44  sar 0x1f,r15
ram:00045f46  mov r10,r16
ram:00045f48  xor r15,r16
ram:00045f4a  sub r15,r16
ram:00045f4c  addi -0x190,r16,r0
ram:00045f50  ble 0x00045f8a
ram:00045f52  ld.bu 0x85[r29],r14
ram:00045f56  cmp r0,r14
ram:00045f58  bne 0x00045f80
ram:00045f5a  ld.h 0x98[r29],r13
ram:00045f5e  st.h r13,0x8a[r29]
ram:00045f62  jarl 0x00045af6,lp
ram:00045f66  ld.w 0x4[r10],r6
ram:00045f6a  mov 0x1,r7
ram:00045f6c  jarl 0x0002ed06,lp
ram:00045f70  ld.h 0x8a[r29],r12
ram:00045f74  mov r12,r7
ram:00045f76  mov 0xcbd24,r6
ram:00045f7c  jarl 0x0002ed62,lp
ram:00045f80  LAB_ram_00045f80: st.w r28,0x90[r29]
ram:00045f84  mov 0x1,r11
ram:00045f86  st.b r11,0x85[r29]
ram:00045f8a  LAB_ram_00045f8a: mov r26,r10
ram:00045f8c  movea 0x98,r29,r16
ram:00045f90  addi 0x2,r16,r17
ram:00045f94  ld.h 0x0[r17],r15
ram:00045f98  sub r15,r10
ram:00045f9a  mov r10,r13
ram:00045f9c  sar 0x1f,r13
ram:00045f9e  mov r10,r14
ram:00045fa0  xor r13,r14
ram:00045fa2  sub r13,r14
ram:00045fa4  addi -0x190,r14,r0
ram:00045fa8  ble 0x00046012
ram:00045faa  movea 0x85,r29,r11
ram:00045fae  addi 0x1,r11,r12
ram:00045fb2  ld.bu 0x0[r12],r10
ram:00045fb6  cmp r0,r10
ram:00045fb8  bne 0x00045ff8
ram:00045fba  movea 0x8a,r29,r16
ram:00045fbe  addi 0x2,r16,r17
ram:00045fc2  movea 0x98,r29,r14
ram:00045fc6  addi 0x2,r14,r15
ram:00045fca  ld.h 0x0[r15],r13
ram:00045fce  st.h r13,0x0[r17]
ram:00045fd2  jarl 0x00045af6,lp
ram:00045fd6  ld.w 0x4[r10],r6
ram:00045fda  mov 0x1,r7
ram:00045fdc  jarl 0x0002ed06,lp
ram:00045fe0  movea 0x8a,r29,r11
ram:00045fe4  addi 0x2,r11,r12
ram:00045fe8  ld.h 0x0[r12],r10
ram:00045fec  mov r10,r7
ram:00045fee  mov 0xcbd7c,r6
ram:00045ff4  jarl 0x0002ed62,lp
ram:00045ff8  LAB_ram_00045ff8: movea 0x90,r29,r16
ram:00045ffc  addi 0x4,r16,r17
ram:00046000  st.w r28,0x0[r17]
ram:00046004  movea 0x85,r29,r14
ram:00046008  addi 0x1,r14,r15
ram:0004600c  mov 0x1,r13
ram:0004600e  st.b r13,0x0[r15]
ram:00046012  LAB_ram_00046012: mov r27,r12
ram:00046014  mov r26,r11
ram:00046016  mov r12,r10
ram:00046018  sub r11,r10
ram:0004601a  mov r10,r17
ram:0004601c  sar 0x1f,r17
ram:0004601e  xor r17,r10
ram:00046020  sub r17,r10
ram:00046022  addi -0x7d0,r10,r0
ram:00046026  ble 0x000460c8
ram:00046028  ld.bu 0x85[r29],r16
ram:0004602c  cmp r0,r16
ram:0004602e  bne 0x00046038
ram:00046030  ld.h 0x98[r29],r15
ram:00046034  st.h r15,0x8a[r29]
ram:00046038  LAB_ram_00046038: movea 0x85,r29,r13
ram:0004603c  addi 0x1,r13,r14
ram:00046040  ld.bu 0x0[r14],r12
ram:00046044  cmp r0,r12
ram:00046046  bne 0x00046060
ram:00046048  movea 0x8a,r29,r10
ram:0004604c  addi 0x2,r10,r11
ram:00046050  movea 0x98,r29,r16
ram:00046054  addi 0x2,r16,r17
ram:00046058  ld.h 0x0[r17],r15
ram:0004605c  st.h r15,0x0[r11]
ram:00046060  LAB_ram_00046060: ld.bu 0x85[r29],r14
ram:00046064  cmp r0,r14
ram:00046066  be 0x00046078
ram:00046068  movea 0x85,r29,r12
ram:0004606c  addi 0x1,r12,r13
ram:00046070  ld.bu 0x0[r13],r11
ram:00046074  cmp r0,r11
ram:00046076  bne 0x000460a4
ram:00046078  LAB_ram_00046078: jarl 0x00045af6,lp
ram:0004607c  ld.w 0x4[r10],r6
ram:00046080  mov 0x1,r7
ram:00046082  jarl 0x0002ed06,lp
ram:00046086  ld.h 0x8a[r29],r10
ram:0004608a  mov r10,r7
ram:0004608c  movea 0x8a,r29,r16
ram:00046090  addi 0x2,r16,r17
ram:00046094  ld.h 0x0[r17],r15
ram:00046098  mov r15,r8
ram:0004609a  mov 0xcbdd0,r6
ram:000460a0  jarl 0x0002ed62,lp
ram:000460a4  LAB_ram_000460a4: st.w r28,0x90[r29]
ram:000460a8  movea 0x90,r29,r13
ram:000460ac  addi 0x4,r13,r14
ram:000460b0  st.w r28,0x0[r14]
ram:000460b4  mov 0x1,r12
ram:000460b6  st.b r12,0x85[r29]
ram:000460ba  movea 0x85,r29,r10
ram:000460be  addi 0x1,r10,r11
ram:000460c2  mov 0x1,r17
ram:000460c4  st.b r17,0x0[r11]
ram:000460c8  LAB_ram_000460c8: st.h r27,0x98[r29]
ram:000460cc  movea 0x98,r29,r15
ram:000460d0  addi 0x2,r15,r16
ram:000460d4  st.h r26,0x0[r16]
ram:000460d8  ld.w 0x90[r29],r13
ram:000460dc  mov r28,r14
ram:000460de  sub r13,r14
ram:000460e0  addi -0x1f,r14,r0
ram:000460e4  bnc 0x0004610c
ram:000460e6  ld.bu 0x85[r29],r12
ram:000460ea  cmp r0,r12
ram:000460ec  be 0x00046108
ram:000460ee  jarl 0x00045af6,lp
ram:000460f2  ld.w 0x4[r10],r6
ram:000460f6  mov 0x8,r7
ram:000460f8  jarl 0x0002ed06,lp
ram:000460fc  mov r28,r7
ram:000460fe  mov 0xcbe3c,r6
ram:00046104  jarl 0x0002ed62,lp
ram:00046108  LAB_ram_00046108: st.b r0,0x85[r29]
ram:0004610c  LAB_ram_0004610c: movea 0x90,r29,r10
ram:00046110  addi 0x4,r10,r11
ram:00046114  ld.w 0x0[r11],r16
ram:00046118  mov r28,r17
ram:0004611a  sub r16,r17
ram:0004611c  addi -0x1f,r17,r0
ram:00046120  bnc 0x00046158
ram:00046122  movea 0x85,r29,r14
ram:00046126  addi 0x1,r14,r15
ram:0004612a  ld.bu 0x0[r15],r13
ram:0004612e  cmp r0,r13
ram:00046130  be 0x0004614c
ram:00046132  jarl 0x00045af6,lp
ram:00046136  ld.w 0x4[r10],r6
ram:0004613a  mov 0x8,r7
ram:0004613c  jarl 0x0002ed06,lp
ram:00046140  mov r28,r7
ram:00046142  mov 0xcbe88,r6
ram:00046148  jarl 0x0002ed62,lp
ram:0004614c  LAB_ram_0004614c: movea 0x85,r29,r11
ram:00046150  addi 0x1,r11,r12
ram:00046154  st.b r0,0x0[r12]
ram:00046158  LAB_ram_00046158: ld.bu 0x85[r29],r10
ram:0004615c  cmp r0,r10
ram:0004615e  bne 0x0004616a
ram:00046160  st.h r27,0x4[r29]
ram:00046164  st.h r27,0x8a[r29]
ram:00046168  br 0x000461a2
ram:0004616a  LAB_ram_0004616a: ld.h 0x8a[r29],r17
ram:0004616e  st.h r17,0x4[r29]
ram:00046172  jarl 0x00045af6,lp
ram:00046176  ld.w 0x4[r10],r6
ram:0004617a  mov 0x2,r7
ram:0004617c  jarl 0x0002ed06,lp
ram:00046180  mov r27,r16
ram:00046182  mov r16,r7
ram:00046184  ld.h 0x8a[r29],r15
ram:00046188  mov r15,r8
ram:0004618a  mov r28,r9
ram:0004618c  ld.w 0x90[r29],r13
ram:00046190  mov r28,r14
ram:00046192  sub r13,r14
ram:00046194  st.w r14,0x0[sp]
ram:00046198  mov 0xcbed0,r6
ram:0004619e  jarl 0x0002ed62,lp
ram:000461a2  LAB_ram_000461a2: movea 0x85,r29,r11
ram:000461a6  addi 0x1,r11,r12
ram:000461aa  ld.bu 0x0[r12],r10
ram:000461ae  cmp r0,r10
ram:000461b0  bne 0x000461c8
ram:000461b2  addi 0x8,r29,r17
ram:000461b6  st.h r26,0x4[r17]
ram:000461ba  movea 0x8a,r29,r15
ram:000461be  addi 0x2,r15,r16
ram:000461c2  st.h r26,0x0[r16]
ram:000461c6  br 0x0004621c
ram:000461c8  LAB_ram_000461c8: addi 0x8,r29,r14
ram:000461cc  movea 0x8a,r29,r12
ram:000461d0  addi 0x2,r12,r13
ram:000461d4  ld.h 0x0[r13],r11
ram:000461d8  st.h r11,0x4[r14]
ram:000461dc  jarl 0x00045af6,lp
ram:000461e0  ld.w 0x4[r10],r6
ram:000461e4  mov 0x2,r7
ram:000461e6  jarl 0x0002ed06,lp
ram:000461ea  mov r26,r10
ram:000461ec  mov r10,r7
ram:000461ee  movea 0x8a,r29,r16
ram:000461f2  addi 0x2,r16,r17
ram:000461f6  ld.h 0x0[r17],r15
ram:000461fa  mov r15,r8
ram:000461fc  mov r28,r9
ram:000461fe  movea 0x90,r29,r13
ram:00046202  addi 0x4,r13,r14
ram:00046206  ld.w 0x0[r14],r11
ram:0004620a  mov r28,r12
ram:0004620c  sub r11,r12
ram:0004620e  st.w r12,0x0[sp]
ram:00046212  mov 0xcbf28,r6
ram:00046218  jarl 0x0002ed62,lp
ram:0004621c  LAB_ram_0004621c: ld.h 0x4[r29],r11
ram:00046220  mov 0xcbb34,r10
ram:00046226  st.w r10,0x2c[sp]
ram:0004622a  mov 0xcbb94,r17
ram:00046230  st.w r17,0x2c[sp]
ram:00046234  st.w r0,0x30[sp]
ram:00046238  st.h r11,0x34[sp]
ram:0004623c  jarl 0x00045af6,lp
ram:00046240  mov r10,r6
ram:00046242  movea 0x2c,sp,r7
ram:00046246  jarl 0x000435e8,lp
ram:0004624a  ld.w 0x0[r29],r6
ram:0004624e  movea 0x7,sp,r7
ram:00046252  jarl 0x000468a0,lp
ram:00046256  mov 0xcbb34,r16
ram:0004625c  st.w r16,0x20[sp]
ram:00046260  mov 0xcbb4c,r15
ram:00046266  st.w r15,0x20[sp]
ram:0004626a  st.w r0,0x24[sp]
ram:0004626e  movea 0x7,sp,r14
ram:00046272  st.w r14,0x28[sp]
ram:00046276  jarl 0x00045af6,lp
ram:0004627a  mov r10,r6
ram:0004627c  movea 0x20,sp,r7
ram:00046280  jarl 0x000435e8,lp
ram:00046284  addi 0x8,r29,r13
ram:00046288  ld.h 0x4[r13],r13
ram:0004628c  mov 0xcbb34,r12
ram:00046292  st.w r12,0x14[sp]
ram:00046296  mov 0xcbb94,r11
ram:0004629c  st.w r11,0x14[sp]
ram:000462a0  mov 0x1,r10
ram:000462a2  st.w r10,0x18[sp]
ram:000462a6  st.h r13,0x1c[sp]
ram:000462aa  jarl 0x00045af6,lp
ram:000462ae  mov r10,r6
ram:000462b0  movea 0x14,sp,r7
ram:000462b4  jarl 0x000435e8,lp
ram:000462b8  addi 0x8,r29,r17
ram:000462bc  ld.w 0x0[r17],r6
ram:000462c0  movea 0x7,sp,r7
ram:000462c4  jarl 0x000468a0,lp
ram:000462c8  mov 0xcbb34,r16
ram:000462ce  st.w r16,0x8[sp]
ram:000462d2  mov 0xcbb4c,r15
ram:000462d8  st.w r15,0x8[sp]
ram:000462dc  mov 0x1,r14
ram:000462de  st.w r14,0xc[sp]
ram:000462e2  movea 0x7,sp,r13
ram:000462e6  st.w r13,0x10[sp]
ram:000462ea  jarl 0x00045af6,lp
ram:000462ee  mov r10,r6
ram:000462f0  movea 0x8,sp,r7
ram:000462f4  jarl 0x000435e8,lp
ram:000462f8  mov 0xcbb4c,r12
ram:000462fe  st.w r12,0x8[sp]
ram:00046302  st.w r0,0x10[sp]
ram:00046306  mov 0xcbb4c,r11
ram:0004630c  st.w r11,0x20[sp]
ram:00046310  st.w r0,0x28[sp]
ram:00046314  br 0x0004632e
ram:00046316  LAB_ram_00046316: jarl 0x00045af6,lp
ram:0004631a  ld.w 0x4[r10],r6
ram:0004631e  mov 0x1,r7
ram:00046320  jarl 0x0002ed06,lp
ram:00046324  mov 0xcbbec,r6
ram:0004632a  jarl 0x0002ed62,lp
ram:0004632e  LAB_ram_0004632e: ld.w 0x48[sp],lp
ram:00046332  ld.w 0x38[sp],r29
ram:00046336  ld.w 0x3c[sp],r28
ram:0004633a  ld.w 0x40[sp],r27
ram:0004633e  ld.w 0x44[sp],r26
ram:00046342  addi 0x4c,sp,sp
ram:00046346  jmp [lp]
*/
