// FUN_ram_000adaa0 @ ram:000adaa0  (3762 bytes)

undefined4 FUN_ram_000adaa0(char param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  
  if (param_1 == '\0') {
    DAT_ram_03ff9104 = '\0';
  }
  else {
    if (param_1 == '\x01') {
      DAT_ram_03ff9104 = 1;
      return 0;
    }
    if (param_1 == '\x02') goto LAB_ram_000adb02;
    if (param_1 != -0x60) {
      return 0;
    }
  }
  DAT_ram_03ff9105 = 1;
LAB_ram_000adb02:
  if (DAT_ram_03ff9104 == '\0') {
    if (DAT_ram_010027f3 == '\0') {
      bVar3 = 0;
      pbVar2 = &DAT_ram_03ff9101;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000003 =
               pbVar2[-0xc4] & 0x80 | (byte)((int)(pbVar2[-0xa8] & 0x80) >> 1) |
               (byte)((int)(pbVar2[-0x8c] & 0x80) >> 2) | (byte)((int)(pbVar2[-0x70] & 0x80) >> 3) |
               (byte)((int)(pbVar2[-0x54] & 0x80) >> 4) | (byte)((int)(pbVar2[-0x38] & 0x80) >> 5) |
               (byte)((int)(pbVar2[-0x1c] & 0x80) >> 6) | (byte)((int)(*pbVar2 & 0x80) >> 7);
          pbVar2 = pbVar2 + -1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (-0xc4 - (0x1c - iVar1));
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000005 =
               pbVar2[-0xc4] & 0x80 | (byte)((int)(pbVar2[-0xa8] & 0x80) >> 1) |
               (byte)((int)(pbVar2[-0x8c] & 0x80) >> 2) | (byte)((int)(pbVar2[-0x70] & 0x80) >> 3) |
               (byte)((int)(pbVar2[-0x54] & 0x80) >> 4) | (byte)((int)(pbVar2[-0x38] & 0x80) >> 5) |
               (byte)((int)(pbVar2[-0x1c] & 0x80) >> 6) | (byte)((int)(*pbVar2 & 0x80) >> 7);
          pbVar2 = pbVar2 + -1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (-0xc4 - (0x1c - iVar1));
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        DAT_ram_02000002 = 0;
        DAT_ram_02000004 = 0;
        if (bVar3 == 8) {
          iVar1 = 0x1c;
          do {
            bVar4 = iVar1 != 1;
            iVar1 = iVar1 + -1;
          } while (bVar4);
        }
        else {
          DAT_ram_02000002 = 5;
          DAT_ram_02000004 = 5;
        }
        DAT_ram_02000007 = 0;
        bVar3 = bVar3 + 1;
      } while (bVar3 < 9);
    }
    else {
      pbVar2 = &DAT_ram_03ff8304;
      bVar3 = 0;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000003 =
               *pbVar2 & 1 | (pbVar2[0x1c] & 1) << 1 | (pbVar2[0x38] & 1) << 2 |
               (pbVar2[0x54] & 1) << 3 | (pbVar2[0x70] & 1) << 4 | (pbVar2[0x8c] & 1) << 5 |
               (pbVar2[0xa8] & 1) << 6 | pbVar2[0xc4] << 7;
          pbVar2 = pbVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (0xe0 - iVar1);
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000005 =
               *pbVar2 & 1 | (pbVar2[0x1c] & 1) << 1 | (pbVar2[0x38] & 1) << 2 |
               (pbVar2[0x54] & 1) << 3 | (pbVar2[0x70] & 1) << 4 | (pbVar2[0x8c] & 1) << 5 |
               (pbVar2[0xa8] & 1) << 6 | pbVar2[0xc4] << 7;
          pbVar2 = pbVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (0xe0 - iVar1);
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        DAT_ram_02000002 = 0;
        DAT_ram_02000004 = 0;
        if (bVar3 == 8) {
          iVar1 = 0x1c;
          do {
            bVar4 = iVar1 != 1;
            iVar1 = iVar1 + -1;
          } while (bVar4);
        }
        else {
          DAT_ram_02000002 = 5;
          DAT_ram_02000004 = 5;
        }
        DAT_ram_02000007 = 0;
        bVar3 = bVar3 + 1;
      } while (bVar3 < 9);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000adaa0  addi -0x24,sp,sp
ram:000adaa4  st.w r21,0x20[sp]
ram:000adaa8  st.w r22,0x1c[sp]
ram:000adaac  st.w r23,0x18[sp]
ram:000adab0  st.w r24,0x14[sp]
ram:000adab4  st.w r25,0x10[sp]
ram:000adab8  st.w r26,0xc[sp]
ram:000adabc  st.w r27,0x8[sp]
ram:000adac0  st.w r28,0x4[sp]
ram:000adac4  st.w r29,0x0[sp]
ram:000adac8  zxb r6
ram:000adaca  mov 0x2000002,r23
ram:000adad0  mov 0x3ff9104,r10
ram:000adad6  cmp 0x1,r6
ram:000adad8  bc 0x000adaf4
ram:000adada  be 0x000adaea
ram:000adadc  cmp 0x2,r6
ram:000adade  be 0x000adb02
ram:000adae0  addi -0xa0,r6,r0
ram:000adae4  be 0x000adaf8
ram:000adae6  jr 0x000ae926
ram:000adaea  LAB_ram_000adaea: mov 0x1,r17
ram:000adaec  st.b r17,0x0[r10]
ram:000adaf0  jr 0x000ae926
ram:000adaf4  LAB_ram_000adaf4: st.b r0,0x0[r10]
ram:000adaf8  LAB_ram_000adaf8: mov 0x1,r16
ram:000adafa  movhi 0x400,r0,r1
ram:000adafe  st.b r16,-0x6efb[r1]
ram:000adb02  LAB_ram_000adb02: ld.bu 0x0[r10],r15
ram:000adb06  cmp r0,r15
ram:000adb08  be 0x000adb0e
ram:000adb0a  jr 0x000ae926
ram:000adb0e  LAB_ram_000adb0e: movhi 0x100,r0,r14
ram:000adb12  ld.bu 0x27f3[r14],r14
ram:000adb16  cmp r0,r14
ram:000adb18  bne 0x000adb1e
ram:000adb1a  jr 0x000ae224
ram:000adb1e  LAB_ram_000adb1e: mov 0x3ff8304,r8
ram:000adb24  mov 0x0,r24
ram:000adb26  movhi 0x100,r0,r22
ram:000adb2a  mov r22,r21
ram:000adb2c  LAB_ram_000adb2c: addi 0xb0,r24,r13
ram:000adb30  st.b r13,0x0[r23]
ram:000adb34  ld.bu 0x0[r22],r10
ram:000adb38  ld.bu 0x0[r21],r10
ram:000adb3c  movea 0x10,r0,r11
ram:000adb40  st.b r11,0x0[r23]
ram:000adb44  ld.bu 0x0[r22],r10
ram:000adb48  ld.bu 0x0[r21],r10
ram:000adb4c  mov 0x5,r10
ram:000adb4e  mov 0x0,r7
ram:000adb50  mov 0x2000003,r25
ram:000adb56  st.b r10,0x0[r23]
ram:000adb5a  ld.bu 0x0[r22],r10
ram:000adb5e  ld.bu 0x0[r21],r10
ram:000adb62  LAB_ram_000adb62: ld.bu 0x0[r8],r11
ram:000adb66  ld.bu 0x54[r8],r6
ram:000adb6a  ld.bu 0x8c[r8],r28
ram:000adb6e  ld.bu 0x1c[r8],r13
ram:000adb72  andi 0x80,r11,r9
ram:000adb76  sar 0x7,r9
ram:000adb78  ld.bu 0x38[r8],r15
ram:000adb7c  andi 0x80,r13,r10
ram:000adb80  sar 0x6,r10
ram:000adb82  or r10,r9
ram:000adb84  andi 0x80,r6,r10
ram:000adb88  sar 0x4,r10
ram:000adb8a  andi 0x80,r15,r14
ram:000adb8e  sar 0x5,r14
ram:000adb90  or r14,r9
ram:000adb92  or r10,r9
ram:000adb94  ld.bu 0x70[r8],r29
ram:000adb98  ld.bu 0xa8[r8],r27
ram:000adb9c  andi 0x80,r28,r10
ram:000adba0  sar 0x2,r10
ram:000adba2  andi 0x80,r29,r14
ram:000adba6  sar 0x3,r14
ram:000adba8  or r14,r9
ram:000adbaa  andi 0x80,r27,r14
ram:000adbae  sar 0x1,r14
ram:000adbb0  or r10,r9
ram:000adbb2  ld.bu 0xc4[r8],r26
ram:000adbb6  or r14,r9
ram:000adbb8  andi 0x40,r15,r14
ram:000adbbc  sar 0x4,r14
ram:000adbbe  andi 0x80,r26,r12
ram:000adbc2  or r12,r9
ram:000adbc4  st.b r9,0x0[r25]
ram:000adbc8  andi 0x40,r11,r9
ram:000adbcc  sar 0x6,r9
ram:000adbce  andi 0x40,r13,r10
ram:000adbd2  sar 0x5,r10
ram:000adbd4  or r10,r9
ram:000adbd6  or r14,r9
ram:000adbd8  andi 0x40,r29,r14
ram:000adbdc  sar 0x2,r14
ram:000adbde  andi 0x40,r6,r10
ram:000adbe2  sar 0x3,r10
ram:000adbe4  or r10,r9
ram:000adbe6  or r14,r9
ram:000adbe8  andi 0x40,r28,r10
ram:000adbec  sar 0x1,r10
ram:000adbee  or r10,r9
ram:000adbf0  andi 0x40,r27,r16
ram:000adbf4  or r16,r9
ram:000adbf6  andi 0x40,r26,r12
ram:000adbfa  shl 0x1,r12
ram:000adbfc  or r12,r9
ram:000adbfe  st.b r9,0x0[r25]
ram:000adc02  andi 0x20,r11,r9
ram:000adc06  sar 0x5,r9
ram:000adc08  andi 0x20,r13,r10
ram:000adc0c  sar 0x4,r10
ram:000adc0e  or r10,r9
ram:000adc10  andi 0x20,r15,r14
ram:000adc14  sar 0x3,r14
ram:000adc16  or r14,r9
ram:000adc18  andi 0x20,r6,r10
ram:000adc1c  sar 0x2,r10
ram:000adc1e  or r10,r9
ram:000adc20  andi 0x20,r29,r14
ram:000adc24  sar 0x1,r14
ram:000adc26  or r14,r9
ram:000adc28  andi 0x20,r28,r12
ram:000adc2c  or r12,r9
ram:000adc2e  andi 0x20,r27,r16
ram:000adc32  shl 0x1,r16
ram:000adc34  or r16,r9
ram:000adc36  andi 0x20,r26,r12
ram:000adc3a  shl 0x2,r12
ram:000adc3c  or r12,r9
ram:000adc3e  st.b r9,0x0[r25]
ram:000adc42  andi 0x10,r11,r9
ram:000adc46  sar 0x4,r9
ram:000adc48  andi 0x10,r13,r10
ram:000adc4c  sar 0x3,r10
ram:000adc4e  or r10,r9
ram:000adc50  andi 0x10,r15,r14
ram:000adc54  sar 0x2,r14
ram:000adc56  or r14,r9
ram:000adc58  andi 0x10,r6,r10
ram:000adc5c  sar 0x1,r10
ram:000adc5e  or r10,r9
ram:000adc60  andi 0x10,r29,r16
ram:000adc64  or r16,r9
ram:000adc66  andi 0x10,r28,r12
ram:000adc6a  shl 0x1,r12
ram:000adc6c  or r12,r9
ram:000adc6e  andi 0x10,r27,r16
ram:000adc72  shl 0x2,r16
ram:000adc74  or r16,r9
ram:000adc76  andi 0x10,r26,r12
ram:000adc7a  shl 0x3,r12
ram:000adc7c  or r12,r9
ram:000adc7e  st.b r9,0x0[r25]
ram:000adc82  andi 0x8,r11,r9
ram:000adc86  sar 0x3,r9
ram:000adc88  andi 0x8,r13,r10
ram:000adc8c  sar 0x2,r10
ram:000adc8e  or r10,r9
ram:000adc90  andi 0x8,r15,r14
ram:000adc94  sar 0x1,r14
ram:000adc96  or r14,r9
ram:000adc98  andi 0x8,r6,r12
ram:000adc9c  or r12,r9
ram:000adc9e  andi 0x8,r29,r16
ram:000adca2  shl 0x1,r16
ram:000adca4  or r16,r9
ram:000adca6  andi 0x8,r28,r12
ram:000adcaa  shl 0x2,r12
ram:000adcac  or r12,r9
ram:000adcae  andi 0x8,r27,r16
ram:000adcb2  shl 0x3,r16
ram:000adcb4  or r16,r9
ram:000adcb6  andi 0x8,r26,r12
ram:000adcba  shl 0x4,r12
ram:000adcbc  or r12,r9
ram:000adcbe  st.b r9,0x0[r25]
ram:000adcc2  andi 0x4,r11,r14
ram:000adcc6  sar 0x2,r14
ram:000adcc8  andi 0x4,r13,r10
ram:000adccc  sar 0x1,r10
ram:000adcce  or r10,r14
ram:000adcd0  andi 0x4,r15,r16
ram:000adcd4  or r16,r14
ram:000adcd6  andi 0x4,r6,r12
ram:000adcda  shl 0x1,r12
ram:000adcdc  or r12,r14
ram:000adcde  andi 0x4,r29,r16
ram:000adce2  shl 0x2,r16
ram:000adce4  or r16,r14
ram:000adce6  andi 0x4,r28,r12
ram:000adcea  shl 0x3,r12
ram:000adcec  or r12,r14
ram:000adcee  andi 0x4,r27,r16
ram:000adcf2  shl 0x4,r16
ram:000adcf4  or r16,r14
ram:000adcf6  andi 0x4,r26,r12
ram:000adcfa  shl 0x5,r12
ram:000adcfc  or r12,r14
ram:000adcfe  st.b r14,0x0[r25]
ram:000add02  andi 0x2,r11,r14
ram:000add06  sar 0x1,r14
ram:000add08  andi 0x2,r13,r12
ram:000add0c  or r12,r14
ram:000add0e  andi 0x2,r15,r16
ram:000add12  shl 0x1,r16
ram:000add14  or r16,r14
ram:000add16  andi 0x2,r6,r12
ram:000add1a  shl 0x2,r12
ram:000add1c  or r12,r14
ram:000add1e  andi 0x2,r29,r16
ram:000add22  shl 0x3,r16
ram:000add24  or r16,r14
ram:000add26  andi 0x2,r28,r12
ram:000add2a  shl 0x4,r12
ram:000add2c  or r12,r14
ram:000add2e  andi 0x2,r27,r16
ram:000add32  shl 0x5,r16
ram:000add34  or r16,r14
ram:000add36  andi 0x2,r26,r12
ram:000add3a  shl 0x6,r12
ram:000add3c  or r12,r14
ram:000add3e  st.b r14,0x0[r25]
ram:000add42  andi 0x1,r11,r16
ram:000add46  andi 0x1,r13,r13
ram:000add4a  shl 0x1,r13
ram:000add4c  or r13,r16
ram:000add4e  andi 0x1,r15,r17
ram:000add52  shl 0x2,r17
ram:000add54  or r17,r16
ram:000add56  andi 0x1,r6,r13
ram:000add5a  shl 0x3,r13
ram:000add5c  or r13,r16
ram:000add5e  andi 0x1,r29,r17
ram:000add62  shl 0x4,r17
ram:000add64  or r17,r16
ram:000add66  andi 0x1,r28,r13
ram:000add6a  shl 0x5,r13
ram:000add6c  or r13,r16
ram:000add6e  andi 0x1,r27,r17
ram:000add72  shl 0x6,r17
ram:000add74  or r17,r16
ram:000add76  andi 0x1,r26,r13
ram:000add7a  shl 0x7,r13
ram:000add7c  or r13,r16
ram:000add7e  st.b r16,0x0[r25]
ram:000add82  add 0x1,r8
ram:000add84  add 0x1,r7
ram:000add86  addi -0x1a,r7,r0
ram:000add8a  bge 0x000add90
ram:000add8c  jr 0x000adb62
ram:000add90  LAB_ram_000add90: movea 0x1c,r0,r10
ram:000add94  sub r7,r10
ram:000add96  add r10,r8
ram:000add98  addi 0xc4,r8,r8
ram:000add9c  add 0x1,r24
ram:000add9e  zxb r24
ram:000adda0  cmp 0x8,r24
ram:000adda2  bnc 0x000adda8
ram:000adda4  jr 0x000adb2c
ram:000adda8  LAB_ram_000adda8: mov 0x0,r24
ram:000addaa  movhi 0x100,r0,r23
ram:000addae  mov r23,r22
ram:000addb0  LAB_ram_000addb0: mov 0x2000004,r15
ram:000addb6  addi 0xb0,r24,r14
ram:000addba  st.b r14,0x0[r15]
ram:000addbe  ld.bu 0x0[r23],r10
ram:000addc2  ld.bu 0x0[r22],r10
ram:000addc6  movea 0x12,r0,r11
ram:000addca  st.b r11,0x0[r15]
ram:000addce  ld.bu 0x0[r23],r10
ram:000addd2  ld.bu 0x0[r22],r10
ram:000addd6  mov 0x5,r17
ram:000addd8  st.b r17,0x0[r15]
ram:000adddc  ld.bu 0x0[r23],r10
ram:000adde0  ld.bu 0x0[r22],r10
ram:000adde4  mov 0x0,r7
ram:000adde6  mov 0x2000005,r25
ram:000addec  LAB_ram_000addec: ld.bu 0x0[r8],r10
ram:000addf0  ld.bu 0x54[r8],r6
ram:000addf4  ld.bu 0x8c[r8],r28
ram:000addf8  ld.bu 0x1c[r8],r12
ram:000addfc  andi 0x80,r10,r9
ram:000ade00  sar 0x7,r9
ram:000ade02  ld.bu 0x38[r8],r14
ram:000ade06  andi 0x80,r12,r17
ram:000ade0a  sar 0x6,r17
ram:000ade0c  or r17,r9
ram:000ade0e  andi 0x80,r6,r17
ram:000ade12  sar 0x4,r17
ram:000ade14  andi 0x80,r14,r13
ram:000ade18  sar 0x5,r13
ram:000ade1a  or r13,r9
ram:000ade1c  or r17,r9
ram:000ade1e  ld.bu 0x70[r8],r29
ram:000ade22  ld.bu 0xa8[r8],r27
ram:000ade26  andi 0x80,r28,r17
ram:000ade2a  sar 0x2,r17
ram:000ade2c  andi 0x80,r29,r13
ram:000ade30  sar 0x3,r13
ram:000ade32  or r13,r9
ram:000ade34  andi 0x80,r27,r13
ram:000ade38  sar 0x1,r13
ram:000ade3a  or r17,r9
ram:000ade3c  ld.bu 0xc4[r8],r26
ram:000ade40  or r13,r9
ram:000ade42  andi 0x40,r14,r13
ram:000ade46  sar 0x4,r13
ram:000ade48  andi 0x80,r26,r11
ram:000ade4c  or r11,r9
ram:000ade4e  st.b r9,0x0[r25]
ram:000ade52  andi 0x40,r10,r9
ram:000ade56  sar 0x6,r9
ram:000ade58  andi 0x40,r12,r17
ram:000ade5c  sar 0x5,r17
ram:000ade5e  or r17,r9
ram:000ade60  or r13,r9
ram:000ade62  andi 0x40,r29,r13
ram:000ade66  sar 0x2,r13
ram:000ade68  andi 0x40,r6,r17
ram:000ade6c  sar 0x3,r17
ram:000ade6e  or r17,r9
ram:000ade70  or r13,r9
ram:000ade72  andi 0x40,r28,r17
ram:000ade76  sar 0x1,r17
ram:000ade78  or r17,r9
ram:000ade7a  andi 0x40,r27,r15
ram:000ade7e  or r15,r9
ram:000ade80  andi 0x40,r26,r11
ram:000ade84  shl 0x1,r11
ram:000ade86  or r11,r9
ram:000ade88  st.b r9,0x0[r25]
ram:000ade8c  andi 0x20,r10,r9
ram:000ade90  sar 0x5,r9
ram:000ade92  andi 0x20,r12,r17
ram:000ade96  sar 0x4,r17
ram:000ade98  or r17,r9
ram:000ade9a  andi 0x20,r14,r13
ram:000ade9e  sar 0x3,r13
ram:000adea0  or r13,r9
ram:000adea2  andi 0x20,r6,r17
ram:000adea6  sar 0x2,r17
ram:000adea8  or r17,r9
ram:000adeaa  andi 0x20,r29,r13
ram:000adeae  sar 0x1,r13
ram:000adeb0  or r13,r9
ram:000adeb2  andi 0x20,r28,r11
ram:000adeb6  or r11,r9
ram:000adeb8  andi 0x20,r27,r15
ram:000adebc  shl 0x1,r15
ram:000adebe  or r15,r9
ram:000adec0  andi 0x20,r26,r11
ram:000adec4  shl 0x2,r11
ram:000adec6  or r11,r9
ram:000adec8  st.b r9,0x0[r25]
ram:000adecc  andi 0x10,r10,r9
ram:000aded0  sar 0x4,r9
ram:000aded2  andi 0x10,r12,r17
ram:000aded6  sar 0x3,r17
ram:000aded8  or r17,r9
ram:000adeda  andi 0x10,r14,r13
ram:000adede  sar 0x2,r13
ram:000adee0  or r13,r9
ram:000adee2  andi 0x10,r6,r17
ram:000adee6  sar 0x1,r17
ram:000adee8  or r17,r9
ram:000adeea  andi 0x10,r29,r15
ram:000adeee  or r15,r9
ram:000adef0  andi 0x10,r28,r11
ram:000adef4  shl 0x1,r11
ram:000adef6  or r11,r9
ram:000adef8  andi 0x10,r27,r15
ram:000adefc  shl 0x2,r15
ram:000adefe  or r15,r9
ram:000adf00  andi 0x10,r26,r11
ram:000adf04  shl 0x3,r11
ram:000adf06  or r11,r9
ram:000adf08  st.b r9,0x0[r25]
ram:000adf0c  andi 0x8,r10,r9
ram:000adf10  sar 0x3,r9
ram:000adf12  andi 0x8,r12,r17
ram:000adf16  sar 0x2,r17
ram:000adf18  or r17,r9
ram:000adf1a  andi 0x8,r14,r13
ram:000adf1e  sar 0x1,r13
ram:000adf20  or r13,r9
ram:000adf22  andi 0x8,r6,r11
ram:000adf26  or r11,r9
ram:000adf28  andi 0x8,r29,r15
ram:000adf2c  shl 0x1,r15
ram:000adf2e  or r15,r9
ram:000adf30  andi 0x8,r28,r11
ram:000adf34  shl 0x2,r11
ram:000adf36  or r11,r9
ram:000adf38  andi 0x8,r27,r15
ram:000adf3c  shl 0x3,r15
ram:000adf3e  or r15,r9
ram:000adf40  andi 0x8,r26,r11
ram:000adf44  shl 0x4,r11
ram:000adf46  or r11,r9
ram:000adf48  st.b r9,0x0[r25]
ram:000adf4c  andi 0x4,r10,r13
ram:000adf50  sar 0x2,r13
ram:000adf52  andi 0x4,r12,r17
ram:000adf56  sar 0x1,r17
ram:000adf58  or r17,r13
ram:000adf5a  andi 0x4,r14,r15
ram:000adf5e  or r15,r13
ram:000adf60  andi 0x4,r6,r11
ram:000adf64  shl 0x1,r11
ram:000adf66  or r11,r13
ram:000adf68  andi 0x4,r29,r15
ram:000adf6c  shl 0x2,r15
ram:000adf6e  or r15,r13
ram:000adf70  andi 0x4,r28,r11
ram:000adf74  shl 0x3,r11
ram:000adf76  or r11,r13
ram:000adf78  andi 0x4,r27,r15
ram:000adf7c  shl 0x4,r15
ram:000adf7e  or r15,r13
ram:000adf80  andi 0x4,r26,r11
ram:000adf84  shl 0x5,r11
ram:000adf86  or r11,r13
ram:000adf88  st.b r13,0x0[r25]
ram:000adf8c  andi 0x2,r10,r13
ram:000adf90  sar 0x1,r13
ram:000adf92  andi 0x2,r12,r11
ram:000adf96  or r11,r13
ram:000adf98  andi 0x2,r14,r15
ram:000adf9c  shl 0x1,r15
ram:000adf9e  or r15,r13
ram:000adfa0  andi 0x2,r6,r11
ram:000adfa4  shl 0x2,r11
ram:000adfa6  or r11,r13
ram:000adfa8  andi 0x2,r29,r15
ram:000adfac  shl 0x3,r15
ram:000adfae  or r15,r13
ram:000adfb0  andi 0x2,r28,r11
ram:000adfb4  shl 0x4,r11
ram:000adfb6  or r11,r13
ram:000adfb8  andi 0x2,r27,r15
ram:000adfbc  shl 0x5,r15
ram:000adfbe  or r15,r13
ram:000adfc0  andi 0x2,r26,r11
ram:000adfc4  shl 0x6,r11
ram:000adfc6  or r11,r13
ram:000adfc8  st.b r13,0x0[r25]
ram:000adfcc  andi 0x1,r10,r15
ram:000adfd0  andi 0x1,r12,r12
ram:000adfd4  shl 0x1,r12
ram:000adfd6  or r12,r15
ram:000adfd8  andi 0x1,r14,r16
ram:000adfdc  shl 0x2,r16
ram:000adfde  or r16,r15
ram:000adfe0  andi 0x1,r6,r12
ram:000adfe4  shl 0x3,r12
ram:000adfe6  or r12,r15
ram:000adfe8  andi 0x1,r29,r16
ram:000adfec  shl 0x4,r16
ram:000adfee  or r16,r15
ram:000adff0  andi 0x1,r28,r12
ram:000adff4  shl 0x5,r12
ram:000adff6  or r12,r15
ram:000adff8  andi 0x1,r27,r16
ram:000adffc  shl 0x6,r16
ram:000adffe  or r16,r15
ram:000ae000  andi 0x1,r26,r12
ram:000ae004  shl 0x7,r12
ram:000ae006  or r12,r15
ram:000ae008  st.b r15,0x0[r25]
ram:000ae00c  add 0x1,r8
ram:000ae00e  add 0x1,r7
ram:000ae010  addi -0x1a,r7,r0
ram:000ae014  bge 0x000ae01a
ram:000ae016  jr 0x000addec
ram:000ae01a  LAB_ram_000ae01a: movea 0x1c,r0,r17
ram:000ae01e  sub r7,r17
ram:000ae020  add r17,r8
ram:000ae022  addi 0xc4,r8,r8
ram:000ae026  add 0x1,r24
ram:000ae028  zxb r24
ram:000ae02a  cmp 0x8,r24
ram:000ae02c  bnc 0x000ae032
ram:000ae02e  jr 0x000addb0
ram:000ae032  LAB_ram_000ae032: mov 0x0,r7
ram:000ae034  movhi 0x100,r0,r9
ram:000ae038  mov 0x2000007,r8
ram:000ae03e  mov 0x2000002,r6
ram:000ae044  LAB_ram_000ae044: addi 0xb0,r7,r10
ram:000ae048  st.b r10,0x0[r6]
ram:000ae04c  ld.bu 0x0[r9],r11
ram:000ae050  ld.bu 0x0[r9],r11
ram:000ae054  mov 0x2000004,r13
ram:000ae05a  st.b r10,0x0[r13]
ram:000ae05e  ld.bu 0x0[r9],r10
ram:000ae062  ld.bu 0x0[r9],r10
ram:000ae066  movea 0x10,r0,r12
ram:000ae06a  st.b r12,0x0[r6]
ram:000ae06e  ld.bu 0x0[r9],r10
ram:000ae072  ld.bu 0x0[r9],r10
ram:000ae076  st.b r0,0x0[r6]
ram:000ae07a  ld.bu 0x0[r9],r10
ram:000ae07e  ld.bu 0x0[r9],r10
ram:000ae082  cmp 0x8,r7
ram:000ae084  movea 0x12,r0,r10
ram:000ae088  mov r13,r11
ram:000ae08a  st.b r10,0x0[r11]
ram:000ae08e  ld.bu 0x0[r9],r10
ram:000ae092  ld.bu 0x0[r9],r10
ram:000ae096  st.b r0,0x0[r11]
ram:000ae09a  ld.bu 0x0[r9],r10
ram:000ae09e  ld.bu 0x0[r9],r10
ram:000ae0a2  bne 0x000ae11a
ram:000ae0a4  movea 0x1c,r0,r13
ram:000ae0a8  movhi 0x100,r0,r10
ram:000ae0ac  mov r10,r11
ram:000ae0ae  mov 0x2000007,r12
ram:000ae0b4  LAB_ram_000ae0b4: st.b r0,0x0[r12]
ram:000ae0b8  ld.bu 0x0[r10],r14
ram:000ae0bc  ld.bu 0x0[r11],r14
ram:000ae0c0  st.b r0,0x0[r12]
ram:000ae0c4  ld.bu 0x0[r10],r14
ram:000ae0c8  ld.bu 0x0[r11],r14
ram:000ae0cc  st.b r0,0x0[r12]
ram:000ae0d0  ld.bu 0x0[r10],r14
ram:000ae0d4  ld.bu 0x0[r11],r14
ram:000ae0d8  st.b r0,0x0[r12]
ram:000ae0dc  ld.bu 0x0[r10],r14
ram:000ae0e0  ld.bu 0x0[r11],r14
ram:000ae0e4  st.b r0,0x0[r12]
ram:000ae0e8  ld.bu 0x0[r10],r14
ram:000ae0ec  ld.bu 0x0[r11],r14
ram:000ae0f0  st.b r0,0x0[r12]
ram:000ae0f4  ld.bu 0x0[r10],r14
ram:000ae0f8  ld.bu 0x0[r11],r14
ram:000ae0fc  st.b r0,0x0[r12]
ram:000ae100  ld.bu 0x0[r10],r14
ram:000ae104  ld.bu 0x0[r11],r14
ram:000ae108  st.b r0,0x0[r12]
ram:000ae10c  ld.bu 0x0[r10],r14
ram:000ae110  ld.bu 0x0[r11],r14
ram:000ae114  add -0x1,r13
ram:000ae116  bne 0x000ae0b4
ram:000ae118  br 0x000ae214
ram:000ae11a  LAB_ram_000ae11a: st.b r0,0x0[r8]
ram:000ae11e  ld.bu 0x0[r9],r10
ram:000ae122  ld.bu 0x0[r9],r10
ram:000ae126  st.b r0,0x0[r8]
ram:000ae12a  ld.bu 0x0[r9],r10
ram:000ae12e  ld.bu 0x0[r9],r10
ram:000ae132  st.b r0,0x0[r8]
ram:000ae136  ld.bu 0x0[r9],r10
ram:000ae13a  ld.bu 0x0[r9],r10
ram:000ae13e  st.b r0,0x0[r8]
ram:000ae142  ld.bu 0x0[r9],r10
ram:000ae146  ld.bu 0x0[r9],r10
ram:000ae14a  st.b r0,0x0[r8]
ram:000ae14e  ld.bu 0x0[r9],r10
ram:000ae152  ld.bu 0x0[r9],r10
ram:000ae156  movea 0x1d,r0,r15
ram:000ae15a  st.b r15,0x0[r6]
ram:000ae15e  ld.bu 0x0[r9],r10
ram:000ae162  ld.bu 0x0[r9],r10
ram:000ae166  mov 0x5,r14
ram:000ae168  st.b r14,0x0[r6]
ram:000ae16c  ld.bu 0x0[r9],r10
ram:000ae170  ld.bu 0x0[r9],r10
ram:000ae174  movea 0x1f,r0,r12
ram:000ae178  st.b r12,0x0[r13]
ram:000ae17c  ld.bu 0x0[r9],r10
ram:000ae180  ld.bu 0x0[r9],r10
ram:000ae184  st.b r14,0x0[r11]
ram:000ae188  ld.bu 0x0[r9],r10
ram:000ae18c  ld.bu 0x0[r9],r10
ram:000ae190  st.b r0,0x0[r8]
ram:000ae194  ld.bu 0x0[r9],r10
ram:000ae198  ld.bu 0x0[r9],r10
ram:000ae19c  st.b r0,0x0[r8]
ram:000ae1a0  ld.bu 0x0[r9],r10
ram:000ae1a4  ld.bu 0x0[r9],r10
ram:000ae1a8  st.b r0,0x0[r8]
ram:000ae1ac  ld.bu 0x0[r9],r10
ram:000ae1b0  ld.bu 0x0[r9],r10
ram:000ae1b4  st.b r0,0x0[r8]
ram:000ae1b8  ld.bu 0x0[r9],r10
ram:000ae1bc  ld.bu 0x0[r9],r10
ram:000ae1c0  st.b r0,0x0[r8]
ram:000ae1c4  ld.bu 0x0[r9],r10
ram:000ae1c8  ld.bu 0x0[r9],r10
ram:000ae1cc  st.b r0,0x0[r8]
ram:000ae1d0  ld.bu 0x0[r9],r10
ram:000ae1d4  ld.bu 0x0[r9],r10
ram:000ae1d8  st.b r0,0x0[r8]
ram:000ae1dc  ld.bu 0x0[r9],r10
ram:000ae1e0  ld.bu 0x0[r9],r10
ram:000ae1e4  st.b r0,0x0[r8]
ram:000ae1e8  ld.bu 0x0[r9],r10
ram:000ae1ec  ld.bu 0x0[r9],r10
ram:000ae1f0  st.b r0,0x0[r8]
ram:000ae1f4  ld.bu 0x0[r9],r10
ram:000ae1f8  ld.bu 0x0[r9],r10
ram:000ae1fc  st.b r0,0x0[r8]
ram:000ae200  ld.bu 0x0[r9],r10
ram:000ae204  ld.bu 0x0[r9],r10
ram:000ae208  st.b r0,0x0[r8]
ram:000ae20c  ld.bu 0x0[r9],r10
ram:000ae210  ld.bu 0x0[r9],r10
ram:000ae214  LAB_ram_000ae214: add 0x1,r7
ram:000ae216  zxb r7
ram:000ae218  cmp 0x9,r7
ram:000ae21a  bnc 0x000ae220
ram:000ae21c  jr 0x000ae044
ram:000ae220  LAB_ram_000ae220: jr 0x000ae926
ram:000ae224  LAB_ram_000ae224: mov 0x0,r24
ram:000ae226  mov 0x3ff9101,r8
ram:000ae22c  movhi 0x100,r0,r22
ram:000ae230  mov r22,r21
ram:000ae232  LAB_ram_000ae232: addi 0xb0,r24,r16
ram:000ae236  st.b r16,0x0[r23]
ram:000ae23a  ld.bu 0x0[r22],r10
ram:000ae23e  ld.bu 0x0[r21],r10
ram:000ae242  movea 0x10,r0,r14
ram:000ae246  st.b r14,0x0[r23]
ram:000ae24a  ld.bu 0x0[r22],r10
ram:000ae24e  ld.bu 0x0[r21],r10
ram:000ae252  mov 0x5,r13
ram:000ae254  st.b r13,0x0[r23]
ram:000ae258  ld.bu 0x0[r22],r10
ram:000ae25c  ld.bu 0x0[r21],r10
ram:000ae260  mov 0x0,r7
ram:000ae262  mov 0x2000003,r25
ram:000ae268  LAB_ram_000ae268: ld.bu -0x8c[r8],r16
ram:000ae26c  ld.bu -0x54[r8],r29
ram:000ae270  ld.bu -0x1c[r8],r27
ram:000ae274  ld.bu -0xc4[r8],r10
ram:000ae278  andi 0x1,r16,r11
ram:000ae27c  shl 0x5,r11
ram:000ae27e  ld.bu -0xa8[r8],r12
ram:000ae282  andi 0x1,r10,r9
ram:000ae286  shl 0x7,r9
ram:000ae288  ld.bu -0x70[r8],r6
ram:000ae28c  andi 0x1,r12,r15
ram:000ae290  shl 0x6,r15
ram:000ae292  or r15,r9
ram:000ae294  or r11,r9
ram:000ae296  andi 0x1,r29,r11
ram:000ae29a  shl 0x3,r11
ram:000ae29c  andi 0x1,r6,r15
ram:000ae2a0  shl 0x4,r15
ram:000ae2a2  or r15,r9
ram:000ae2a4  or r11,r9
ram:000ae2a6  ld.bu -0x38[r8],r28
ram:000ae2aa  andi 0x1,r27,r11
ram:000ae2ae  ld.bu 0x0[r8],r26
ram:000ae2b2  shl 0x1,r11
ram:000ae2b4  andi 0x1,r28,r15
ram:000ae2b8  shl 0x2,r15
ram:000ae2ba  or r15,r9
ram:000ae2bc  or r11,r9
ram:000ae2be  andi 0x1,r26,r15
ram:000ae2c2  or r15,r9
ram:000ae2c4  st.b r9,0x0[r25]
ram:000ae2c8  andi 0x2,r10,r9
ram:000ae2cc  shl 0x6,r9
ram:000ae2ce  andi 0x2,r12,r15
ram:000ae2d2  shl 0x5,r15
ram:000ae2d4  or r15,r9
ram:000ae2d6  andi 0x2,r16,r11
ram:000ae2da  shl 0x4,r11
ram:000ae2dc  or r11,r9
ram:000ae2de  andi 0x2,r6,r15
ram:000ae2e2  shl 0x3,r15
ram:000ae2e4  or r15,r9
ram:000ae2e6  andi 0x2,r29,r11
ram:000ae2ea  shl 0x2,r11
ram:000ae2ec  or r11,r9
ram:000ae2ee  andi 0x2,r28,r15
ram:000ae2f2  shl 0x1,r15
ram:000ae2f4  or r15,r9
ram:000ae2f6  andi 0x2,r27,r11
ram:000ae2fa  or r11,r9
ram:000ae2fc  andi 0x2,r26,r13
ram:000ae300  sar 0x1,r13
ram:000ae302  or r13,r9
ram:000ae304  st.b r9,0x0[r25]
ram:000ae308  andi 0x4,r10,r9
ram:000ae30c  shl 0x5,r9
ram:000ae30e  andi 0x4,r12,r15
ram:000ae312  shl 0x4,r15
ram:000ae314  or r15,r9
ram:000ae316  andi 0x4,r16,r11
ram:000ae31a  shl 0x3,r11
ram:000ae31c  or r11,r9
ram:000ae31e  andi 0x4,r6,r15
ram:000ae322  shl 0x2,r15
ram:000ae324  or r15,r9
ram:000ae326  andi 0x4,r29,r11
ram:000ae32a  shl 0x1,r11
ram:000ae32c  or r11,r9
ram:000ae32e  andi 0x4,r28,r15
ram:000ae332  or r15,r9
ram:000ae334  andi 0x4,r27,r17
ram:000ae338  sar 0x1,r17
ram:000ae33a  or r17,r9
ram:000ae33c  andi 0x4,r26,r13
ram:000ae340  sar 0x2,r13
ram:000ae342  or r13,r9
ram:000ae344  st.b r9,0x0[r25]
ram:000ae348  andi 0x8,r10,r9
ram:000ae34c  shl 0x4,r9
ram:000ae34e  andi 0x8,r12,r15
ram:000ae352  shl 0x3,r15
ram:000ae354  or r15,r9
ram:000ae356  andi 0x8,r16,r11
ram:000ae35a  shl 0x2,r11
ram:000ae35c  or r11,r9
ram:000ae35e  andi 0x8,r6,r15
ram:000ae362  shl 0x1,r15
ram:000ae364  or r15,r9
ram:000ae366  andi 0x8,r29,r11
ram:000ae36a  or r11,r9
ram:000ae36c  andi 0x8,r28,r13
ram:000ae370  sar 0x1,r13
ram:000ae372  or r13,r9
ram:000ae374  andi 0x8,r27,r17
ram:000ae378  sar 0x2,r17
ram:000ae37a  or r17,r9
ram:000ae37c  andi 0x8,r26,r13
ram:000ae380  sar 0x3,r13
ram:000ae382  or r13,r9
ram:000ae384  st.b r9,0x0[r25]
ram:000ae388  andi 0x10,r10,r9
ram:000ae38c  shl 0x3,r9
ram:000ae38e  andi 0x10,r12,r15
ram:000ae392  shl 0x2,r15
ram:000ae394  or r15,r9
ram:000ae396  andi 0x10,r16,r11
ram:000ae39a  shl 0x1,r11
ram:000ae39c  or r11,r9
ram:000ae39e  andi 0x10,r6,r15
ram:000ae3a2  or r15,r9
ram:000ae3a4  andi 0x10,r29,r17
ram:000ae3a8  sar 0x1,r17
ram:000ae3aa  or r17,r9
ram:000ae3ac  andi 0x10,r28,r13
ram:000ae3b0  sar 0x2,r13
ram:000ae3b2  or r13,r9
ram:000ae3b4  andi 0x10,r27,r17
ram:000ae3b8  sar 0x3,r17
ram:000ae3ba  or r17,r9
ram:000ae3bc  andi 0x10,r26,r13
ram:000ae3c0  sar 0x4,r13
ram:000ae3c2  or r13,r9
ram:000ae3c4  st.b r9,0x0[r25]
ram:000ae3c8  andi 0x20,r10,r9
ram:000ae3cc  shl 0x2,r9
ram:000ae3ce  andi 0x20,r12,r15
ram:000ae3d2  shl 0x1,r15
ram:000ae3d4  or r15,r9
ram:000ae3d6  andi 0x20,r16,r11
ram:000ae3da  or r11,r9
ram:000ae3dc  andi 0x20,r6,r13
ram:000ae3e0  sar 0x1,r13
ram:000ae3e2  or r13,r9
ram:000ae3e4  andi 0x20,r29,r17
ram:000ae3e8  sar 0x2,r17
ram:000ae3ea  or r17,r9
ram:000ae3ec  andi 0x20,r28,r13
ram:000ae3f0  sar 0x3,r13
ram:000ae3f2  or r13,r9
ram:000ae3f4  andi 0x20,r27,r17
ram:000ae3f8  sar 0x4,r17
ram:000ae3fa  or r17,r9
ram:000ae3fc  andi 0x20,r26,r13
ram:000ae400  sar 0x5,r13
ram:000ae402  or r13,r9
ram:000ae404  st.b r9,0x0[r25]
ram:000ae408  andi 0x40,r10,r11
ram:000ae40c  shl 0x1,r11
ram:000ae40e  andi 0x40,r12,r15
ram:000ae412  or r15,r11
ram:000ae414  andi 0x40,r16,r17
ram:000ae418  sar 0x1,r17
ram:000ae41a  or r17,r11
ram:000ae41c  andi 0x40,r6,r13
ram:000ae420  sar 0x2,r13
ram:000ae422  or r13,r11
ram:000ae424  andi 0x40,r29,r17
ram:000ae428  sar 0x3,r17
ram:000ae42a  or r17,r11
ram:000ae42c  andi 0x40,r28,r13
ram:000ae430  sar 0x4,r13
ram:000ae432  or r13,r11
ram:000ae434  andi 0x40,r27,r17
ram:000ae438  sar 0x5,r17
ram:000ae43a  or r17,r11
ram:000ae43c  andi 0x40,r26,r13
ram:000ae440  sar 0x6,r13
ram:000ae442  or r13,r11
ram:000ae444  st.b r11,0x0[r25]
ram:000ae448  andi 0x80,r10,r11
ram:000ae44c  andi 0x80,r12,r14
ram:000ae450  sar 0x1,r14
ram:000ae452  or r14,r11
ram:000ae454  andi 0x80,r16,r10
ram:000ae458  sar 0x2,r10
ram:000ae45a  or r10,r11
ram:000ae45c  andi 0x80,r6,r14
ram:000ae460  sar 0x3,r14
ram:000ae462  or r14,r11
ram:000ae464  andi 0x80,r29,r10
ram:000ae468  sar 0x4,r10
ram:000ae46a  or r10,r11
ram:000ae46c  andi 0x80,r28,r14
ram:000ae470  sar 0x5,r14
ram:000ae472  or r14,r11
ram:000ae474  andi 0x80,r27,r10
ram:000ae478  sar 0x6,r10
ram:000ae47a  or r10,r11
ram:000ae47c  andi 0x80,r26,r14
ram:000ae480  sar 0x7,r14
ram:000ae482  or r14,r11
ram:000ae484  st.b r11,0x0[r25]
ram:000ae488  add -0x1,r8
ram:000ae48a  add 0x1,r7
ram:000ae48c  addi -0x1a,r7,r0
ram:000ae490  bge 0x000ae496
ram:000ae492  jr 0x000ae268
ram:000ae496  LAB_ram_000ae496: movea 0x1c,r0,r13
ram:000ae49a  sub r7,r13
ram:000ae49c  sub r13,r8
ram:000ae49e  addi -0xc4,r8,r8
ram:000ae4a2  add 0x1,r24
ram:000ae4a4  zxb r24
ram:000ae4a6  cmp 0x8,r24
ram:000ae4a8  bnc 0x000ae4ae
ram:000ae4aa  jr 0x000ae232
ram:000ae4ae  LAB_ram_000ae4ae: mov 0x0,r24
ram:000ae4b0  movhi 0x100,r0,r23
ram:000ae4b4  mov r23,r22
ram:000ae4b6  LAB_ram_000ae4b6: mov 0x2000004,r10
ram:000ae4bc  addi 0xb0,r24,r17
ram:000ae4c0  st.b r17,0x0[r10]
ram:000ae4c4  ld.bu 0x0[r23],r11
ram:000ae4c8  ld.bu 0x0[r22],r11
ram:000ae4cc  movea 0x12,r0,r14
ram:000ae4d0  st.b r14,0x0[r10]
ram:000ae4d4  ld.bu 0x0[r23],r11
ram:000ae4d8  ld.bu 0x0[r22],r11
ram:000ae4dc  mov 0x5,r12
ram:000ae4de  st.b r12,0x0[r10]
ram:000ae4e2  ld.bu 0x0[r23],r10
ram:000ae4e6  ld.bu 0x0[r22],r10
ram:000ae4ea  mov 0x0,r7
ram:000ae4ec  mov 0x2000005,r25
ram:000ae4f2  LAB_ram_000ae4f2: ld.bu -0x8c[r8],r15
ram:000ae4f6  ld.bu -0x54[r8],r29
ram:000ae4fa  ld.bu -0x1c[r8],r27
ram:000ae4fe  ld.bu -0xc4[r8],r11
ram:000ae502  andi 0x1,r15,r10
ram:000ae506  shl 0x5,r10
ram:000ae508  ld.bu -0xa8[r8],r13
ram:000ae50c  andi 0x1,r11,r9
ram:000ae510  shl 0x7,r9
ram:000ae512  ld.bu -0x70[r8],r6
ram:000ae516  andi 0x1,r13,r14
ram:000ae51a  shl 0x6,r14
ram:000ae51c  or r14,r9
ram:000ae51e  or r10,r9
ram:000ae520  andi 0x1,r29,r10
ram:000ae524  shl 0x3,r10
ram:000ae526  andi 0x1,r6,r14
ram:000ae52a  shl 0x4,r14
ram:000ae52c  or r14,r9
ram:000ae52e  or r10,r9
ram:000ae530  ld.bu -0x38[r8],r28
ram:000ae534  andi 0x1,r27,r10
ram:000ae538  ld.bu 0x0[r8],r26
ram:000ae53c  shl 0x1,r10
ram:000ae53e  andi 0x1,r28,r14
ram:000ae542  shl 0x2,r14
ram:000ae544  or r14,r9
ram:000ae546  or r10,r9
ram:000ae548  andi 0x1,r26,r14
ram:000ae54c  or r14,r9
ram:000ae54e  st.b r9,0x0[r25]
ram:000ae552  andi 0x2,r11,r9
ram:000ae556  shl 0x6,r9
ram:000ae558  andi 0x2,r13,r14
ram:000ae55c  shl 0x5,r14
ram:000ae55e  or r14,r9
ram:000ae560  andi 0x2,r15,r10
ram:000ae564  shl 0x4,r10
ram:000ae566  or r10,r9
ram:000ae568  andi 0x2,r6,r14
ram:000ae56c  shl 0x3,r14
ram:000ae56e  or r14,r9
ram:000ae570  andi 0x2,r29,r10
ram:000ae574  shl 0x2,r10
ram:000ae576  or r10,r9
ram:000ae578  andi 0x2,r28,r14
ram:000ae57c  shl 0x1,r14
ram:000ae57e  or r14,r9
ram:000ae580  andi 0x2,r27,r10
ram:000ae584  or r10,r9
ram:000ae586  andi 0x2,r26,r12
ram:000ae58a  sar 0x1,r12
ram:000ae58c  or r12,r9
ram:000ae58e  st.b r9,0x0[r25]
ram:000ae592  andi 0x4,r11,r9
ram:000ae596  shl 0x5,r9
ram:000ae598  andi 0x4,r13,r14
ram:000ae59c  shl 0x4,r14
ram:000ae59e  or r14,r9
ram:000ae5a0  andi 0x4,r15,r10
ram:000ae5a4  shl 0x3,r10
ram:000ae5a6  or r10,r9
ram:000ae5a8  andi 0x4,r6,r14
ram:000ae5ac  shl 0x2,r14
ram:000ae5ae  or r14,r9
ram:000ae5b0  andi 0x4,r29,r10
ram:000ae5b4  shl 0x1,r10
ram:000ae5b6  or r10,r9
ram:000ae5b8  andi 0x4,r28,r14
ram:000ae5bc  or r14,r9
ram:000ae5be  andi 0x4,r27,r16
ram:000ae5c2  sar 0x1,r16
ram:000ae5c4  or r16,r9
ram:000ae5c6  andi 0x4,r26,r12
ram:000ae5ca  sar 0x2,r12
ram:000ae5cc  or r12,r9
ram:000ae5ce  st.b r9,0x0[r25]
ram:000ae5d2  andi 0x8,r11,r9
ram:000ae5d6  shl 0x4,r9
ram:000ae5d8  andi 0x8,r13,r14
ram:000ae5dc  shl 0x3,r14
ram:000ae5de  or r14,r9
ram:000ae5e0  andi 0x8,r15,r10
ram:000ae5e4  shl 0x2,r10
ram:000ae5e6  or r10,r9
ram:000ae5e8  andi 0x8,r6,r14
ram:000ae5ec  shl 0x1,r14
ram:000ae5ee  or r14,r9
ram:000ae5f0  andi 0x8,r29,r10
ram:000ae5f4  or r10,r9
ram:000ae5f6  andi 0x8,r28,r12
ram:000ae5fa  sar 0x1,r12
ram:000ae5fc  or r12,r9
ram:000ae5fe  andi 0x8,r27,r16
ram:000ae602  sar 0x2,r16
ram:000ae604  or r16,r9
ram:000ae606  andi 0x8,r26,r12
ram:000ae60a  sar 0x3,r12
ram:000ae60c  or r12,r9
ram:000ae60e  st.b r9,0x0[r25]
ram:000ae612  andi 0x10,r11,r9
ram:000ae616  shl 0x3,r9
ram:000ae618  andi 0x10,r13,r14
ram:000ae61c  shl 0x2,r14
ram:000ae61e  or r14,r9
ram:000ae620  andi 0x10,r15,r10
ram:000ae624  shl 0x1,r10
ram:000ae626  or r10,r9
ram:000ae628  andi 0x10,r6,r14
ram:000ae62c  or r14,r9
ram:000ae62e  andi 0x10,r29,r16
ram:000ae632  sar 0x1,r16
ram:000ae634  or r16,r9
ram:000ae636  andi 0x10,r28,r12
ram:000ae63a  sar 0x2,r12
ram:000ae63c  or r12,r9
ram:000ae63e  andi 0x10,r27,r16
ram:000ae642  sar 0x3,r16
ram:000ae644  or r16,r9
ram:000ae646  andi 0x10,r26,r12
ram:000ae64a  sar 0x4,r12
ram:000ae64c  or r12,r9
ram:000ae64e  st.b r9,0x0[r25]
ram:000ae652  andi 0x20,r11,r9
ram:000ae656  shl 0x2,r9
ram:000ae658  andi 0x20,r13,r14
ram:000ae65c  shl 0x1,r14
ram:000ae65e  or r14,r9
ram:000ae660  andi 0x20,r15,r10
ram:000ae664  or r10,r9
ram:000ae666  andi 0x20,r6,r12
ram:000ae66a  sar 0x1,r12
ram:000ae66c  or r12,r9
ram:000ae66e  andi 0x20,r29,r16
ram:000ae672  sar 0x2,r16
ram:000ae674  or r16,r9
ram:000ae676  andi 0x20,r28,r12
ram:000ae67a  sar 0x3,r12
ram:000ae67c  or r12,r9
ram:000ae67e  andi 0x20,r27,r16
ram:000ae682  sar 0x4,r16
ram:000ae684  or r16,r9
ram:000ae686  andi 0x20,r26,r12
ram:000ae68a  sar 0x5,r12
ram:000ae68c  or r12,r9
ram:000ae68e  st.b r9,0x0[r25]
ram:000ae692  andi 0x40,r11,r10
ram:000ae696  shl 0x1,r10
ram:000ae698  andi 0x40,r13,r14
ram:000ae69c  or r14,r10
ram:000ae69e  andi 0x40,r15,r16
ram:000ae6a2  sar 0x1,r16
ram:000ae6a4  or r16,r10
ram:000ae6a6  andi 0x40,r6,r12
ram:000ae6aa  sar 0x2,r12
ram:000ae6ac  or r12,r10
ram:000ae6ae  andi 0x40,r29,r16
ram:000ae6b2  sar 0x3,r16
ram:000ae6b4  or r16,r10
ram:000ae6b6  andi 0x40,r28,r12
ram:000ae6ba  sar 0x4,r12
ram:000ae6bc  or r12,r10
ram:000ae6be  andi 0x40,r27,r16
ram:000ae6c2  sar 0x5,r16
ram:000ae6c4  or r16,r10
ram:000ae6c6  andi 0x40,r26,r12
ram:000ae6ca  sar 0x6,r12
ram:000ae6cc  or r12,r10
ram:000ae6ce  st.b r10,0x0[r25]
ram:000ae6d2  andi 0x80,r11,r10
ram:000ae6d6  andi 0x80,r13,r13
ram:000ae6da  sar 0x1,r13
ram:000ae6dc  or r13,r10
ram:000ae6de  andi 0x80,r15,r17
ram:000ae6e2  sar 0x2,r17
ram:000ae6e4  or r17,r10
ram:000ae6e6  andi 0x80,r6,r13
ram:000ae6ea  sar 0x3,r13
ram:000ae6ec  or r13,r10
ram:000ae6ee  andi 0x80,r29,r17
ram:000ae6f2  sar 0x4,r17
ram:000ae6f4  or r17,r10
ram:000ae6f6  andi 0x80,r28,r13
ram:000ae6fa  sar 0x5,r13
ram:000ae6fc  or r13,r10
ram:000ae6fe  andi 0x80,r27,r17
ram:000ae702  sar 0x6,r17
ram:000ae704  or r17,r10
ram:000ae706  andi 0x80,r26,r13
ram:000ae70a  sar 0x7,r13
ram:000ae70c  or r13,r10
ram:000ae70e  st.b r10,0x0[r25]
ram:000ae712  add -0x1,r8
ram:000ae714  add 0x1,r7
ram:000ae716  addi -0x1a,r7,r0
ram:000ae71a  bge 0x000ae720
ram:000ae71c  jr 0x000ae4f2
ram:000ae720  LAB_ram_000ae720: movea 0x1c,r0,r12
ram:000ae724  sub r7,r12
ram:000ae726  sub r12,r8
ram:000ae728  addi -0xc4,r8,r8
ram:000ae72c  add 0x1,r24
ram:000ae72e  zxb r24
ram:000ae730  cmp 0x8,r24
ram:000ae732  bnc 0x000ae738
ram:000ae734  jr 0x000ae4b6
ram:000ae738  LAB_ram_000ae738: mov 0x0,r7
ram:000ae73a  movhi 0x100,r0,r9
ram:000ae73e  mov 0x2000007,r8
ram:000ae744  mov 0x2000002,r6
ram:000ae74a  LAB_ram_000ae74a: addi 0xb0,r7,r10
ram:000ae74e  st.b r10,0x0[r6]
ram:000ae752  ld.bu 0x0[r9],r11
ram:000ae756  ld.bu 0x0[r9],r11
ram:000ae75a  mov 0x2000004,r16
ram:000ae760  st.b r10,0x0[r16]
ram:000ae764  ld.bu 0x0[r9],r10
ram:000ae768  ld.bu 0x0[r9],r10
ram:000ae76c  movea 0x10,r0,r15
ram:000ae770  st.b r15,0x0[r6]
ram:000ae774  ld.bu 0x0[r9],r10
ram:000ae778  ld.bu 0x0[r9],r10
ram:000ae77c  st.b r0,0x0[r6]
ram:000ae780  ld.bu 0x0[r9],r10
ram:000ae784  ld.bu 0x0[r9],r10
ram:000ae788  mov r16,r14
ram:000ae78a  movea 0x12,r0,r13
ram:000ae78e  st.b r13,0x0[r14]
ram:000ae792  ld.bu 0x0[r9],r10
ram:000ae796  ld.bu 0x0[r9],r10
ram:000ae79a  st.b r0,0x0[r14]
ram:000ae79e  ld.bu 0x0[r9],r10
ram:000ae7a2  ld.bu 0x0[r9],r10
ram:000ae7a6  cmp 0x8,r7
ram:000ae7a8  bne 0x000ae820
ram:000ae7aa  movea 0x1c,r0,r13
ram:000ae7ae  movhi 0x100,r0,r10
ram:000ae7b2  mov r10,r11
ram:000ae7b4  mov 0x2000007,r12
ram:000ae7ba  LAB_ram_000ae7ba: st.b r0,0x0[r12]
ram:000ae7be  ld.bu 0x0[r10],r14
ram:000ae7c2  ld.bu 0x0[r11],r14
ram:000ae7c6  st.b r0,0x0[r12]
ram:000ae7ca  ld.bu 0x0[r10],r14
ram:000ae7ce  ld.bu 0x0[r11],r14
ram:000ae7d2  st.b r0,0x0[r12]
ram:000ae7d6  ld.bu 0x0[r10],r14
ram:000ae7da  ld.bu 0x0[r11],r14
ram:000ae7de  st.b r0,0x0[r12]
ram:000ae7e2  ld.bu 0x0[r10],r14
ram:000ae7e6  ld.bu 0x0[r11],r14
ram:000ae7ea  st.b r0,0x0[r12]
ram:000ae7ee  ld.bu 0x0[r10],r14
ram:000ae7f2  ld.bu 0x0[r11],r14
ram:000ae7f6  st.b r0,0x0[r12]
ram:000ae7fa  ld.bu 0x0[r10],r14
ram:000ae7fe  ld.bu 0x0[r11],r14
ram:000ae802  st.b r0,0x0[r12]
ram:000ae806  ld.bu 0x0[r10],r14
ram:000ae80a  ld.bu 0x0[r11],r14
ram:000ae80e  st.b r0,0x0[r12]
ram:000ae812  ld.bu 0x0[r10],r14
ram:000ae816  ld.bu 0x0[r11],r14
ram:000ae81a  add -0x1,r13
ram:000ae81c  bne 0x000ae7ba
ram:000ae81e  br 0x000ae91a
ram:000ae820  LAB_ram_000ae820: st.b r0,0x0[r8]
ram:000ae824  ld.bu 0x0[r9],r10
ram:000ae828  ld.bu 0x0[r9],r10
ram:000ae82c  st.b r0,0x0[r8]
ram:000ae830  ld.bu 0x0[r9],r10
ram:000ae834  ld.bu 0x0[r9],r10
ram:000ae838  st.b r0,0x0[r8]
ram:000ae83c  ld.bu 0x0[r9],r10
ram:000ae840  ld.bu 0x0[r9],r10
ram:000ae844  st.b r0,0x0[r8]
ram:000ae848  ld.bu 0x0[r9],r10
ram:000ae84c  ld.bu 0x0[r9],r10
ram:000ae850  st.b r0,0x0[r8]
ram:000ae854  ld.bu 0x0[r9],r10
ram:000ae858  ld.bu 0x0[r9],r10
ram:000ae85c  movea 0x1d,r0,r10
ram:000ae860  movea 0x1f,r0,r15
ram:000ae864  mov 0x5,r17
ram:000ae866  st.b r10,0x0[r6]
ram:000ae86a  ld.bu 0x0[r9],r10
ram:000ae86e  ld.bu 0x0[r9],r10
ram:000ae872  st.b r17,0x0[r6]
ram:000ae876  ld.bu 0x0[r9],r10
ram:000ae87a  ld.bu 0x0[r9],r10
ram:000ae87e  st.b r15,0x0[r16]
ram:000ae882  ld.bu 0x0[r9],r10
ram:000ae886  ld.bu 0x0[r9],r10
ram:000ae88a  st.b r17,0x0[r14]
ram:000ae88e  ld.bu 0x0[r9],r10
ram:000ae892  ld.bu 0x0[r9],r10
ram:000ae896  st.b r0,0x0[r8]
ram:000ae89a  ld.bu 0x0[r9],r10
ram:000ae89e  ld.bu 0x0[r9],r10
ram:000ae8a2  st.b r0,0x0[r8]
ram:000ae8a6  ld.bu 0x0[r9],r10
ram:000ae8aa  ld.bu 0x0[r9],r10
ram:000ae8ae  st.b r0,0x0[r8]
ram:000ae8b2  ld.bu 0x0[r9],r10
ram:000ae8b6  ld.bu 0x0[r9],r10
ram:000ae8ba  st.b r0,0x0[r8]
ram:000ae8be  ld.bu 0x0[r9],r10
ram:000ae8c2  ld.bu 0x0[r9],r10
ram:000ae8c6  st.b r0,0x0[r8]
ram:000ae8ca  ld.bu 0x0[r9],r10
ram:000ae8ce  ld.bu 0x0[r9],r10
ram:000ae8d2  st.b r0,0x0[r8]
ram:000ae8d6  ld.bu 0x0[r9],r10
ram:000ae8da  ld.bu 0x0[r9],r10
ram:000ae8de  st.b r0,0x0[r8]
ram:000ae8e2  ld.bu 0x0[r9],r10
ram:000ae8e6  ld.bu 0x0[r9],r10
ram:000ae8ea  st.b r0,0x0[r8]
ram:000ae8ee  ld.bu 0x0[r9],r10
ram:000ae8f2  ld.bu 0x0[r9],r10
ram:000ae8f6  st.b r0,0x0[r8]
ram:000ae8fa  ld.bu 0x0[r9],r10
ram:000ae8fe  ld.bu 0x0[r9],r10
ram:000ae902  st.b r0,0x0[r8]
ram:000ae906  ld.bu 0x0[r9],r10
ram:000ae90a  ld.bu 0x0[r9],r10
ram:000ae90e  st.b r0,0x0[r8]
ram:000ae912  ld.bu 0x0[r9],r10
ram:000ae916  ld.bu 0x0[r9],r10
ram:000ae91a  LAB_ram_000ae91a: add 0x1,r7
ram:000ae91c  zxb r7
ram:000ae91e  cmp 0x9,r7
ram:000ae920  bnc 0x000ae926
ram:000ae922  jr 0x000ae74a
ram:000ae926  LAB_ram_000ae926: ld.w 0x18[sp],r23
ram:000ae92a  ld.w 0x0[sp],r29
ram:000ae92e  ld.w 0x4[sp],r28
ram:000ae932  ld.w 0x8[sp],r27
ram:000ae936  ld.w 0xc[sp],r26
ram:000ae93a  ld.w 0x10[sp],r25
ram:000ae93e  ld.w 0x14[sp],r24
ram:000ae942  ld.w 0x1c[sp],r22
ram:000ae946  ld.w 0x20[sp],r21
ram:000ae94a  mov 0x0,r10
ram:000ae94c  addi 0x24,sp,sp
ram:000ae950  jmp [lp]
*/
