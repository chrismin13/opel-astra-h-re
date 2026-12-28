// FUN_ram_0002cf90 @ ram:0002cf90  (1842 bytes)

uint FUN_ram_0002cf90(byte *param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_2c [12];
  undefined *puStack_20;
  ushort uStack_1c;
  
  uVar1 = DAT_ram_01044de0;
  param_2 = param_2 & 0xffff;
  uVar6 = 0;
  *param_3 = 0;
  if ((param_2 != 0) &&
     ((((*param_1 & 0xf0) == 0x20 || ((*param_1 & 0xf0) == 0x30)) && (DAT_ram_01003598 != 4)))) {
    FUN_ram_0002ed1a(0x16,8);
    log_printf("Skipped sent byte 0x%02x",*param_1);
    param_1 = param_1 + 1;
    param_2 = param_2 - 1 & 0xffff;
    uVar6 = 1;
  }
  if (DAT_ram_01003598 == 0) {
    if (param_2 != 0) {
      if (*param_1 == 0x80) {
        FUN_ram_0002ed1a(0x16,8);
        log_printf("CGI: Sign of life received");
        FUN_ram_0002cdf6(param_1,param_2);
        DAT_ram_010035ac = uVar1 + 90000;
        DAT_ram_010001ac = 0;
        puStack_20 = (undefined *)0x3;
        uStack_1c = CONCAT11(uStack_1c._1_1_,1);
        cs_post_message(0xce,auStack_2c,0x14);
        uVar6 = uVar6 + 1;
      }
      else {
        bVar3 = false;
        bVar2 = false;
        if (DAT_ram_010001ae == '\0') {
          DAT_ram_010001ae = '\x01';
          if (((*param_1 == 0x10) && (4 < param_2)) && (DAT_ram_010001ab == '\0')) {
            bVar2 = true;
          }
          else if (((*param_1 == 0x10) && (4 < param_2)) && (DAT_ram_010001ab != '\0')) {
            bVar3 = true;
          }
          else {
            uVar6 = uVar6 + param_2 & 0xffff;
          }
        }
        else if ((*param_1 == 0x10) && (param_2 < 5)) {
          DAT_ram_010001ae = '\0';
        }
        else if ((*param_1 == 0x10) && (DAT_ram_010001ab == '\0')) {
          bVar2 = true;
        }
        else if ((*param_1 == 0x10) && (DAT_ram_010001ab != '\0')) {
          bVar3 = true;
        }
        else {
          uVar6 = uVar6 + param_2 & 0xffff;
        }
        if (bVar2) {
          iVar5 = FUN_ram_0002cdf6(param_1,param_2);
          if (iVar5 == 0) {
            uVar6 = uVar6 + 5 & 0xffff;
          }
          else {
            FUN_ram_0002ed1a(0x16,8);
            log_printf("Goto state \'wait for send data\' t8");
            uVar6 = uVar6 + param_2 & 0xffff;
            DAT_ram_01003598 = 2;
            DAT_ram_010035a4 = uVar1 + 0xf;
            *param_3 = 1;
          }
        }
        else if (bVar3) {
          iVar5 = FUN_ram_0002cdf6(param_1,param_2);
          if (iVar5 == 0) {
            uVar6 = uVar6 + 5 & 0xffff;
          }
          else {
            FUN_ram_0002ed1a(0x16,8);
            log_printf("Goto state \'busy\' t12");
            uVar6 = uVar6 + param_2 & 0xffff;
            DAT_ram_01003598 = 3;
            DAT_ram_010035a0 = uVar1 + 0x28;
            *param_3 = 1;
          }
        }
      }
    }
  }
  else if (1 < DAT_ram_01003598) {
    if (DAT_ram_01003598 == 2) {
      if ((param_2 == 0) || (*param_1 != 0x50)) {
        if (param_2 == 0) {
          if (DAT_ram_010035a4 < uVar1) {
            FUN_ram_0002ed1a(0x16,8);
            log_printf("Goto state \'Idle\' t6");
            DAT_ram_01003598 = 0;
          }
        }
        else {
          FUN_ram_0002ed1a(0x16,8);
          log_printf("Goto state \'Idle\' t16");
          DAT_ram_01003598 = 0;
          uVar6 = uVar6 + param_2 & 0xffff;
        }
      }
      else {
        FUN_ram_0002ed1a(0x16,8);
        log_printf("Goto state \'Receiving data\' t15");
        DAT_ram_010035a8 = ((uint)DAT_ram_010001a6 * 0x14 + 2) / 1000 + uVar1 + 10;
        DAT_ram_01003598 = 4;
        uVar6 = uVar6 + 1;
      }
    }
    else if (DAT_ram_01003598 < 4) {
      if (DAT_ram_010001ab == '\0') {
        uVar4 = FUN_ram_000aa134(6);
        if ((uVar4 & 2) == 0) {
          FUN_ram_000aa10a(3,0x21);
        }
        else {
          FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
        }
        DAT_ram_010035a4 = uVar1 + 0xf;
        FUN_ram_0002ed1a(0x16,8);
        log_printf("Goto state \'Receiving data\' t13");
        DAT_ram_01003598 = 2;
      }
      else if ((DAT_ram_010035a0 < uVar1) && (DAT_ram_010001ad < 4)) {
        DAT_ram_010035a0 = uVar1 + 0x28;
        FUN_ram_0002ed1a(0x16,8);
        log_printf("Still busy");
        uVar4 = FUN_ram_000aa134(6);
        if ((uVar4 & 2) == 0) {
          FUN_ram_000aa10a(3,0x22);
        }
        else {
          FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
        }
        DAT_ram_010001ad = DAT_ram_010001ad + 1;
      }
      else if (DAT_ram_010035a0 < uVar1) {
        uVar4 = FUN_ram_000aa134(6);
        if ((uVar4 & 2) == 0) {
          FUN_ram_000aa10a(3,0x33);
        }
        else {
          FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
        }
        DAT_ram_010001ad = 0;
        FUN_ram_0002ed1a(0x16,8);
        log_printf("Goto state \'Idle\' (busy timeout)");
        DAT_ram_01003598 = 0;
      }
    }
    else if (DAT_ram_01003598 == 4) {
      if (param_2 < DAT_ram_010001a6 + 1) {
        if (DAT_ram_010035a8 < uVar1) {
          uVar6 = uVar6 + param_2 & 0xffff;
          FUN_ram_0002ed1a(0x16,8);
          log_printf("CGI: Goto state \'Idle\' (timeout)");
          DAT_ram_01003598 = 0;
        }
      }
      else {
        iVar5 = FUN_ram_0002d8ca(DAT_ram_010001a4 + 0x1050f47,DAT_ram_010001a6);
        if (iVar5 == 0) {
          DAT_ram_010001ab = '\0';
          uVar4 = FUN_ram_000aa134(6);
          if ((uVar4 & 2) == 0) {
            FUN_ram_000aa10a(3,0x31);
          }
          else {
            FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
          }
          FUN_ram_0002ed1a(0x16,8);
          log_printf("Goto state \'Idle\' (checksum failed) t11");
          DAT_ram_01003598 = 0;
          uVar6 = uVar6 + DAT_ram_010001a6 + 1 & 0xffff;
        }
        else {
          puStack_20 = &DAT_ram_01050f48 + DAT_ram_010001a4;
          uStack_1c = DAT_ram_010001a6 - 3;
          FUN_ram_0003a638(0x101,&puStack_20,8);
          uVar4 = FUN_ram_000aa134(6);
          if ((uVar4 & 2) == 0) {
            FUN_ram_000aa10a(3,0x23);
          }
          else {
            FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
          }
          DAT_ram_010001ab = '\x01';
          FUN_ram_0002ed1a(0x16,8);
          log_printf("Goto state \'Idle\' (data received) t10");
          DAT_ram_01003598 = 0;
          uVar6 = uVar6 + DAT_ram_010001a6 + 1 & 0xffff;
        }
      }
    }
  }
  if ((((DAT_ram_010001ac < 5) && (DAT_ram_010035ac < uVar1)) && (DAT_ram_010001a8 != '\0')) &&
     (iVar5 = FUN_ram_00039b60(), iVar5 != 0)) {
    DAT_ram_010035ac = uVar1 + 90000;
    DAT_ram_010001ac = DAT_ram_010001ac + 1;
    FUN_ram_0002ed1a(0x16,1);
    log_printf("No sign of life received for 90 seconds. ErrCount: %d",DAT_ram_010001ac);
    if (DAT_ram_010001ac == 5) {
      FUN_ram_0002ed1a(0x16,1);
      log_printf("Max nr of sign of life errors. Setting DTC");
      puStack_20 = (undefined *)0x3;
      uStack_1c = uStack_1c & 0xff00;
      cs_post_message(0xce,auStack_2c,0x14);
    }
  }
  return uVar6;
}


/* ---- disassembly ----
ram:0002cf90  addi -0x2c,sp,sp
ram:0002cf94  st.w lp,0x28[sp]
ram:0002cf98  st.w r25,0x24[sp]
ram:0002cf9c  st.w r26,0x20[sp]
ram:0002cfa0  st.w r27,0x1c[sp]
ram:0002cfa4  st.w r28,0x18[sp]
ram:0002cfa8  st.w r29,0x14[sp]
ram:0002cfac  mov r6,r26
ram:0002cfae  mov r7,r28
ram:0002cfb0  zxh r28
ram:0002cfb2  mov r8,r25
ram:0002cfb4  mov 0x0,r29
ram:0002cfb6  movhi 0x104,r0,r27
ram:0002cfba  ld.w 0x4de0[r27],r27
ram:0002cfbe  st.b r0,0x0[r25]
ram:0002cfc2  mov r28,r17
ram:0002cfc4  cmp r0,r17
ram:0002cfc6  be 0x0002d014
ram:0002cfc8  ld.bu 0x0[r26],r16
ram:0002cfcc  andi 0xf0,r16,r15
ram:0002cfd0  addi -0x20,r15,r0
ram:0002cfd4  be 0x0002cfe4
ram:0002cfd6  ld.bu 0x0[r26],r14
ram:0002cfda  andi 0xf0,r14,r13
ram:0002cfde  addi -0x30,r13,r0
ram:0002cfe2  bne 0x0002d014
ram:0002cfe4  LAB_ram_0002cfe4: movhi 0x100,r0,r12
ram:0002cfe8  ld.w 0x3598[r12],r12
ram:0002cfec  cmp 0x4,r12
ram:0002cfee  be 0x0002d014
ram:0002cff0  movea 0x16,r0,r6
ram:0002cff4  mov 0x8,r7
ram:0002cff6  jarl 0x0002ed1a,lp
ram:0002cffa  ld.bu 0x0[r26],r11
ram:0002cffe  mov r11,r7
ram:0002d000  mov 0xc2586,r6
ram:0002d006  jarl 0x0002ed62,lp
ram:0002d00a  add 0x1,r26
ram:0002d00c  add -0x1,r28
ram:0002d00e  zxh r28
ram:0002d010  add 0x1,r29
ram:0002d012  zxh r29
ram:0002d014  LAB_ram_0002d014: movhi 0x100,r0,r11
ram:0002d018  ld.w 0x3598[r11],r11
ram:0002d01c  cmp r0,r11
ram:0002d01e  be 0x0002d040
ram:0002d020  cmp 0x2,r11
ram:0002d022  bnc 0x0002d028
ram:0002d024  jr 0x0002d5ea
ram:0002d028  LAB_ram_0002d028: bne 0x0002d02e
ram:0002d02a  jr 0x0002d234
ram:0002d02e  LAB_ram_0002d02e: cmp 0x4,r11
ram:0002d030  bnc 0x0002d036
ram:0002d032  jr 0x0002d302
ram:0002d036  LAB_ram_0002d036: bne 0x0002d03c
ram:0002d038  jr 0x0002d472
ram:0002d03c  LAB_ram_0002d03c: jr 0x0002d5ea
ram:0002d040  LAB_ram_0002d040: mov r28,r10
ram:0002d042  cmp r0,r10
ram:0002d044  bne 0x0002d04a
ram:0002d046  jr 0x0002d5ea
ram:0002d04a  LAB_ram_0002d04a: ld.bu 0x0[r26],r17
ram:0002d04e  addi -0x80,r17,r0
ram:0002d052  bne 0x0002d0b6
ram:0002d054  movea 0x16,r0,r6
ram:0002d058  mov 0x8,r7
ram:0002d05a  jarl 0x0002ed1a,lp
ram:0002d05e  mov 0xc25a2,r6
ram:0002d064  jarl 0x0002ed62,lp
ram:0002d068  mov r26,r6
ram:0002d06a  mov r28,r16
ram:0002d06c  mov r16,r7
ram:0002d06e  jarl 0x0002cdf6,lp
ram:0002d072  mov 0x10035a0,r14
ram:0002d078  addi 0xc,r14,r15
ram:0002d07c  mov 0x15f90,r12
ram:0002d082  mov r27,r13
ram:0002d084  add r12,r13
ram:0002d086  st.w r13,0x0[r15]
ram:0002d08a  movhi 0x100,r0,r1
ram:0002d08e  st.b r0,0x1ac[r1]
ram:0002d092  mov 0x3,r11
ram:0002d094  st.w r11,0xc[sp]
ram:0002d098  mov 0x1,r10
ram:0002d09a  st.b r10,0x10[sp]
ram:0002d09e  movea 0x0,sp,r7
ram:0002d0a2  movea 0xce,r0,r6
ram:0002d0a6  movea 0x14,r0,r8
ram:0002d0aa  jarl 0x0003a4e6,lp
ram:0002d0ae  add 0x1,r29
ram:0002d0b0  zxh r29
ram:0002d0b2  jr 0x0002d5ea
ram:0002d0b6  LAB_ram_0002d0b6: mov 0x0,r9
ram:0002d0b8  mov 0x0,r8
ram:0002d0ba  movhi 0x100,r0,r17
ram:0002d0be  ld.bu 0x1ae[r17],r17
ram:0002d0c2  cmp r0,r17
ram:0002d0c4  be 0x0002d120
ram:0002d0c6  ld.bu 0x0[r26],r16
ram:0002d0ca  addi -0x10,r16,r0
ram:0002d0ce  bne 0x0002d0e2
ram:0002d0d0  mov r28,r15
ram:0002d0d2  cmp 0x5,r15
ram:0002d0d4  bnc 0x0002d0e2
ram:0002d0d6  mov 0x0,r19
ram:0002d0d8  movhi 0x100,r0,r1
ram:0002d0dc  st.b r19,0x1ae[r1]
ram:0002d0e0  br 0x0002d172
ram:0002d0e2  LAB_ram_0002d0e2: ld.bu 0x0[r26],r14
ram:0002d0e6  addi -0x10,r14,r0
ram:0002d0ea  bne 0x0002d0fc
ram:0002d0ec  movhi 0x100,r0,r13
ram:0002d0f0  ld.bu 0x1ab[r13],r13
ram:0002d0f4  cmp r0,r13
ram:0002d0f6  bne 0x0002d0fc
ram:0002d0f8  mov 0x1,r8
ram:0002d0fa  br 0x0002d172
ram:0002d0fc  LAB_ram_0002d0fc: ld.bu 0x0[r26],r12
ram:0002d100  addi -0x10,r12,r0
ram:0002d104  bne 0x0002d116
ram:0002d106  movhi 0x100,r0,r11
ram:0002d10a  ld.bu 0x1ab[r11],r11
ram:0002d10e  cmp r0,r11
ram:0002d110  be 0x0002d116
ram:0002d112  mov 0x1,r9
ram:0002d114  br 0x0002d172
ram:0002d116  LAB_ram_0002d116: mov r28,r10
ram:0002d118  mov r10,r17
ram:0002d11a  add r17,r29
ram:0002d11c  zxh r29
ram:0002d11e  br 0x0002d172
ram:0002d120  LAB_ram_0002d120: mov 0x1,r19
ram:0002d122  movhi 0x100,r0,r1
ram:0002d126  st.b r19,0x1ae[r1]
ram:0002d12a  ld.bu 0x0[r26],r16
ram:0002d12e  addi -0x10,r16,r0
ram:0002d132  bne 0x0002d14a
ram:0002d134  mov r28,r15
ram:0002d136  cmp 0x5,r15
ram:0002d138  bc 0x0002d14a
ram:0002d13a  movhi 0x100,r0,r14
ram:0002d13e  ld.bu 0x1ab[r14],r14
ram:0002d142  cmp r0,r14
ram:0002d144  bne 0x0002d14a
ram:0002d146  mov 0x1,r8
ram:0002d148  br 0x0002d172
ram:0002d14a  LAB_ram_0002d14a: ld.bu 0x0[r26],r13
ram:0002d14e  addi -0x10,r13,r0
ram:0002d152  bne 0x0002d16a
ram:0002d154  mov r28,r12
ram:0002d156  cmp 0x5,r12
ram:0002d158  bc 0x0002d16a
ram:0002d15a  movhi 0x100,r0,r11
ram:0002d15e  ld.bu 0x1ab[r11],r11
ram:0002d162  cmp r0,r11
ram:0002d164  be 0x0002d16a
ram:0002d166  mov 0x1,r9
ram:0002d168  br 0x0002d172
ram:0002d16a  LAB_ram_0002d16a: mov r28,r10
ram:0002d16c  mov r10,r17
ram:0002d16e  add r17,r29
ram:0002d170  zxh r29
ram:0002d172  LAB_ram_0002d172: mov r8,r16
ram:0002d174  cmp r0,r16
ram:0002d176  be 0x0002d1d4
ram:0002d178  mov r26,r6
ram:0002d17a  mov r28,r15
ram:0002d17c  mov r15,r7
ram:0002d17e  jarl 0x0002cdf6,lp
ram:0002d182  mov r10,r11
ram:0002d184  mov r11,r14
ram:0002d186  cmp r0,r14
ram:0002d188  be 0x0002d1cc
ram:0002d18a  movea 0x16,r0,r6
ram:0002d18e  mov 0x8,r7
ram:0002d190  jarl 0x0002ed1a,lp
ram:0002d194  mov 0xc25be,r6
ram:0002d19a  jarl 0x0002ed62,lp
ram:0002d19e  mov r28,r13
ram:0002d1a0  mov r13,r12
ram:0002d1a2  add r12,r29
ram:0002d1a4  zxh r29
ram:0002d1a6  mov 0x2,r11
ram:0002d1a8  movhi 0x100,r0,r1
ram:0002d1ac  st.w r11,0x3598[r1]
ram:0002d1b0  mov 0x10035a0,r17
ram:0002d1b6  addi 0x4,r17,r10
ram:0002d1ba  addi 0xf,r27,r16
ram:0002d1be  st.w r16,0x0[r10]
ram:0002d1c2  mov 0x1,r15
ram:0002d1c4  st.b r15,0x0[r25]
ram:0002d1c8  jr 0x0002d5ea
ram:0002d1cc  LAB_ram_0002d1cc: add 0x5,r29
ram:0002d1ce  zxh r29
ram:0002d1d0  jr 0x0002d5ea
ram:0002d1d4  LAB_ram_0002d1d4: mov r9,r14
ram:0002d1d6  cmp r0,r14
ram:0002d1d8  bne 0x0002d1de
ram:0002d1da  jr 0x0002d5ea
ram:0002d1de  LAB_ram_0002d1de: mov r26,r6
ram:0002d1e0  mov r28,r13
ram:0002d1e2  mov r13,r7
ram:0002d1e4  jarl 0x0002cdf6,lp
ram:0002d1e8  mov r10,r11
ram:0002d1ea  mov r11,r12
ram:0002d1ec  cmp r0,r12
ram:0002d1ee  be 0x0002d22c
ram:0002d1f0  movea 0x16,r0,r6
ram:0002d1f4  mov 0x8,r7
ram:0002d1f6  jarl 0x0002ed1a,lp
ram:0002d1fa  mov 0xc24da,r6
ram:0002d200  jarl 0x0002ed62,lp
ram:0002d204  mov r28,r11
ram:0002d206  mov r11,r10
ram:0002d208  add r10,r29
ram:0002d20a  zxh r29
ram:0002d20c  mov 0x3,r17
ram:0002d20e  movhi 0x100,r0,r1
ram:0002d212  st.w r17,0x3598[r1]
ram:0002d216  addi 0x28,r27,r16
ram:0002d21a  movhi 0x100,r0,r1
ram:0002d21e  st.w r16,0x35a0[r1]
ram:0002d222  mov 0x1,r15
ram:0002d224  st.b r15,0x0[r25]
ram:0002d228  jr 0x0002d5ea
ram:0002d22c  LAB_ram_0002d22c: add 0x5,r29
ram:0002d22e  zxh r29
ram:0002d230  jr 0x0002d5ea
ram:0002d234  LAB_ram_0002d234: mov r28,r14
ram:0002d236  cmp r0,r14
ram:0002d238  be 0x0002d29e
ram:0002d23a  ld.bu 0x0[r26],r13
ram:0002d23e  addi -0x50,r13,r0
ram:0002d242  bne 0x0002d29e
ram:0002d244  movea 0x16,r0,r6
ram:0002d248  mov 0x8,r7
ram:0002d24a  jarl 0x0002ed1a,lp
ram:0002d24e  mov 0xc2472,r6
ram:0002d254  jarl 0x0002ed62,lp
ram:0002d258  mov 0x10035a0,r11
ram:0002d25e  addi 0x8,r11,r12
ram:0002d262  movhi 0x100,r0,r16
ram:0002d266  ld.hu 0x1a6[r16],r16
ram:0002d26a  mov r16,r17
ram:0002d26c  mul 0x14,r17,r0
ram:0002d270  mov r17,r10
ram:0002d272  addi 0x2,r10,r15
ram:0002d276  movea 0x3e8,r0,r13
ram:0002d27a  mov r15,r11
ram:0002d27c  divh r13,r11
ram:0002d27e  mov r11,r14
ram:0002d280  mov r14,r10
ram:0002d282  add r27,r10
ram:0002d284  addi 0xa,r10,r17
ram:0002d288  st.w r17,0x0[r12]
ram:0002d28c  mov 0x4,r16
ram:0002d28e  movhi 0x100,r0,r1
ram:0002d292  st.w r16,0x3598[r1]
ram:0002d296  add 0x1,r29
ram:0002d298  zxh r29
ram:0002d29a  jr 0x0002d5ea
ram:0002d29e  LAB_ram_0002d29e: mov r28,r15
ram:0002d2a0  cmp r0,r15
ram:0002d2a2  be 0x0002d2cc
ram:0002d2a4  movea 0x16,r0,r6
ram:0002d2a8  mov 0x8,r7
ram:0002d2aa  jarl 0x0002ed1a,lp
ram:0002d2ae  mov 0xc24f2,r6
ram:0002d2b4  jarl 0x0002ed62,lp
ram:0002d2b8  movhi 0x100,r0,r1
ram:0002d2bc  st.w r0,0x3598[r1]
ram:0002d2c0  mov r28,r14
ram:0002d2c2  mov r14,r13
ram:0002d2c4  add r13,r29
ram:0002d2c6  zxh r29
ram:0002d2c8  jr 0x0002d5ea
ram:0002d2cc  LAB_ram_0002d2cc: mov 0x10035a0,r11
ram:0002d2d2  addi 0x4,r11,r12
ram:0002d2d6  ld.w 0x0[r12],r10
ram:0002d2da  cmp r27,r10
ram:0002d2dc  bc 0x0002d2e2
ram:0002d2de  jr 0x0002d5ea
ram:0002d2e2  LAB_ram_0002d2e2: movea 0x16,r0,r6
ram:0002d2e6  mov 0x8,r7
ram:0002d2e8  jarl 0x0002ed1a,lp
ram:0002d2ec  mov 0xc25e2,r6
ram:0002d2f2  jarl 0x0002ed62,lp
ram:0002d2f6  movhi 0x100,r0,r1
ram:0002d2fa  st.w r0,0x3598[r1]
ram:0002d2fe  jr 0x0002d5ea
ram:0002d302  LAB_ram_0002d302: movhi 0x100,r0,r17
ram:0002d306  ld.bu 0x1ab[r17],r17
ram:0002d30a  cmp r0,r17
ram:0002d30c  bne 0x0002d312
ram:0002d30e  jr 0x0002d410
ram:0002d312  LAB_ram_0002d312: movhi 0x100,r0,r16
ram:0002d316  ld.w 0x35a0[r16],r16
ram:0002d31a  cmp r27,r16
ram:0002d31c  bnc 0x0002d3a8
ram:0002d31e  movhi 0x100,r0,r15
ram:0002d322  ld.bu 0x1ad[r15],r15
ram:0002d326  cmp 0x4,r15
ram:0002d328  bnc 0x0002d3a8
ram:0002d32a  addi 0x28,r27,r14
ram:0002d32e  movhi 0x100,r0,r1
ram:0002d332  st.w r14,0x35a0[r1]
ram:0002d336  movea 0x16,r0,r6
ram:0002d33a  mov 0x8,r7
ram:0002d33c  jarl 0x0002ed1a,lp
ram:0002d340  mov 0xc25fa,r6
ram:0002d346  jarl 0x0002ed62,lp
ram:0002d34a  mov 0x6,r6
ram:0002d34c  jarl 0x000aa134,lp
ram:0002d350  andi 0x2,r10,r10
ram:0002d354  cmp r0,r10
ram:0002d356  bne 0x0002d364
ram:0002d358  mov 0x3,r6
ram:0002d35a  movea 0x22,r0,r7
ram:0002d35e  jarl 0x000aa10a,lp
ram:0002d362  br 0x0002d378
ram:0002d364  LAB_ram_0002d364: movhi 0x100,r0,r6
ram:0002d368  ld.w 0x359c[r6],r6
ram:0002d36c  mov 0x1,r7
ram:0002d36e  mov 0xc250a,r8
ram:0002d374  jarl 0x0002f008,lp
ram:0002d378  LAB_ram_0002d378: movhi 0x100,r0,r19
ram:0002d37c  ld.bu 0x1ad[r19],r19
ram:0002d380  add 0x1,r19
ram:0002d382  movhi 0x100,r0,r1
ram:0002d386  st.b r19,0x1ad[r1]
ram:0002d38a  movhi 0x100,r0,r19
ram:0002d38e  ld.bu 0x1ad[r19],r19
ram:0002d392  zxb r19
ram:0002d394  movhi 0x100,r0,r1
ram:0002d398  st.b r19,0x1ad[r1]
ram:0002d39c  movhi 0x100,r0,r11
ram:0002d3a0  ld.bu 0x1ad[r11],r11
ram:0002d3a4  jr 0x0002d5ea
ram:0002d3a8  LAB_ram_0002d3a8: movhi 0x100,r0,r13
ram:0002d3ac  ld.w 0x35a0[r13],r13
ram:0002d3b0  cmp r27,r13
ram:0002d3b2  bc 0x0002d3b8
ram:0002d3b4  jr 0x0002d5ea
ram:0002d3b8  LAB_ram_0002d3b8: mov 0x6,r6
ram:0002d3ba  jarl 0x000aa134,lp
ram:0002d3be  andi 0x2,r10,r10
ram:0002d3c2  cmp r0,r10
ram:0002d3c4  bne 0x0002d3d2
ram:0002d3c6  mov 0x3,r6
ram:0002d3c8  movea 0x33,r0,r7
ram:0002d3cc  jarl 0x000aa10a,lp
ram:0002d3d0  br 0x0002d3e6
ram:0002d3d2  LAB_ram_0002d3d2: movhi 0x100,r0,r6
ram:0002d3d6  ld.w 0x359c[r6],r6
ram:0002d3da  mov 0x1,r7
ram:0002d3dc  mov 0xc250a,r8
ram:0002d3e2  jarl 0x0002f008,lp
ram:0002d3e6  LAB_ram_0002d3e6: mov 0x0,r19
ram:0002d3e8  movhi 0x100,r0,r1
ram:0002d3ec  st.b r19,0x1ad[r1]
ram:0002d3f0  movea 0x16,r0,r6
ram:0002d3f4  mov 0x8,r7
ram:0002d3f6  jarl 0x0002ed1a,lp
ram:0002d3fa  mov 0xc2606,r6
ram:0002d400  jarl 0x0002ed62,lp
ram:0002d404  movhi 0x100,r0,r1
ram:0002d408  st.w r0,0x3598[r1]
ram:0002d40c  jr 0x0002d5ea
ram:0002d410  LAB_ram_0002d410: mov 0x6,r6
ram:0002d412  jarl 0x000aa134,lp
ram:0002d416  andi 0x2,r10,r10
ram:0002d41a  cmp r0,r10
ram:0002d41c  bne 0x0002d42a
ram:0002d41e  mov 0x3,r6
ram:0002d420  movea 0x21,r0,r7
ram:0002d424  jarl 0x000aa10a,lp
ram:0002d428  br 0x0002d43e
ram:0002d42a  LAB_ram_0002d42a: movhi 0x100,r0,r6
ram:0002d42e  ld.w 0x359c[r6],r6
ram:0002d432  mov 0x1,r7
ram:0002d434  mov 0xc250a,r8
ram:0002d43a  jarl 0x0002f008,lp
ram:0002d43e  LAB_ram_0002d43e: mov 0x10035a0,r11
ram:0002d444  addi 0x4,r11,r12
ram:0002d448  addi 0xf,r27,r10
ram:0002d44c  st.w r10,0x0[r12]
ram:0002d450  movea 0x16,r0,r6
ram:0002d454  mov 0x8,r7
ram:0002d456  jarl 0x0002ed1a,lp
ram:0002d45a  mov 0xc2492,r6
ram:0002d460  jarl 0x0002ed62,lp
ram:0002d464  mov 0x2,r17
ram:0002d466  movhi 0x100,r0,r1
ram:0002d46a  st.w r17,0x3598[r1]
ram:0002d46e  jr 0x0002d5ea
ram:0002d472  LAB_ram_0002d472: mov r28,r16
ram:0002d474  movhi 0x100,r0,r15
ram:0002d478  ld.hu 0x1a6[r15],r15
ram:0002d47c  addi 0x1,r15,r14
ram:0002d480  cmp r14,r16
ram:0002d482  bge 0x0002d488
ram:0002d484  jr 0x0002d5b4
ram:0002d488  LAB_ram_0002d488: mov 0x1050f48,r12
ram:0002d48e  addi -0x1,r12,r13
ram:0002d492  movhi 0x100,r0,r11
ram:0002d496  ld.hu 0x1a4[r11],r11
ram:0002d49a  mov r11,r10
ram:0002d49c  add r13,r10
ram:0002d49e  mov r10,r6
ram:0002d4a0  movhi 0x100,r0,r17
ram:0002d4a4  ld.hu 0x1a6[r17],r17
ram:0002d4a8  mov r17,r7
ram:0002d4aa  jarl 0x0002d8ca,lp
ram:0002d4ae  cmp r0,r10
ram:0002d4b0  be 0x0002d550
ram:0002d4b2  movhi 0x100,r0,r15
ram:0002d4b6  ld.hu 0x1a4[r15],r15
ram:0002d4ba  mov 0x1050f48,r14
ram:0002d4c0  mov r15,r16
ram:0002d4c2  add r14,r16
ram:0002d4c4  st.w r16,0xc[sp]
ram:0002d4c8  movhi 0x100,r0,r13
ram:0002d4cc  ld.hu 0x1a6[r13],r13
ram:0002d4d0  addi -0x3,r13,r12
ram:0002d4d4  mov r12,r11
ram:0002d4d6  zxh r11
ram:0002d4d8  st.h r11,0x10[sp]
ram:0002d4dc  movea 0xc,sp,r7
ram:0002d4e0  movea 0x101,r0,r6
ram:0002d4e4  mov 0x8,r8
ram:0002d4e6  jarl 0x0003a638,lp
ram:0002d4ea  mov 0x6,r6
ram:0002d4ec  jarl 0x000aa134,lp
ram:0002d4f0  andi 0x2,r10,r10
ram:0002d4f4  cmp r0,r10
ram:0002d4f6  bne 0x0002d504
ram:0002d4f8  mov 0x3,r6
ram:0002d4fa  movea 0x23,r0,r7
ram:0002d4fe  jarl 0x000aa10a,lp
ram:0002d502  br 0x0002d518
ram:0002d504  LAB_ram_0002d504: movhi 0x100,r0,r6
ram:0002d508  ld.w 0x359c[r6],r6
ram:0002d50c  mov 0x1,r7
ram:0002d50e  mov 0xc250a,r8
ram:0002d514  jarl 0x0002f008,lp
ram:0002d518  LAB_ram_0002d518: mov 0x1,r10
ram:0002d51a  movhi 0x100,r0,r1
ram:0002d51e  st.b r10,0x1ab[r1]
ram:0002d522  movea 0x16,r0,r6
ram:0002d526  mov 0x8,r7
ram:0002d528  jarl 0x0002ed1a,lp
ram:0002d52c  mov 0xc2526,r6
ram:0002d532  jarl 0x0002ed62,lp
ram:0002d536  movhi 0x100,r0,r1
ram:0002d53a  st.w r0,0x3598[r1]
ram:0002d53e  movhi 0x100,r0,r17
ram:0002d542  ld.hu 0x1a6[r17],r17
ram:0002d546  addi 0x1,r17,r16
ram:0002d54a  add r16,r29
ram:0002d54c  zxh r29
ram:0002d54e  br 0x0002d5ea
ram:0002d550  LAB_ram_0002d550: movhi 0x100,r0,r1
ram:0002d554  st.b r0,0x1ab[r1]
ram:0002d558  mov 0x6,r6
ram:0002d55a  jarl 0x000aa134,lp
ram:0002d55e  andi 0x2,r10,r10
ram:0002d562  cmp r0,r10
ram:0002d564  bne 0x0002d572
ram:0002d566  mov 0x3,r6
ram:0002d568  movea 0x31,r0,r7
ram:0002d56c  jarl 0x000aa10a,lp
ram:0002d570  br 0x0002d586
ram:0002d572  LAB_ram_0002d572: movhi 0x100,r0,r6
ram:0002d576  ld.w 0x359c[r6],r6
ram:0002d57a  mov 0x1,r7
ram:0002d57c  mov 0xc250a,r8
ram:0002d582  jarl 0x0002f008,lp
ram:0002d586  LAB_ram_0002d586: movea 0x16,r0,r6
ram:0002d58a  mov 0x8,r7
ram:0002d58c  jarl 0x0002ed1a,lp
ram:0002d590  mov 0xc24b2,r6
ram:0002d596  jarl 0x0002ed62,lp
ram:0002d59a  movhi 0x100,r0,r1
ram:0002d59e  st.w r0,0x3598[r1]
ram:0002d5a2  movhi 0x100,r0,r15
ram:0002d5a6  ld.hu 0x1a6[r15],r15
ram:0002d5aa  addi 0x1,r15,r14
ram:0002d5ae  add r14,r29
ram:0002d5b0  zxh r29
ram:0002d5b2  br 0x0002d5ea
ram:0002d5b4  LAB_ram_0002d5b4: mov 0x10035a0,r12
ram:0002d5ba  addi 0x8,r12,r13
ram:0002d5be  ld.w 0x0[r13],r11
ram:0002d5c2  cmp r27,r11
ram:0002d5c4  bnc 0x0002d5ea
ram:0002d5c6  mov r28,r10
ram:0002d5c8  mov r10,r17
ram:0002d5ca  add r17,r29
ram:0002d5cc  zxh r29
ram:0002d5ce  movea 0x16,r0,r6
ram:0002d5d2  mov 0x8,r7
ram:0002d5d4  jarl 0x0002ed1a,lp
ram:0002d5d8  mov 0xc262a,r6
ram:0002d5de  jarl 0x0002ed62,lp
ram:0002d5e2  movhi 0x100,r0,r1
ram:0002d5e6  st.w r0,0x3598[r1]
ram:0002d5ea  LAB_ram_0002d5ea: movhi 0x100,r0,r16
ram:0002d5ee  ld.bu 0x1ac[r16],r16
ram:0002d5f2  cmp 0x5,r16
ram:0002d5f4  bnc 0x0002d69e
ram:0002d5f6  mov 0x10035a0,r14
ram:0002d5fc  addi 0xc,r14,r15
ram:0002d600  ld.w 0x0[r15],r13
ram:0002d604  cmp r13,r27
ram:0002d606  bnh 0x0002d69e
ram:0002d608  movhi 0x100,r0,r12
ram:0002d60c  ld.bu 0x1a8[r12],r12
ram:0002d610  cmp r0,r12
ram:0002d612  be 0x0002d69e
ram:0002d614  jarl 0x00039b60,lp
ram:0002d618  mov r10,r11
ram:0002d61a  cmp r0,r11
ram:0002d61c  be 0x0002d69e
ram:0002d61e  mov 0x10035a0,r10
ram:0002d624  addi 0xc,r10,r11
ram:0002d628  mov 0x15f90,r16
ram:0002d62e  mov r27,r17
ram:0002d630  add r16,r17
ram:0002d632  st.w r17,0x0[r11]
ram:0002d636  mov 0x10001ac,r10
ram:0002d63c  ld.bu 0x0[r10],r15
ram:0002d640  add 0x1,r15
ram:0002d642  st.b r15,0x0[r10]
ram:0002d646  movea 0x16,r0,r6
ram:0002d64a  mov 0x1,r7
ram:0002d64c  jarl 0x0002ed1a,lp
ram:0002d650  movhi 0x100,r0,r14
ram:0002d654  ld.bu 0x1ac[r14],r14
ram:0002d658  mov r14,r7
ram:0002d65a  mov 0xc254e,r6
ram:0002d660  jarl 0x0002ed62,lp
ram:0002d664  movhi 0x100,r0,r13
ram:0002d668  ld.bu 0x1ac[r13],r13
ram:0002d66c  cmp 0x5,r13
ram:0002d66e  bne 0x0002d69e
ram:0002d670  movea 0x16,r0,r6
ram:0002d674  mov 0x1,r7
ram:0002d676  jarl 0x0002ed1a,lp
ram:0002d67a  mov 0xc264e,r6
ram:0002d680  jarl 0x0002ed62,lp
ram:0002d684  mov 0x3,r12
ram:0002d686  st.w r12,0xc[sp]
ram:0002d68a  st.b r0,0x10[sp]
ram:0002d68e  movea 0x0,sp,r7
ram:0002d692  movea 0xce,r0,r6
ram:0002d696  movea 0x14,r0,r8
ram:0002d69a  jarl 0x0003a4e6,lp
ram:0002d69e  LAB_ram_0002d69e: mov r29,r11
ram:0002d6a0  zxh r11
ram:0002d6a2  mov r11,r10
ram:0002d6a4  ld.w 0x28[sp],lp
ram:0002d6a8  ld.w 0x14[sp],r29
ram:0002d6ac  ld.w 0x18[sp],r28
ram:0002d6b0  ld.w 0x1c[sp],r27
ram:0002d6b4  ld.w 0x20[sp],r26
ram:0002d6b8  ld.w 0x24[sp],r25
ram:0002d6bc  addi 0x2c,sp,sp
ram:0002d6c0  jmp [lp]
*/
