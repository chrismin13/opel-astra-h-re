// FUN_ram_00045b7a @ ram:00045b7a  (1720 bytes)

void FUN_ram_00045b7a(undefined4 *param_1)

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
    iVar8 = FUN_ram_000459e0();
    FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),1);
    log_printf("CLcdTempCalc object not initialised");
  }
  else {
    iVar8 = FUN_ram_000464b0(*param_1);
    iVar5 = FUN_ram_000464b0(param_1[2]);
    iVar6 = FUN_ram_00046856(*param_1);
    if ((iVar6 != 0) || (iVar6 = FUN_ram_00046856(param_1[2]), iVar6 != 0)) {
      *(undefined1 *)((int)param_1 + 0x1a) = 1;
    }
    bVar3 = true;
    if ((iVar8 != 3) && (iVar5 != 3)) {
      bVar3 = false;
    }
    uVar1 = DAT_ram_01045708 / 1000;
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
        iVar8 = FUN_ram_00046400(param_1,0);
        iVar5 = FUN_ram_00046400(param_1,1);
        if (((iVar8 < -5000) || (iVar5 < -5000)) ||
           (uVar10 = iVar8 - iVar5 >> 0x1f, 2000 < (int)((iVar8 - iVar5 ^ uVar10) - uVar10))) {
          *(undefined1 *)((int)param_1 + 0x87) = 0;
          *(undefined1 *)((int)param_1 + 0x85) = 1;
          *(undefined1 *)((int)param_1 + 0x86) = 1;
          param_1[0x24] = uVar1;
          param_1[0x25] = uVar1;
          iVar6 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
          log_printf(
                    "CGidLcdTempCalc: Recovering from frozen AD values, but temperatures not valid:"
                    );
          iVar6 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
          log_printf("CGidLcdTempCalc: master: %d  slave: %d   masterLastValid: %d  slaveLastValid: %d"
                     ,iVar8,iVar5,(int)*(short *)((int)param_1 + 0x8a),
                     (int)*(short *)(param_1 + 0x23));
        }
        else {
          *(undefined1 *)((int)param_1 + 0x87) = 1;
          *(undefined1 *)((int)param_1 + 0x85) = 0;
          *(undefined1 *)((int)param_1 + 0x86) = 0;
          iVar6 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
          log_printf("CGidLcdTempCalc: Recovering from frozen AD values with valid temperatures:");
          iVar6 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
          log_printf("CGidLcdTempCalc: master: %d  slave: %d   masterLastValid: %d  slaveLastValid: %d"
                     ,iVar8,iVar5,(int)*(short *)((int)param_1 + 0x8a),
                     (int)*(short *)(param_1 + 0x23));
        }
      }
      if (*(char *)((int)param_1 + 0x87) == '\0') {
        iVar8 = FUN_ram_00046400(param_1,0);
        iVar5 = FUN_ram_00046400(param_1,1);
        uVar10 = iVar8 - *(short *)(param_1 + 0x26) >> 0x1f;
        if (400 < (int)((iVar8 - *(short *)(param_1 + 0x26) ^ uVar10) - uVar10)) {
          if (*(char *)((int)param_1 + 0x85) == '\0') {
            *(undefined2 *)((int)param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x26);
            iVar6 = FUN_ram_000459e0();
            FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),1);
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
            iVar6 = FUN_ram_000459e0();
            FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),1);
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
            iVar6 = FUN_ram_000459e0();
            FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),1);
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
            iVar6 = FUN_ram_000459e0();
            FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
            log_printf("CGidLcdTempCalc: Resetting frozen flag for master temperature at time %d",
                       uVar1);
          }
          *(undefined1 *)((int)param_1 + 0x85) = 0;
        }
        if (0x1e < uVar1 - param_1[0x25]) {
          if (*(char *)((int)param_1 + 0x86) != '\0') {
            iVar6 = FUN_ram_000459e0();
            FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),8);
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
          iVar6 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar6 + 4),2);
          log_printf("CGidLcdTempCalc: Current master temp: %d (overridden with %d) at time %d, timeDiff: %d"
                     ,iVar8,(int)*(short *)((int)param_1 + 0x8a),uVar1,uVar1 - param_1[0x24]);
        }
        if (*(char *)((int)param_1 + 0x86) == '\0') {
          *(undefined2 *)(param_1 + 3) = uVar2;
          *(undefined2 *)(param_1 + 0x23) = uVar2;
        }
        else {
          *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_1 + 0x23);
          iVar8 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),2);
          log_printf("CGidLcdTempCalc: Current slave temp: %d (overridden with %d) at time %d, timeDiff: %d"
                     ,iVar5,(int)*(short *)(param_1 + 0x23),uVar1,uVar1 - param_1[0x25]);
        }
      }
      else {
        uVar4 = FUN_ram_00046400(param_1,0);
        *(undefined2 *)(param_1 + 1) = uVar4;
        uVar4 = FUN_ram_00046400(param_1,1);
        *(undefined2 *)(param_1 + 3) = uVar4;
        if (*(char *)((int)param_1 + 0x87) != '\0') {
          iVar8 = FUN_ram_000459e0();
          FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),8);
          log_printf("EMC error countdown (EMC error handling currently disabled): %d",
                     *(undefined1 *)((int)param_1 + 0x87));
          *(char *)((int)param_1 + 0x87) = *(char *)((int)param_1 + 0x87) + -1;
          if (*(char *)((int)param_1 + 0x87) == '\0') {
            iVar8 = FUN_ram_000459e0();
            FUN_ram_0002ea64(*(undefined4 *)(iVar8 + 4),8);
            log_printf("EMC error handling is now enabled!");
          }
        }
        *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 1);
        *(undefined2 *)((int)param_1 + 0x9a) = *(undefined2 *)(param_1 + 3);
      }
    }
    uStack_18 = *(undefined2 *)(param_1 + 1);
    puStack_20 = &DAT_ram_000cca4c;
    uStack_1c = 0;
    uVar7 = FUN_ram_000459e0();
    FUN_ram_00043498(uVar7,&puStack_20);
    FUN_ram_000467a2(*param_1,&uStack_45);
    puStack_2c = &DAT_ram_000cca04;
    uStack_28 = 0;
    puStack_24 = &uStack_45;
    uVar7 = FUN_ram_000459e0();
    FUN_ram_00043498(uVar7,&puStack_2c);
    uStack_30 = *(undefined2 *)(param_1 + 3);
    puStack_38 = &DAT_ram_000cca4c;
    uStack_34 = 1;
    uVar7 = FUN_ram_000459e0();
    FUN_ram_00043498(uVar7,&puStack_38);
    FUN_ram_000467a2(param_1[2],&uStack_45);
    puStack_44 = &DAT_ram_000cca04;
    uStack_40 = 1;
    puStack_3c = &uStack_45;
    uVar7 = FUN_ram_000459e0();
    FUN_ram_00043498(uVar7,&puStack_44);
  }
  return;
}


/* ---- disassembly ----
ram:00045b7a  addi -0x4c,sp,sp
ram:00045b7e  st.w lp,0x48[sp]
ram:00045b82  st.w r26,0x44[sp]
ram:00045b86  st.w r27,0x40[sp]
ram:00045b8a  st.w r28,0x3c[sp]
ram:00045b8e  st.w r29,0x38[sp]
ram:00045b92  mov r6,r29
ram:00045b94  ld.bu 0x84[r29],r17
ram:00045b98  cmp r0,r17
ram:00045b9a  bne 0x00045ba0
ram:00045b9c  jr 0x00046200
ram:00045ba0  LAB_ram_00045ba0: ld.w 0x0[r29],r6
ram:00045ba4  jarl 0x000464b0,lp
ram:00045ba8  mov r10,r28
ram:00045baa  addi 0x8,r29,r16
ram:00045bae  ld.w 0x0[r16],r6
ram:00045bb2  jarl 0x000464b0,lp
ram:00045bb6  mov r10,r27
ram:00045bb8  ld.w 0x0[r29],r6
ram:00045bbc  jarl 0x00046856,lp
ram:00045bc0  cmp r0,r10
ram:00045bc2  bne 0x00045bd4
ram:00045bc4  addi 0x8,r29,r15
ram:00045bc8  ld.w 0x0[r15],r6
ram:00045bcc  jarl 0x00046856,lp
ram:00045bd0  cmp r0,r10
ram:00045bd2  be 0x00045bda
ram:00045bd4  LAB_ram_00045bd4: mov 0x1,r14
ram:00045bd6  st.b r14,0x1a[r29]
ram:00045bda  LAB_ram_00045bda: mov 0x1,r10
ram:00045bdc  cmp 0x3,r28
ram:00045bde  be 0x00045be6
ram:00045be0  cmp 0x3,r27
ram:00045be2  be 0x00045be6
ram:00045be4  mov 0x0,r10
ram:00045be6  LAB_ram_00045be6: mov r10,r13
ram:00045be8  zxb r13
ram:00045bea  mov r13,r10
ram:00045bec  cmp 0x2,r28
ram:00045bee  setfe r11
ram:00045bf2  mov r11,r13
ram:00045bf4  cmp 0x2,r27
ram:00045bf6  setfe r11
ram:00045bfa  mov r11,r14
ram:00045bfc  movhi 0x104,r0,r12
ram:00045c00  ld.w 0x5708[r12],r12
ram:00045c04  mov r12,r28
ram:00045c06  movea 0x3e8,r0,r11
ram:00045c0a  divu r11,r28,r0
ram:00045c0e  cmp r0,r10
ram:00045c10  be 0x00045c40
ram:00045c12  ld.h 0x18[r29],r17
ram:00045c16  st.h r17,0x4[r29]
ram:00045c1a  addi 0x8,r29,r16
ram:00045c1e  ld.h 0x18[r29],r15
ram:00045c22  st.h r15,0x4[r16]
ram:00045c26  st.b r0,0x85[r29]
ram:00045c2a  movea 0x85,r29,r13
ram:00045c2e  addi 0x1,r13,r14
ram:00045c32  st.b r0,0x0[r14]
ram:00045c36  mov 0x1,r12
ram:00045c38  st.b r12,0x87[r29]
ram:00045c3c  jr 0x00046106
ram:00045c40  LAB_ram_00045c40: mov r13,r11
ram:00045c42  cmp r0,r11
ram:00045c44  bne 0x00045c4c
ram:00045c46  mov r14,r10
ram:00045c48  cmp r0,r10
ram:00045c4a  be 0x00045c56
ram:00045c4c  LAB_ram_00045c4c: mov 0x1,r17
ram:00045c4e  st.b r17,0x88[r29]
ram:00045c52  jr 0x00045d7c
ram:00045c56  LAB_ram_00045c56: ld.bu 0x88[r29],r16
ram:00045c5a  cmp r0,r16
ram:00045c5c  bne 0x00045c62
ram:00045c5e  jr 0x00045d7c
ram:00045c62  LAB_ram_00045c62: st.b r0,0x88[r29]
ram:00045c66  mov r29,r6
ram:00045c68  mov 0x0,r7
ram:00045c6a  jarl 0x00046400,lp
ram:00045c6e  mov r10,r27
ram:00045c70  mov r29,r6
ram:00045c72  mov 0x1,r7
ram:00045c74  jarl 0x00046400,lp
ram:00045c78  mov r10,r26
ram:00045c7a  mov r27,r15
ram:00045c7c  addi 0x1388,r15,r0
ram:00045c80  blt 0x00045ca0
ram:00045c82  mov r26,r14
ram:00045c84  addi 0x1388,r14,r0
ram:00045c88  blt 0x00045ca0
ram:00045c8a  mov r27,r13
ram:00045c8c  mov r26,r12
ram:00045c8e  mov r13,r11
ram:00045c90  sub r12,r11
ram:00045c92  mov r11,r10
ram:00045c94  sar 0x1f,r10
ram:00045c96  xor r10,r11
ram:00045c98  sub r10,r11
ram:00045c9a  addi -0x7d0,r11,r0
ram:00045c9e  ble 0x00045d18
ram:00045ca0  LAB_ram_00045ca0: st.b r0,0x87[r29]
ram:00045ca4  mov 0x1,r17
ram:00045ca6  st.b r17,0x85[r29]
ram:00045caa  movea 0x85,r29,r15
ram:00045cae  addi 0x1,r15,r16
ram:00045cb2  mov 0x1,r14
ram:00045cb4  st.b r14,0x0[r16]
ram:00045cb8  st.w r28,0x90[r29]
ram:00045cbc  movea 0x90,r29,r12
ram:00045cc0  addi 0x4,r12,r13
ram:00045cc4  st.w r28,0x0[r13]
ram:00045cc8  jarl 0x000459e0,lp
ram:00045ccc  ld.w 0x4[r10],r6
ram:00045cd0  mov 0x8,r7
ram:00045cd2  jarl 0x0002ea64,lp
ram:00045cd6  mov 0xccaec,r6
ram:00045cdc  jarl 0x0002eac0,lp
ram:00045ce0  jarl 0x000459e0,lp
ram:00045ce4  ld.w 0x4[r10],r6
ram:00045ce8  mov 0x8,r7
ram:00045cea  jarl 0x0002ea64,lp
ram:00045cee  mov r27,r11
ram:00045cf0  mov r11,r7
ram:00045cf2  mov r26,r10
ram:00045cf4  mov r10,r8
ram:00045cf6  ld.h 0x8a[r29],r17
ram:00045cfa  mov r17,r9
ram:00045cfc  movea 0x8a,r29,r15
ram:00045d00  addi 0x2,r15,r16
ram:00045d04  ld.h 0x0[r16],r14
ram:00045d08  st.w r14,0x0[sp]
ram:00045d0c  mov 0xccb3c,r6
ram:00045d12  jarl 0x0002eac0,lp
ram:00045d16  br 0x00045d7c
ram:00045d18  LAB_ram_00045d18: mov 0x1,r13
ram:00045d1a  st.b r13,0x87[r29]
ram:00045d1e  st.b r0,0x85[r29]
ram:00045d22  movea 0x85,r29,r11
ram:00045d26  addi 0x1,r11,r12
ram:00045d2a  st.b r0,0x0[r12]
ram:00045d2e  jarl 0x000459e0,lp
ram:00045d32  ld.w 0x4[r10],r6
ram:00045d36  mov 0x8,r7
ram:00045d38  jarl 0x0002ea64,lp
ram:00045d3c  mov 0xccb90,r6
ram:00045d42  jarl 0x0002eac0,lp
ram:00045d46  jarl 0x000459e0,lp
ram:00045d4a  ld.w 0x4[r10],r6
ram:00045d4e  mov 0x8,r7
ram:00045d50  jarl 0x0002ea64,lp
ram:00045d54  mov r27,r10
ram:00045d56  mov r10,r7
ram:00045d58  mov r26,r17
ram:00045d5a  mov r17,r8
ram:00045d5c  ld.h 0x8a[r29],r16
ram:00045d60  mov r16,r9
ram:00045d62  movea 0x8a,r29,r14
ram:00045d66  addi 0x2,r14,r15
ram:00045d6a  ld.h 0x0[r15],r13
ram:00045d6e  st.w r13,0x0[sp]
ram:00045d72  mov 0xccb3c,r6
ram:00045d78  jarl 0x0002eac0,lp
ram:00045d7c  LAB_ram_00045d7c: ld.bu 0x87[r29],r12
ram:00045d80  cmp r0,r12
ram:00045d82  bnh 0x00045e10
ram:00045d84  mov r29,r6
ram:00045d86  mov 0x0,r7
ram:00045d88  jarl 0x00046400,lp
ram:00045d8c  st.h r10,0x4[r29]
ram:00045d90  addi 0x8,r29,r28
ram:00045d94  mov r29,r6
ram:00045d96  mov 0x1,r7
ram:00045d98  jarl 0x00046400,lp
ram:00045d9c  st.h r10,0x4[r28]
ram:00045da0  ld.bu 0x87[r29],r11
ram:00045da4  cmp r0,r11
ram:00045da6  bnh 0x00045df0
ram:00045da8  jarl 0x000459e0,lp
ram:00045dac  ld.w 0x4[r10],r6
ram:00045db0  mov 0x8,r7
ram:00045db2  jarl 0x0002ea64,lp
ram:00045db6  ld.bu 0x87[r29],r10
ram:00045dba  mov r10,r7
ram:00045dbc  mov 0xcca64,r6
ram:00045dc2  jarl 0x0002eac0,lp
ram:00045dc6  ld.bu 0x87[r29],r17
ram:00045dca  add -0x1,r17
ram:00045dcc  st.b r17,0x87[r29]
ram:00045dd0  ld.bu 0x87[r29],r16
ram:00045dd4  cmp r0,r16
ram:00045dd6  bne 0x00045df0
ram:00045dd8  jarl 0x000459e0,lp
ram:00045ddc  ld.w 0x4[r10],r6
ram:00045de0  mov 0x8,r7
ram:00045de2  jarl 0x0002ea64,lp
ram:00045de6  mov 0xccac8,r6
ram:00045dec  jarl 0x0002eac0,lp
ram:00045df0  LAB_ram_00045df0: ld.h 0x4[r29],r15
ram:00045df4  st.h r15,0x98[r29]
ram:00045df8  movea 0x98,r29,r13
ram:00045dfc  addi 0x2,r13,r14
ram:00045e00  addi 0x8,r29,r12
ram:00045e04  ld.h 0x4[r12],r11
ram:00045e08  st.h r11,0x0[r14]
ram:00045e0c  jr 0x00046106
ram:00045e10  LAB_ram_00045e10: mov r29,r6
ram:00045e12  mov 0x0,r7
ram:00045e14  jarl 0x00046400,lp
ram:00045e18  mov r10,r27
ram:00045e1a  mov r29,r6
ram:00045e1c  mov 0x1,r7
ram:00045e1e  jarl 0x00046400,lp
ram:00045e22  mov r10,r26
ram:00045e24  mov r27,r10
ram:00045e26  ld.h 0x98[r29],r17
ram:00045e2a  sub r17,r10
ram:00045e2c  mov r10,r15
ram:00045e2e  sar 0x1f,r15
ram:00045e30  mov r10,r16
ram:00045e32  xor r15,r16
ram:00045e34  sub r15,r16
ram:00045e36  addi -0x190,r16,r0
ram:00045e3a  ble 0x00045e74
ram:00045e3c  ld.bu 0x85[r29],r14
ram:00045e40  cmp r0,r14
ram:00045e42  bne 0x00045e6a
ram:00045e44  ld.h 0x98[r29],r13
ram:00045e48  st.h r13,0x8a[r29]
ram:00045e4c  jarl 0x000459e0,lp
ram:00045e50  ld.w 0x4[r10],r6
ram:00045e54  mov 0x1,r7
ram:00045e56  jarl 0x0002ea64,lp
ram:00045e5a  ld.h 0x8a[r29],r12
ram:00045e5e  mov r12,r7
ram:00045e60  mov 0xccbdc,r6
ram:00045e66  jarl 0x0002eac0,lp
ram:00045e6a  LAB_ram_00045e6a: st.w r28,0x90[r29]
ram:00045e6e  mov 0x1,r11
ram:00045e70  st.b r11,0x85[r29]
ram:00045e74  LAB_ram_00045e74: mov r26,r10
ram:00045e76  movea 0x98,r29,r16
ram:00045e7a  addi 0x2,r16,r17
ram:00045e7e  ld.h 0x0[r17],r15
ram:00045e82  sub r15,r10
ram:00045e84  mov r10,r13
ram:00045e86  sar 0x1f,r13
ram:00045e88  mov r10,r14
ram:00045e8a  xor r13,r14
ram:00045e8c  sub r13,r14
ram:00045e8e  addi -0x190,r14,r0
ram:00045e92  ble 0x00045efc
ram:00045e94  movea 0x85,r29,r11
ram:00045e98  addi 0x1,r11,r12
ram:00045e9c  ld.bu 0x0[r12],r10
ram:00045ea0  cmp r0,r10
ram:00045ea2  bne 0x00045ee2
ram:00045ea4  movea 0x8a,r29,r16
ram:00045ea8  addi 0x2,r16,r17
ram:00045eac  movea 0x98,r29,r14
ram:00045eb0  addi 0x2,r14,r15
ram:00045eb4  ld.h 0x0[r15],r13
ram:00045eb8  st.h r13,0x0[r17]
ram:00045ebc  jarl 0x000459e0,lp
ram:00045ec0  ld.w 0x4[r10],r6
ram:00045ec4  mov 0x1,r7
ram:00045ec6  jarl 0x0002ea64,lp
ram:00045eca  movea 0x8a,r29,r11
ram:00045ece  addi 0x2,r11,r12
ram:00045ed2  ld.h 0x0[r12],r10
ram:00045ed6  mov r10,r7
ram:00045ed8  mov 0xccc34,r6
ram:00045ede  jarl 0x0002eac0,lp
ram:00045ee2  LAB_ram_00045ee2: movea 0x90,r29,r16
ram:00045ee6  addi 0x4,r16,r17
ram:00045eea  st.w r28,0x0[r17]
ram:00045eee  movea 0x85,r29,r14
ram:00045ef2  addi 0x1,r14,r15
ram:00045ef6  mov 0x1,r13
ram:00045ef8  st.b r13,0x0[r15]
ram:00045efc  LAB_ram_00045efc: mov r27,r12
ram:00045efe  mov r26,r11
ram:00045f00  mov r12,r10
ram:00045f02  sub r11,r10
ram:00045f04  mov r10,r17
ram:00045f06  sar 0x1f,r17
ram:00045f08  xor r17,r10
ram:00045f0a  sub r17,r10
ram:00045f0c  addi -0x7d0,r10,r0
ram:00045f10  ble 0x00045fb2
ram:00045f12  ld.bu 0x85[r29],r16
ram:00045f16  cmp r0,r16
ram:00045f18  bne 0x00045f22
ram:00045f1a  ld.h 0x98[r29],r15
ram:00045f1e  st.h r15,0x8a[r29]
ram:00045f22  LAB_ram_00045f22: movea 0x85,r29,r13
ram:00045f26  addi 0x1,r13,r14
ram:00045f2a  ld.bu 0x0[r14],r12
ram:00045f2e  cmp r0,r12
ram:00045f30  bne 0x00045f4a
ram:00045f32  movea 0x8a,r29,r10
ram:00045f36  addi 0x2,r10,r11
ram:00045f3a  movea 0x98,r29,r16
ram:00045f3e  addi 0x2,r16,r17
ram:00045f42  ld.h 0x0[r17],r15
ram:00045f46  st.h r15,0x0[r11]
ram:00045f4a  LAB_ram_00045f4a: ld.bu 0x85[r29],r14
ram:00045f4e  cmp r0,r14
ram:00045f50  be 0x00045f62
ram:00045f52  movea 0x85,r29,r12
ram:00045f56  addi 0x1,r12,r13
ram:00045f5a  ld.bu 0x0[r13],r11
ram:00045f5e  cmp r0,r11
ram:00045f60  bne 0x00045f8e
ram:00045f62  LAB_ram_00045f62: jarl 0x000459e0,lp
ram:00045f66  ld.w 0x4[r10],r6
ram:00045f6a  mov 0x1,r7
ram:00045f6c  jarl 0x0002ea64,lp
ram:00045f70  ld.h 0x8a[r29],r10
ram:00045f74  mov r10,r7
ram:00045f76  movea 0x8a,r29,r16
ram:00045f7a  addi 0x2,r16,r17
ram:00045f7e  ld.h 0x0[r17],r15
ram:00045f82  mov r15,r8
ram:00045f84  mov 0xccc88,r6
ram:00045f8a  jarl 0x0002eac0,lp
ram:00045f8e  LAB_ram_00045f8e: st.w r28,0x90[r29]
ram:00045f92  movea 0x90,r29,r13
ram:00045f96  addi 0x4,r13,r14
ram:00045f9a  st.w r28,0x0[r14]
ram:00045f9e  mov 0x1,r12
ram:00045fa0  st.b r12,0x85[r29]
ram:00045fa4  movea 0x85,r29,r10
ram:00045fa8  addi 0x1,r10,r11
ram:00045fac  mov 0x1,r17
ram:00045fae  st.b r17,0x0[r11]
ram:00045fb2  LAB_ram_00045fb2: st.h r27,0x98[r29]
ram:00045fb6  movea 0x98,r29,r15
ram:00045fba  addi 0x2,r15,r16
ram:00045fbe  st.h r26,0x0[r16]
ram:00045fc2  ld.w 0x90[r29],r13
ram:00045fc6  mov r28,r14
ram:00045fc8  sub r13,r14
ram:00045fca  addi -0x1f,r14,r0
ram:00045fce  bnc 0x00045ff6
ram:00045fd0  ld.bu 0x85[r29],r12
ram:00045fd4  cmp r0,r12
ram:00045fd6  be 0x00045ff2
ram:00045fd8  jarl 0x000459e0,lp
ram:00045fdc  ld.w 0x4[r10],r6
ram:00045fe0  mov 0x8,r7
ram:00045fe2  jarl 0x0002ea64,lp
ram:00045fe6  mov r28,r7
ram:00045fe8  mov 0xcccf4,r6
ram:00045fee  jarl 0x0002eac0,lp
ram:00045ff2  LAB_ram_00045ff2: st.b r0,0x85[r29]
ram:00045ff6  LAB_ram_00045ff6: movea 0x90,r29,r10
ram:00045ffa  addi 0x4,r10,r11
ram:00045ffe  ld.w 0x0[r11],r16
ram:00046002  mov r28,r17
ram:00046004  sub r16,r17
ram:00046006  addi -0x1f,r17,r0
ram:0004600a  bnc 0x00046042
ram:0004600c  movea 0x85,r29,r14
ram:00046010  addi 0x1,r14,r15
ram:00046014  ld.bu 0x0[r15],r13
ram:00046018  cmp r0,r13
ram:0004601a  be 0x00046036
ram:0004601c  jarl 0x000459e0,lp
ram:00046020  ld.w 0x4[r10],r6
ram:00046024  mov 0x8,r7
ram:00046026  jarl 0x0002ea64,lp
ram:0004602a  mov r28,r7
ram:0004602c  mov 0xccd40,r6
ram:00046032  jarl 0x0002eac0,lp
ram:00046036  LAB_ram_00046036: movea 0x85,r29,r11
ram:0004603a  addi 0x1,r11,r12
ram:0004603e  st.b r0,0x0[r12]
ram:00046042  LAB_ram_00046042: ld.bu 0x85[r29],r10
ram:00046046  cmp r0,r10
ram:00046048  bne 0x00046054
ram:0004604a  st.h r27,0x4[r29]
ram:0004604e  st.h r27,0x8a[r29]
ram:00046052  br 0x0004608c
ram:00046054  LAB_ram_00046054: ld.h 0x8a[r29],r17
ram:00046058  st.h r17,0x4[r29]
ram:0004605c  jarl 0x000459e0,lp
ram:00046060  ld.w 0x4[r10],r6
ram:00046064  mov 0x2,r7
ram:00046066  jarl 0x0002ea64,lp
ram:0004606a  mov r27,r16
ram:0004606c  mov r16,r7
ram:0004606e  ld.h 0x8a[r29],r15
ram:00046072  mov r15,r8
ram:00046074  mov r28,r9
ram:00046076  ld.w 0x90[r29],r13
ram:0004607a  mov r28,r14
ram:0004607c  sub r13,r14
ram:0004607e  st.w r14,0x0[sp]
ram:00046082  mov 0xccd88,r6
ram:00046088  jarl 0x0002eac0,lp
ram:0004608c  LAB_ram_0004608c: movea 0x85,r29,r11
ram:00046090  addi 0x1,r11,r12
ram:00046094  ld.bu 0x0[r12],r10
ram:00046098  cmp r0,r10
ram:0004609a  bne 0x000460b2
ram:0004609c  addi 0x8,r29,r17
ram:000460a0  st.h r26,0x4[r17]
ram:000460a4  movea 0x8a,r29,r15
ram:000460a8  addi 0x2,r15,r16
ram:000460ac  st.h r26,0x0[r16]
ram:000460b0  br 0x00046106
ram:000460b2  LAB_ram_000460b2: addi 0x8,r29,r14
ram:000460b6  movea 0x8a,r29,r12
ram:000460ba  addi 0x2,r12,r13
ram:000460be  ld.h 0x0[r13],r11
ram:000460c2  st.h r11,0x4[r14]
ram:000460c6  jarl 0x000459e0,lp
ram:000460ca  ld.w 0x4[r10],r6
ram:000460ce  mov 0x2,r7
ram:000460d0  jarl 0x0002ea64,lp
ram:000460d4  mov r26,r10
ram:000460d6  mov r10,r7
ram:000460d8  movea 0x8a,r29,r16
ram:000460dc  addi 0x2,r16,r17
ram:000460e0  ld.h 0x0[r17],r15
ram:000460e4  mov r15,r8
ram:000460e6  mov r28,r9
ram:000460e8  movea 0x90,r29,r13
ram:000460ec  addi 0x4,r13,r14
ram:000460f0  ld.w 0x0[r14],r11
ram:000460f4  mov r28,r12
ram:000460f6  sub r11,r12
ram:000460f8  st.w r12,0x0[sp]
ram:000460fc  mov 0xccde0,r6
ram:00046102  jarl 0x0002eac0,lp
ram:00046106  LAB_ram_00046106: ld.h 0x4[r29],r11
ram:0004610a  mov 0xcc9ec,r10
ram:00046110  st.w r10,0x2c[sp]
ram:00046114  mov 0xcca4c,r17
ram:0004611a  st.w r17,0x2c[sp]
ram:0004611e  st.w r0,0x30[sp]
ram:00046122  st.h r11,0x34[sp]
ram:00046126  jarl 0x000459e0,lp
ram:0004612a  mov r10,r6
ram:0004612c  movea 0x2c,sp,r7
ram:00046130  jarl 0x00043498,lp
ram:00046134  ld.w 0x0[r29],r6
ram:00046138  movea 0x7,sp,r7
ram:0004613c  jarl 0x000467a2,lp
ram:00046140  mov 0xcc9ec,r16
ram:00046146  st.w r16,0x20[sp]
ram:0004614a  mov 0xcca04,r15
ram:00046150  st.w r15,0x20[sp]
ram:00046154  st.w r0,0x24[sp]
ram:00046158  movea 0x7,sp,r14
ram:0004615c  st.w r14,0x28[sp]
ram:00046160  jarl 0x000459e0,lp
ram:00046164  mov r10,r6
ram:00046166  movea 0x20,sp,r7
ram:0004616a  jarl 0x00043498,lp
ram:0004616e  addi 0x8,r29,r13
ram:00046172  ld.h 0x4[r13],r13
ram:00046176  mov 0xcc9ec,r12
ram:0004617c  st.w r12,0x14[sp]
ram:00046180  mov 0xcca4c,r11
ram:00046186  st.w r11,0x14[sp]
ram:0004618a  mov 0x1,r10
ram:0004618c  st.w r10,0x18[sp]
ram:00046190  st.h r13,0x1c[sp]
ram:00046194  jarl 0x000459e0,lp
ram:00046198  mov r10,r6
ram:0004619a  movea 0x14,sp,r7
ram:0004619e  jarl 0x00043498,lp
ram:000461a2  addi 0x8,r29,r17
ram:000461a6  ld.w 0x0[r17],r6
ram:000461aa  movea 0x7,sp,r7
ram:000461ae  jarl 0x000467a2,lp
ram:000461b2  mov 0xcc9ec,r16
ram:000461b8  st.w r16,0x8[sp]
ram:000461bc  mov 0xcca04,r15
ram:000461c2  st.w r15,0x8[sp]
ram:000461c6  mov 0x1,r14
ram:000461c8  st.w r14,0xc[sp]
ram:000461cc  movea 0x7,sp,r13
ram:000461d0  st.w r13,0x10[sp]
ram:000461d4  jarl 0x000459e0,lp
ram:000461d8  mov r10,r6
ram:000461da  movea 0x8,sp,r7
ram:000461de  jarl 0x00043498,lp
ram:000461e2  mov 0xcca04,r12
ram:000461e8  st.w r12,0x8[sp]
ram:000461ec  st.w r0,0x10[sp]
ram:000461f0  mov 0xcca04,r11
ram:000461f6  st.w r11,0x20[sp]
ram:000461fa  st.w r0,0x28[sp]
ram:000461fe  br 0x00046218
ram:00046200  LAB_ram_00046200: jarl 0x000459e0,lp
ram:00046204  ld.w 0x4[r10],r6
ram:00046208  mov 0x1,r7
ram:0004620a  jarl 0x0002ea64,lp
ram:0004620e  mov 0xccaa4,r6
ram:00046214  jarl 0x0002eac0,lp
ram:00046218  LAB_ram_00046218: ld.w 0x48[sp],lp
ram:0004621c  ld.w 0x38[sp],r29
ram:00046220  ld.w 0x3c[sp],r28
ram:00046224  ld.w 0x40[sp],r27
ram:00046228  ld.w 0x44[sp],r26
ram:0004622c  addi 0x4c,sp,sp
ram:00046230  jmp [lp]
*/
