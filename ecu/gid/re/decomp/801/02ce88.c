// FUN_ram_0002ce88 @ ram:0002ce88  (1800 bytes)

uint FUN_ram_0002ce88(byte *param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iStack_20;
  short sStack_1c;
  
  uVar1 = DAT_ram_01045708;
  param_2 = param_2 & 0xffff;
  uVar6 = 0;
  *param_3 = 0;
  if ((param_2 != 0) &&
     ((((*param_1 & 0xf0) == 0x20 || ((*param_1 & 0xf0) == 0x30)) && (DAT_ram_0100359c != 4)))) {
    FUN_ram_0002ea78(0x16,8);
    log_printf("Skipped sent byte 0x%02x",*param_1);
    param_1 = param_1 + 1;
    param_2 = param_2 - 1 & 0xffff;
    uVar6 = 1;
  }
  if (DAT_ram_0100359c == 0) {
    if (param_2 != 0) {
      if (*param_1 == 0x80) {
        FUN_ram_0002ea78(0x16,8);
        log_printf("CGI: Sign of life received");
        FUN_ram_0002ccee(param_1,param_2);
        DAT_ram_010035b0 = uVar1 + 90000;
        DAT_ram_010001ac = 0;
        sStack_1c = CONCAT11(sStack_1c._1_1_,1);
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
          iVar5 = FUN_ram_0002ccee(param_1,param_2);
          if (iVar5 == 0) {
            uVar6 = uVar6 + 5 & 0xffff;
          }
          else {
            FUN_ram_0002ea78(0x16,8);
            log_printf("Goto state \'wait for send data\' t8");
            uVar6 = uVar6 + param_2 & 0xffff;
            DAT_ram_0100359c = 2;
            DAT_ram_010035a8 = uVar1 + 0xf;
            *param_3 = 1;
          }
        }
        else if (bVar3) {
          iVar5 = FUN_ram_0002ccee(param_1,param_2);
          if (iVar5 == 0) {
            uVar6 = uVar6 + 5 & 0xffff;
          }
          else {
            FUN_ram_0002ea78(0x16,8);
            log_printf("Goto state \'busy\' t12");
            uVar6 = uVar6 + param_2 & 0xffff;
            DAT_ram_0100359c = 3;
            DAT_ram_010035a4 = uVar1 + 0x28;
            *param_3 = 1;
          }
        }
      }
    }
  }
  else if (1 < DAT_ram_0100359c) {
    if (DAT_ram_0100359c == 2) {
      if ((param_2 == 0) || (*param_1 != 0x50)) {
        if (param_2 == 0) {
          if (DAT_ram_010035a8 < uVar1) {
            FUN_ram_0002ea78(0x16,8);
            log_printf("Goto state \'Idle\' t6");
            DAT_ram_0100359c = 0;
          }
        }
        else {
          FUN_ram_0002ea78(0x16,8);
          log_printf("Goto state \'Idle\' t16");
          DAT_ram_0100359c = 0;
          uVar6 = uVar6 + param_2 & 0xffff;
        }
      }
      else {
        FUN_ram_0002ea78(0x16,8);
        log_printf("Goto state \'Receiving data\' t15");
        DAT_ram_010035ac = ((uint)DAT_ram_010001a6 * 0x14 + 2) / 1000 + uVar1 + 10;
        DAT_ram_0100359c = 4;
        uVar6 = uVar6 + 1;
      }
    }
    else if (DAT_ram_0100359c < 4) {
      if (DAT_ram_010001ab == '\0') {
        uVar4 = FUN_ram_000aaff2(6);
        if ((uVar4 & 2) == 0) {
          FUN_ram_000aafc8(3,0x21);
        }
        else {
          FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
        }
        DAT_ram_010035a8 = uVar1 + 0xf;
        FUN_ram_0002ea78(0x16,8);
        log_printf("Goto state \'Receiving data\' t13");
        DAT_ram_0100359c = 2;
      }
      else if ((DAT_ram_010035a4 < uVar1) && (DAT_ram_010001ad < 4)) {
        DAT_ram_010035a4 = uVar1 + 0x28;
        FUN_ram_0002ea78(0x16,8);
        log_printf("Still busy");
        uVar4 = FUN_ram_000aaff2(6);
        if ((uVar4 & 2) == 0) {
          FUN_ram_000aafc8(3,0x22);
        }
        else {
          FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
        }
        DAT_ram_010001ad = DAT_ram_010001ad + 1;
      }
      else if (DAT_ram_010035a4 < uVar1) {
        uVar4 = FUN_ram_000aaff2(6);
        if ((uVar4 & 2) == 0) {
          FUN_ram_000aafc8(3,0x33);
        }
        else {
          FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
        }
        DAT_ram_010001ad = 0;
        FUN_ram_0002ea78(0x16,8);
        log_printf("Goto state \'Idle\' (busy timeout)");
        DAT_ram_0100359c = 0;
      }
    }
    else if (DAT_ram_0100359c == 4) {
      if (param_2 < DAT_ram_010001a6 + 1) {
        if (DAT_ram_010035ac < uVar1) {
          uVar6 = uVar6 + param_2 & 0xffff;
          FUN_ram_0002ea78(0x16,8);
          log_printf("CGI: Goto state \'Idle\' (timeout)");
          DAT_ram_0100359c = 0;
        }
      }
      else {
        iVar5 = FUN_ram_0002d628(DAT_ram_010001a4 + 0x105186f,DAT_ram_010001a6);
        if (iVar5 == 0) {
          DAT_ram_010001ab = '\0';
          uVar4 = FUN_ram_000aaff2(6);
          if ((uVar4 & 2) == 0) {
            FUN_ram_000aafc8(3,0x31);
          }
          else {
            FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
          }
          FUN_ram_0002ea78(0x16,8);
          log_printf("Goto state \'Idle\' (checksum failed) t11");
          DAT_ram_0100359c = 0;
          uVar6 = uVar6 + DAT_ram_010001a6 + 1 & 0xffff;
        }
        else {
          iStack_20 = DAT_ram_010001a4 + 0x1051870;
          sStack_1c = DAT_ram_010001a6 - 3;
          FUN_ram_0003a3a2(0x101,&iStack_20,8);
          uVar4 = FUN_ram_000aaff2(6);
          if ((uVar4 & 2) == 0) {
            FUN_ram_000aafc8(3,0x23);
          }
          else {
            FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
          }
          DAT_ram_010001ab = '\x01';
          FUN_ram_0002ea78(0x16,8);
          log_printf("Goto state \'Idle\' (data received) t10");
          DAT_ram_0100359c = 0;
          uVar6 = uVar6 + DAT_ram_010001a6 + 1 & 0xffff;
        }
      }
    }
  }
  if ((((DAT_ram_010001ac < 5) && (DAT_ram_010035b0 < uVar1)) && (DAT_ram_010001a8 != '\0')) &&
     (iVar5 = FUN_ram_000398be(), iVar5 != 0)) {
    DAT_ram_010035b0 = uVar1 + 90000;
    DAT_ram_010001ac = DAT_ram_010001ac + 1;
    FUN_ram_0002ea78(0x16,1);
    log_printf("No sign of life received for 90 seconds. ErrCount: %d",DAT_ram_010001ac);
    if (DAT_ram_010001ac == 5) {
      FUN_ram_0002ea78(0x16,1);
      log_printf("Max nr of sign of life errors. Setting DTC");
    }
  }
  return uVar6;
}


/* ---- disassembly ----
ram:0002ce88  addi -0x2c,sp,sp
ram:0002ce8c  st.w lp,0x28[sp]
ram:0002ce90  st.w r25,0x24[sp]
ram:0002ce94  st.w r26,0x20[sp]
ram:0002ce98  st.w r27,0x1c[sp]
ram:0002ce9c  st.w r28,0x18[sp]
ram:0002cea0  st.w r29,0x14[sp]
ram:0002cea4  mov r6,r26
ram:0002cea6  mov r7,r28
ram:0002cea8  zxh r28
ram:0002ceaa  mov r8,r25
ram:0002ceac  mov 0x0,r29
ram:0002ceae  movhi 0x104,r0,r27
ram:0002ceb2  ld.w 0x5708[r27],r27
ram:0002ceb6  st.b r0,0x0[r25]
ram:0002ceba  mov r28,r17
ram:0002cebc  cmp r0,r17
ram:0002cebe  be 0x0002cf0c
ram:0002cec0  ld.bu 0x0[r26],r16
ram:0002cec4  andi 0xf0,r16,r15
ram:0002cec8  addi -0x20,r15,r0
ram:0002cecc  be 0x0002cedc
ram:0002cece  ld.bu 0x0[r26],r14
ram:0002ced2  andi 0xf0,r14,r13
ram:0002ced6  addi -0x30,r13,r0
ram:0002ceda  bne 0x0002cf0c
ram:0002cedc  LAB_ram_0002cedc: movhi 0x100,r0,r12
ram:0002cee0  ld.w 0x359c[r12],r12
ram:0002cee4  cmp 0x4,r12
ram:0002cee6  be 0x0002cf0c
ram:0002cee8  movea 0x16,r0,r6
ram:0002ceec  mov 0x8,r7
ram:0002ceee  jarl 0x0002ea78,lp
ram:0002cef2  ld.bu 0x0[r26],r11
ram:0002cef6  mov r11,r7
ram:0002cef8  mov 0xc33de,r6
ram:0002cefe  jarl 0x0002eac0,lp
ram:0002cf02  add 0x1,r26
ram:0002cf04  add -0x1,r28
ram:0002cf06  zxh r28
ram:0002cf08  add 0x1,r29
ram:0002cf0a  zxh r29
ram:0002cf0c  LAB_ram_0002cf0c: movhi 0x100,r0,r11
ram:0002cf10  ld.w 0x359c[r11],r11
ram:0002cf14  cmp r0,r11
ram:0002cf16  be 0x0002cf38
ram:0002cf18  cmp 0x2,r11
ram:0002cf1a  bnc 0x0002cf20
ram:0002cf1c  jr 0x0002d4cc
ram:0002cf20  LAB_ram_0002cf20: bne 0x0002cf26
ram:0002cf22  jr 0x0002d116
ram:0002cf26  LAB_ram_0002cf26: cmp 0x4,r11
ram:0002cf28  bnc 0x0002cf2e
ram:0002cf2a  jr 0x0002d1e4
ram:0002cf2e  LAB_ram_0002cf2e: bne 0x0002cf34
ram:0002cf30  jr 0x0002d354
ram:0002cf34  LAB_ram_0002cf34: jr 0x0002d4cc
ram:0002cf38  LAB_ram_0002cf38: mov r28,r10
ram:0002cf3a  cmp r0,r10
ram:0002cf3c  bne 0x0002cf42
ram:0002cf3e  jr 0x0002d4cc
ram:0002cf42  LAB_ram_0002cf42: ld.bu 0x0[r26],r17
ram:0002cf46  addi -0x80,r17,r0
ram:0002cf4a  bne 0x0002cf98
ram:0002cf4c  movea 0x16,r0,r6
ram:0002cf50  mov 0x8,r7
ram:0002cf52  jarl 0x0002ea78,lp
ram:0002cf56  mov 0xc33fa,r6
ram:0002cf5c  jarl 0x0002eac0,lp
ram:0002cf60  mov r26,r6
ram:0002cf62  mov r28,r16
ram:0002cf64  mov r16,r7
ram:0002cf66  jarl 0x0002ccee,lp
ram:0002cf6a  mov 0x10035a4,r14
ram:0002cf70  addi 0xc,r14,r15
ram:0002cf74  mov 0x15f90,r12
ram:0002cf7a  mov r27,r13
ram:0002cf7c  add r12,r13
ram:0002cf7e  st.w r13,0x0[r15]
ram:0002cf82  movhi 0x100,r0,r1
ram:0002cf86  st.b r0,0x1ac[r1]
ram:0002cf8a  mov 0x1,r11
ram:0002cf8c  st.b r11,0x10[sp]
ram:0002cf90  add 0x1,r29
ram:0002cf92  zxh r29
ram:0002cf94  jr 0x0002d4cc
ram:0002cf98  LAB_ram_0002cf98: mov 0x0,r9
ram:0002cf9a  mov 0x0,r8
ram:0002cf9c  movhi 0x100,r0,r10
ram:0002cfa0  ld.bu 0x1ae[r10],r10
ram:0002cfa4  cmp r0,r10
ram:0002cfa6  be 0x0002d002
ram:0002cfa8  ld.bu 0x0[r26],r17
ram:0002cfac  addi -0x10,r17,r0
ram:0002cfb0  bne 0x0002cfc4
ram:0002cfb2  mov r28,r16
ram:0002cfb4  cmp 0x5,r16
ram:0002cfb6  bnc 0x0002cfc4
ram:0002cfb8  mov 0x0,r19
ram:0002cfba  movhi 0x100,r0,r1
ram:0002cfbe  st.b r19,0x1ae[r1]
ram:0002cfc2  br 0x0002d054
ram:0002cfc4  LAB_ram_0002cfc4: ld.bu 0x0[r26],r15
ram:0002cfc8  addi -0x10,r15,r0
ram:0002cfcc  bne 0x0002cfde
ram:0002cfce  movhi 0x100,r0,r14
ram:0002cfd2  ld.bu 0x1ab[r14],r14
ram:0002cfd6  cmp r0,r14
ram:0002cfd8  bne 0x0002cfde
ram:0002cfda  mov 0x1,r8
ram:0002cfdc  br 0x0002d054
ram:0002cfde  LAB_ram_0002cfde: ld.bu 0x0[r26],r13
ram:0002cfe2  addi -0x10,r13,r0
ram:0002cfe6  bne 0x0002cff8
ram:0002cfe8  movhi 0x100,r0,r12
ram:0002cfec  ld.bu 0x1ab[r12],r12
ram:0002cff0  cmp r0,r12
ram:0002cff2  be 0x0002cff8
ram:0002cff4  mov 0x1,r9
ram:0002cff6  br 0x0002d054
ram:0002cff8  LAB_ram_0002cff8: mov r28,r11
ram:0002cffa  mov r11,r10
ram:0002cffc  add r10,r29
ram:0002cffe  zxh r29
ram:0002d000  br 0x0002d054
ram:0002d002  LAB_ram_0002d002: mov 0x1,r19
ram:0002d004  movhi 0x100,r0,r1
ram:0002d008  st.b r19,0x1ae[r1]
ram:0002d00c  ld.bu 0x0[r26],r17
ram:0002d010  addi -0x10,r17,r0
ram:0002d014  bne 0x0002d02c
ram:0002d016  mov r28,r16
ram:0002d018  cmp 0x5,r16
ram:0002d01a  bc 0x0002d02c
ram:0002d01c  movhi 0x100,r0,r15
ram:0002d020  ld.bu 0x1ab[r15],r15
ram:0002d024  cmp r0,r15
ram:0002d026  bne 0x0002d02c
ram:0002d028  mov 0x1,r8
ram:0002d02a  br 0x0002d054
ram:0002d02c  LAB_ram_0002d02c: ld.bu 0x0[r26],r14
ram:0002d030  addi -0x10,r14,r0
ram:0002d034  bne 0x0002d04c
ram:0002d036  mov r28,r13
ram:0002d038  cmp 0x5,r13
ram:0002d03a  bc 0x0002d04c
ram:0002d03c  movhi 0x100,r0,r12
ram:0002d040  ld.bu 0x1ab[r12],r12
ram:0002d044  cmp r0,r12
ram:0002d046  be 0x0002d04c
ram:0002d048  mov 0x1,r9
ram:0002d04a  br 0x0002d054
ram:0002d04c  LAB_ram_0002d04c: mov r28,r11
ram:0002d04e  mov r11,r10
ram:0002d050  add r10,r29
ram:0002d052  zxh r29
ram:0002d054  LAB_ram_0002d054: mov r8,r17
ram:0002d056  cmp r0,r17
ram:0002d058  be 0x0002d0b6
ram:0002d05a  mov r26,r6
ram:0002d05c  mov r28,r16
ram:0002d05e  mov r16,r7
ram:0002d060  jarl 0x0002ccee,lp
ram:0002d064  mov r10,r11
ram:0002d066  mov r11,r15
ram:0002d068  cmp r0,r15
ram:0002d06a  be 0x0002d0ae
ram:0002d06c  movea 0x16,r0,r6
ram:0002d070  mov 0x8,r7
ram:0002d072  jarl 0x0002ea78,lp
ram:0002d076  mov 0xc3416,r6
ram:0002d07c  jarl 0x0002eac0,lp
ram:0002d080  mov r28,r14
ram:0002d082  mov r14,r13
ram:0002d084  add r13,r29
ram:0002d086  zxh r29
ram:0002d088  mov 0x2,r12
ram:0002d08a  movhi 0x100,r0,r1
ram:0002d08e  st.w r12,0x359c[r1]
ram:0002d092  mov 0x10035a4,r10
ram:0002d098  addi 0x4,r10,r11
ram:0002d09c  addi 0xf,r27,r17
ram:0002d0a0  st.w r17,0x0[r11]
ram:0002d0a4  mov 0x1,r16
ram:0002d0a6  st.b r16,0x0[r25]
ram:0002d0aa  jr 0x0002d4cc
ram:0002d0ae  LAB_ram_0002d0ae: add 0x5,r29
ram:0002d0b0  zxh r29
ram:0002d0b2  jr 0x0002d4cc
ram:0002d0b6  LAB_ram_0002d0b6: mov r9,r15
ram:0002d0b8  cmp r0,r15
ram:0002d0ba  bne 0x0002d0c0
ram:0002d0bc  jr 0x0002d4cc
ram:0002d0c0  LAB_ram_0002d0c0: mov r26,r6
ram:0002d0c2  mov r28,r14
ram:0002d0c4  mov r14,r7
ram:0002d0c6  jarl 0x0002ccee,lp
ram:0002d0ca  mov r10,r11
ram:0002d0cc  mov r11,r13
ram:0002d0ce  cmp r0,r13
ram:0002d0d0  be 0x0002d10e
ram:0002d0d2  movea 0x16,r0,r6
ram:0002d0d6  mov 0x8,r7
ram:0002d0d8  jarl 0x0002ea78,lp
ram:0002d0dc  mov 0xc3332,r6
ram:0002d0e2  jarl 0x0002eac0,lp
ram:0002d0e6  mov r28,r12
ram:0002d0e8  mov r12,r11
ram:0002d0ea  add r11,r29
ram:0002d0ec  zxh r29
ram:0002d0ee  mov 0x3,r10
ram:0002d0f0  movhi 0x100,r0,r1
ram:0002d0f4  st.w r10,0x359c[r1]
ram:0002d0f8  addi 0x28,r27,r17
ram:0002d0fc  movhi 0x100,r0,r1
ram:0002d100  st.w r17,0x35a4[r1]
ram:0002d104  mov 0x1,r16
ram:0002d106  st.b r16,0x0[r25]
ram:0002d10a  jr 0x0002d4cc
ram:0002d10e  LAB_ram_0002d10e: add 0x5,r29
ram:0002d110  zxh r29
ram:0002d112  jr 0x0002d4cc
ram:0002d116  LAB_ram_0002d116: mov r28,r15
ram:0002d118  cmp r0,r15
ram:0002d11a  be 0x0002d180
ram:0002d11c  ld.bu 0x0[r26],r14
ram:0002d120  addi -0x50,r14,r0
ram:0002d124  bne 0x0002d180
ram:0002d126  movea 0x16,r0,r6
ram:0002d12a  mov 0x8,r7
ram:0002d12c  jarl 0x0002ea78,lp
ram:0002d130  mov 0xc32ca,r6
ram:0002d136  jarl 0x0002eac0,lp
ram:0002d13a  mov 0x10035a4,r12
ram:0002d140  addi 0x8,r12,r13
ram:0002d144  movhi 0x100,r0,r17
ram:0002d148  ld.hu 0x1a6[r17],r17
ram:0002d14c  mov r17,r10
ram:0002d14e  mul 0x14,r10,r0
ram:0002d152  mov r10,r11
ram:0002d154  addi 0x2,r11,r16
ram:0002d158  movea 0x3e8,r0,r14
ram:0002d15c  mov r16,r12
ram:0002d15e  divh r14,r12
ram:0002d160  mov r12,r15
ram:0002d162  mov r15,r11
ram:0002d164  add r27,r11
ram:0002d166  addi 0xa,r11,r10
ram:0002d16a  st.w r10,0x0[r13]
ram:0002d16e  mov 0x4,r17
ram:0002d170  movhi 0x100,r0,r1
ram:0002d174  st.w r17,0x359c[r1]
ram:0002d178  add 0x1,r29
ram:0002d17a  zxh r29
ram:0002d17c  jr 0x0002d4cc
ram:0002d180  LAB_ram_0002d180: mov r28,r16
ram:0002d182  cmp r0,r16
ram:0002d184  be 0x0002d1ae
ram:0002d186  movea 0x16,r0,r6
ram:0002d18a  mov 0x8,r7
ram:0002d18c  jarl 0x0002ea78,lp
ram:0002d190  mov 0xc334a,r6
ram:0002d196  jarl 0x0002eac0,lp
ram:0002d19a  movhi 0x100,r0,r1
ram:0002d19e  st.w r0,0x359c[r1]
ram:0002d1a2  mov r28,r15
ram:0002d1a4  mov r15,r14
ram:0002d1a6  add r14,r29
ram:0002d1a8  zxh r29
ram:0002d1aa  jr 0x0002d4cc
ram:0002d1ae  LAB_ram_0002d1ae: mov 0x10035a4,r12
ram:0002d1b4  addi 0x4,r12,r13
ram:0002d1b8  ld.w 0x0[r13],r11
ram:0002d1bc  cmp r27,r11
ram:0002d1be  bc 0x0002d1c4
ram:0002d1c0  jr 0x0002d4cc
ram:0002d1c4  LAB_ram_0002d1c4: movea 0x16,r0,r6
ram:0002d1c8  mov 0x8,r7
ram:0002d1ca  jarl 0x0002ea78,lp
ram:0002d1ce  mov 0xc343a,r6
ram:0002d1d4  jarl 0x0002eac0,lp
ram:0002d1d8  movhi 0x100,r0,r1
ram:0002d1dc  st.w r0,0x359c[r1]
ram:0002d1e0  jr 0x0002d4cc
ram:0002d1e4  LAB_ram_0002d1e4: movhi 0x100,r0,r10
ram:0002d1e8  ld.bu 0x1ab[r10],r10
ram:0002d1ec  cmp r0,r10
ram:0002d1ee  bne 0x0002d1f4
ram:0002d1f0  jr 0x0002d2f2
ram:0002d1f4  LAB_ram_0002d1f4: movhi 0x100,r0,r17
ram:0002d1f8  ld.w 0x35a4[r17],r17
ram:0002d1fc  cmp r27,r17
ram:0002d1fe  bnc 0x0002d28a
ram:0002d200  movhi 0x100,r0,r16
ram:0002d204  ld.bu 0x1ad[r16],r16
ram:0002d208  cmp 0x4,r16
ram:0002d20a  bnc 0x0002d28a
ram:0002d20c  addi 0x28,r27,r15
ram:0002d210  movhi 0x100,r0,r1
ram:0002d214  st.w r15,0x35a4[r1]
ram:0002d218  movea 0x16,r0,r6
ram:0002d21c  mov 0x8,r7
ram:0002d21e  jarl 0x0002ea78,lp
ram:0002d222  mov 0xc3452,r6
ram:0002d228  jarl 0x0002eac0,lp
ram:0002d22c  mov 0x6,r6
ram:0002d22e  jarl 0x000aaff2,lp
ram:0002d232  andi 0x2,r10,r10
ram:0002d236  cmp r0,r10
ram:0002d238  bne 0x0002d246
ram:0002d23a  mov 0x3,r6
ram:0002d23c  movea 0x22,r0,r7
ram:0002d240  jarl 0x000aafc8,lp
ram:0002d244  br 0x0002d25a
ram:0002d246  LAB_ram_0002d246: movhi 0x100,r0,r6
ram:0002d24a  ld.w 0x35a0[r6],r6
ram:0002d24e  mov 0x1,r7
ram:0002d250  mov 0xc3362,r8
ram:0002d256  jarl 0x0002ed66,lp
ram:0002d25a  LAB_ram_0002d25a: movhi 0x100,r0,r19
ram:0002d25e  ld.bu 0x1ad[r19],r19
ram:0002d262  add 0x1,r19
ram:0002d264  movhi 0x100,r0,r1
ram:0002d268  st.b r19,0x1ad[r1]
ram:0002d26c  movhi 0x100,r0,r19
ram:0002d270  ld.bu 0x1ad[r19],r19
ram:0002d274  zxb r19
ram:0002d276  movhi 0x100,r0,r1
ram:0002d27a  st.b r19,0x1ad[r1]
ram:0002d27e  movhi 0x100,r0,r11
ram:0002d282  ld.bu 0x1ad[r11],r11
ram:0002d286  jr 0x0002d4cc
ram:0002d28a  LAB_ram_0002d28a: movhi 0x100,r0,r14
ram:0002d28e  ld.w 0x35a4[r14],r14
ram:0002d292  cmp r27,r14
ram:0002d294  bc 0x0002d29a
ram:0002d296  jr 0x0002d4cc
ram:0002d29a  LAB_ram_0002d29a: mov 0x6,r6
ram:0002d29c  jarl 0x000aaff2,lp
ram:0002d2a0  andi 0x2,r10,r10
ram:0002d2a4  cmp r0,r10
ram:0002d2a6  bne 0x0002d2b4
ram:0002d2a8  mov 0x3,r6
ram:0002d2aa  movea 0x33,r0,r7
ram:0002d2ae  jarl 0x000aafc8,lp
ram:0002d2b2  br 0x0002d2c8
ram:0002d2b4  LAB_ram_0002d2b4: movhi 0x100,r0,r6
ram:0002d2b8  ld.w 0x35a0[r6],r6
ram:0002d2bc  mov 0x1,r7
ram:0002d2be  mov 0xc3362,r8
ram:0002d2c4  jarl 0x0002ed66,lp
ram:0002d2c8  LAB_ram_0002d2c8: mov 0x0,r19
ram:0002d2ca  movhi 0x100,r0,r1
ram:0002d2ce  st.b r19,0x1ad[r1]
ram:0002d2d2  movea 0x16,r0,r6
ram:0002d2d6  mov 0x8,r7
ram:0002d2d8  jarl 0x0002ea78,lp
ram:0002d2dc  mov 0xc345e,r6
ram:0002d2e2  jarl 0x0002eac0,lp
ram:0002d2e6  movhi 0x100,r0,r1
ram:0002d2ea  st.w r0,0x359c[r1]
ram:0002d2ee  jr 0x0002d4cc
ram:0002d2f2  LAB_ram_0002d2f2: mov 0x6,r6
ram:0002d2f4  jarl 0x000aaff2,lp
ram:0002d2f8  andi 0x2,r10,r10
ram:0002d2fc  cmp r0,r10
ram:0002d2fe  bne 0x0002d30c
ram:0002d300  mov 0x3,r6
ram:0002d302  movea 0x21,r0,r7
ram:0002d306  jarl 0x000aafc8,lp
ram:0002d30a  br 0x0002d320
ram:0002d30c  LAB_ram_0002d30c: movhi 0x100,r0,r6
ram:0002d310  ld.w 0x35a0[r6],r6
ram:0002d314  mov 0x1,r7
ram:0002d316  mov 0xc3362,r8
ram:0002d31c  jarl 0x0002ed66,lp
ram:0002d320  LAB_ram_0002d320: mov 0x10035a4,r12
ram:0002d326  addi 0x4,r12,r13
ram:0002d32a  addi 0xf,r27,r11
ram:0002d32e  st.w r11,0x0[r13]
ram:0002d332  movea 0x16,r0,r6
ram:0002d336  mov 0x8,r7
ram:0002d338  jarl 0x0002ea78,lp
ram:0002d33c  mov 0xc32ea,r6
ram:0002d342  jarl 0x0002eac0,lp
ram:0002d346  mov 0x2,r10
ram:0002d348  movhi 0x100,r0,r1
ram:0002d34c  st.w r10,0x359c[r1]
ram:0002d350  jr 0x0002d4cc
ram:0002d354  LAB_ram_0002d354: mov r28,r17
ram:0002d356  movhi 0x100,r0,r16
ram:0002d35a  ld.hu 0x1a6[r16],r16
ram:0002d35e  addi 0x1,r16,r15
ram:0002d362  cmp r15,r17
ram:0002d364  bge 0x0002d36a
ram:0002d366  jr 0x0002d496
ram:0002d36a  LAB_ram_0002d36a: mov 0x1051870,r13
ram:0002d370  addi -0x1,r13,r14
ram:0002d374  movhi 0x100,r0,r12
ram:0002d378  ld.hu 0x1a4[r12],r12
ram:0002d37c  mov r12,r11
ram:0002d37e  add r14,r11
ram:0002d380  mov r11,r6
ram:0002d382  movhi 0x100,r0,r10
ram:0002d386  ld.hu 0x1a6[r10],r10
ram:0002d38a  mov r10,r7
ram:0002d38c  jarl 0x0002d628,lp
ram:0002d390  cmp r0,r10
ram:0002d392  be 0x0002d432
ram:0002d394  movhi 0x100,r0,r16
ram:0002d398  ld.hu 0x1a4[r16],r16
ram:0002d39c  mov 0x1051870,r15
ram:0002d3a2  mov r16,r17
ram:0002d3a4  add r15,r17
ram:0002d3a6  st.w r17,0xc[sp]
ram:0002d3aa  movhi 0x100,r0,r14
ram:0002d3ae  ld.hu 0x1a6[r14],r14
ram:0002d3b2  addi -0x3,r14,r13
ram:0002d3b6  mov r13,r12
ram:0002d3b8  zxh r12
ram:0002d3ba  st.h r12,0x10[sp]
ram:0002d3be  movea 0xc,sp,r7
ram:0002d3c2  movea 0x101,r0,r6
ram:0002d3c6  mov 0x8,r8
ram:0002d3c8  jarl 0x0003a3a2,lp
ram:0002d3cc  mov 0x6,r6
ram:0002d3ce  jarl 0x000aaff2,lp
ram:0002d3d2  andi 0x2,r10,r10
ram:0002d3d6  cmp r0,r10
ram:0002d3d8  bne 0x0002d3e6
ram:0002d3da  mov 0x3,r6
ram:0002d3dc  movea 0x23,r0,r7
ram:0002d3e0  jarl 0x000aafc8,lp
ram:0002d3e4  br 0x0002d3fa
ram:0002d3e6  LAB_ram_0002d3e6: movhi 0x100,r0,r6
ram:0002d3ea  ld.w 0x35a0[r6],r6
ram:0002d3ee  mov 0x1,r7
ram:0002d3f0  mov 0xc3362,r8
ram:0002d3f6  jarl 0x0002ed66,lp
ram:0002d3fa  LAB_ram_0002d3fa: mov 0x1,r11
ram:0002d3fc  movhi 0x100,r0,r1
ram:0002d400  st.b r11,0x1ab[r1]
ram:0002d404  movea 0x16,r0,r6
ram:0002d408  mov 0x8,r7
ram:0002d40a  jarl 0x0002ea78,lp
ram:0002d40e  mov 0xc337e,r6
ram:0002d414  jarl 0x0002eac0,lp
ram:0002d418  movhi 0x100,r0,r1
ram:0002d41c  st.w r0,0x359c[r1]
ram:0002d420  movhi 0x100,r0,r10
ram:0002d424  ld.hu 0x1a6[r10],r10
ram:0002d428  addi 0x1,r10,r17
ram:0002d42c  add r17,r29
ram:0002d42e  zxh r29
ram:0002d430  br 0x0002d4cc
ram:0002d432  LAB_ram_0002d432: movhi 0x100,r0,r1
ram:0002d436  st.b r0,0x1ab[r1]
ram:0002d43a  mov 0x6,r6
ram:0002d43c  jarl 0x000aaff2,lp
ram:0002d440  andi 0x2,r10,r10
ram:0002d444  cmp r0,r10
ram:0002d446  bne 0x0002d454
ram:0002d448  mov 0x3,r6
ram:0002d44a  movea 0x31,r0,r7
ram:0002d44e  jarl 0x000aafc8,lp
ram:0002d452  br 0x0002d468
ram:0002d454  LAB_ram_0002d454: movhi 0x100,r0,r6
ram:0002d458  ld.w 0x35a0[r6],r6
ram:0002d45c  mov 0x1,r7
ram:0002d45e  mov 0xc3362,r8
ram:0002d464  jarl 0x0002ed66,lp
ram:0002d468  LAB_ram_0002d468: movea 0x16,r0,r6
ram:0002d46c  mov 0x8,r7
ram:0002d46e  jarl 0x0002ea78,lp
ram:0002d472  mov 0xc330a,r6
ram:0002d478  jarl 0x0002eac0,lp
ram:0002d47c  movhi 0x100,r0,r1
ram:0002d480  st.w r0,0x359c[r1]
ram:0002d484  movhi 0x100,r0,r16
ram:0002d488  ld.hu 0x1a6[r16],r16
ram:0002d48c  addi 0x1,r16,r15
ram:0002d490  add r15,r29
ram:0002d492  zxh r29
ram:0002d494  br 0x0002d4cc
ram:0002d496  LAB_ram_0002d496: mov 0x10035a4,r13
ram:0002d49c  addi 0x8,r13,r14
ram:0002d4a0  ld.w 0x0[r14],r12
ram:0002d4a4  cmp r27,r12
ram:0002d4a6  bnc 0x0002d4cc
ram:0002d4a8  mov r28,r11
ram:0002d4aa  mov r11,r10
ram:0002d4ac  add r10,r29
ram:0002d4ae  zxh r29
ram:0002d4b0  movea 0x16,r0,r6
ram:0002d4b4  mov 0x8,r7
ram:0002d4b6  jarl 0x0002ea78,lp
ram:0002d4ba  mov 0xc3482,r6
ram:0002d4c0  jarl 0x0002eac0,lp
ram:0002d4c4  movhi 0x100,r0,r1
ram:0002d4c8  st.w r0,0x359c[r1]
ram:0002d4cc  LAB_ram_0002d4cc: movhi 0x100,r0,r17
ram:0002d4d0  ld.bu 0x1ac[r17],r17
ram:0002d4d4  cmp 0x5,r17
ram:0002d4d6  bnc 0x0002d56a
ram:0002d4d8  mov 0x10035a4,r15
ram:0002d4de  addi 0xc,r15,r16
ram:0002d4e2  ld.w 0x0[r16],r14
ram:0002d4e6  cmp r14,r27
ram:0002d4e8  bnh 0x0002d56a
ram:0002d4ea  movhi 0x100,r0,r13
ram:0002d4ee  ld.bu 0x1a8[r13],r13
ram:0002d4f2  cmp r0,r13
ram:0002d4f4  be 0x0002d56a
ram:0002d4f6  jarl 0x000398be,lp
ram:0002d4fa  mov r10,r11
ram:0002d4fc  cmp r0,r11
ram:0002d4fe  be 0x0002d56a
ram:0002d500  mov 0x10035a4,r11
ram:0002d506  addi 0xc,r11,r12
ram:0002d50a  mov 0x15f90,r17
ram:0002d510  mov r27,r10
ram:0002d512  add r17,r10
ram:0002d514  st.w r10,0x0[r12]
ram:0002d518  mov 0x10001ac,r10
ram:0002d51e  ld.bu 0x0[r10],r16
ram:0002d522  add 0x1,r16
ram:0002d524  st.b r16,0x0[r10]
ram:0002d528  movea 0x16,r0,r6
ram:0002d52c  mov 0x1,r7
ram:0002d52e  jarl 0x0002ea78,lp
ram:0002d532  movhi 0x100,r0,r15
ram:0002d536  ld.bu 0x1ac[r15],r15
ram:0002d53a  mov r15,r7
ram:0002d53c  mov 0xc33a6,r6
ram:0002d542  jarl 0x0002eac0,lp
ram:0002d546  movhi 0x100,r0,r14
ram:0002d54a  ld.bu 0x1ac[r14],r14
ram:0002d54e  cmp 0x5,r14
ram:0002d550  bne 0x0002d56a
ram:0002d552  movea 0x16,r0,r6
ram:0002d556  mov 0x1,r7
ram:0002d558  jarl 0x0002ea78,lp
ram:0002d55c  mov 0xc34a6,r6
ram:0002d562  jarl 0x0002eac0,lp
ram:0002d566  st.b r0,0x10[sp]
ram:0002d56a  LAB_ram_0002d56a: mov r29,r13
ram:0002d56c  mov r13,r11
ram:0002d56e  zxh r11
ram:0002d570  mov r11,r10
ram:0002d572  ld.w 0x28[sp],lp
ram:0002d576  ld.w 0x14[sp],r29
ram:0002d57a  ld.w 0x18[sp],r28
ram:0002d57e  ld.w 0x1c[sp],r27
ram:0002d582  ld.w 0x20[sp],r26
ram:0002d586  ld.w 0x24[sp],r25
ram:0002d58a  addi 0x2c,sp,sp
ram:0002d58e  jmp [lp]
*/
