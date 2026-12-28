// FUN_ram_0008ddfa @ ram:0008ddfa  (908 bytes)

uint FUN_ram_0008ddfa(int param_1,uint param_2,uint param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  param_3 = param_3 & 0xff;
  uVar4 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = *(undefined1 *)(param_1 + 7);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 8);
      param_4[3] = *(undefined1 *)(param_1 + 10);
      uVar4 = 4;
      for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 6); uVar3 = uVar3 + 1 & 0xff) {
        iVar2 = **(int **)(uVar3 * 4 + param_1 + 0xc);
        iVar2 = (**(code **)(iVar2 + 0x14))
                          ((int)*(short *)(iVar2 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0xc),0,0,
                           param_4 + uVar4);
        uVar4 = uVar4 + iVar2 & 0xffff;
      }
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 7);
      uVar4 = 1;
      if (param_3 < 7) {
        if (param_3 == 0) {
          param_3 = (uint)*(byte *)(param_1 + 10);
          if (*(char *)(param_1 + 10) == '\0') {
            param_3 = 1;
          }
          else if (*(char *)(param_1 + 10) == -2) {
            param_3 = (uint)*(byte *)(param_1 + 6);
          }
        }
        piVar1 = *(int **)(param_3 * 4 + param_1 + 8);
        uVar4 = 1;
        if (piVar1 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar1 + 0x14))
                            ((int)*(short *)(*piVar1 + 0x10) + (int)piVar1,param_2,0,param_4 + 1);
          uVar4 = iVar2 + 1U & 0xffff;
        }
      }
      if (uVar4 == 1) {
        uVar4 = 0;
      }
    }
  }
  else if (param_2 < 3) {
    uVar4 = 4;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 6); uVar3 = uVar3 + 1 & 0xff) {
      iVar2 = **(int **)(uVar3 * 4 + param_1 + 0xc);
      iVar2 = (**(code **)(iVar2 + 0x14))
                        ((int)*(short *)(iVar2 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0xc),param_2
                         ,0,param_4 + uVar4);
      uVar4 = uVar4 + iVar2 & 0xffff;
    }
    if ((uVar4 < 5) && (*(char *)(param_1 + 4) == '\0')) {
      uVar4 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 7);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 8);
      if (*(char *)(param_1 + 5) == '\0') {
        param_4[3] = 0xff;
      }
      else {
        param_4[3] = *(undefined1 *)(param_1 + 10);
      }
    }
  }
  else if (param_2 == 3) {
    if (param_3 < 7) {
      iVar2 = **(int **)(param_3 * 4 + param_1 + 8);
      uVar4 = (**(code **)(iVar2 + 0x14))
                        ((int)*(short *)(iVar2 + 0x10) + *(int *)(param_3 * 4 + param_1 + 8),3,0,
                         param_4 + 1);
      uVar4 = uVar4 & 0xffff;
    }
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 7);
      uVar4 = uVar4 + 1 & 0xffff;
    }
  }
  else if (param_2 - 10 < 4) {
    if (param_3 < 7) {
      if (param_3 == 0) {
        param_3 = (uint)*(byte *)(param_1 + 10);
        if (*(char *)(param_1 + 10) == '\0') {
          param_3 = 1;
        }
        else if (*(char *)(param_1 + 10) == -2) {
          param_3 = (uint)*(byte *)(param_1 + 6);
        }
      }
      piVar1 = *(int **)(param_3 * 4 + param_1 + 8);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x14))
                          ((int)*(short *)(*piVar1 + 0x10) + (int)piVar1,param_2,0,param_4);
        uVar4 = uVar4 & 0xffff;
      }
    }
    if (uVar4 == 1) {
      uVar4 = 0;
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar4;
}


/* ---- disassembly ----
ram:0008ddfa  addi -0x1c,sp,sp
ram:0008ddfe  st.w lp,0x18[sp]
ram:0008de02  st.w r24,0x14[sp]
ram:0008de06  st.w r25,0x10[sp]
ram:0008de0a  st.w r26,0xc[sp]
ram:0008de0e  st.w r27,0x8[sp]
ram:0008de12  st.w r28,0x4[sp]
ram:0008de16  st.w r29,0x0[sp]
ram:0008de1a  mov r6,r28
ram:0008de1c  mov r7,r25
ram:0008de1e  mov r8,r26
ram:0008de20  zxb r26
ram:0008de22  mov r9,r27
ram:0008de24  mov 0x0,r29
ram:0008de26  mov r25,r10
ram:0008de28  cmp 0x2,r10
ram:0008de2a  bnc 0x0008de32
ram:0008de2c  cmp 0x1,r10
ram:0008de2e  bnc 0x0008def8
ram:0008de30  br 0x0008de4e
ram:0008de32  LAB_ram_0008de32: cmp 0x3,r10
ram:0008de34  bnc 0x0008de3a
ram:0008de36  jr 0x0008e008
ram:0008de3a  LAB_ram_0008de3a: bne 0x0008de40
ram:0008de3c  jr 0x0008df88
ram:0008de40  LAB_ram_0008de40: add -0xa,r10
ram:0008de42  cmp 0x3,r10
ram:0008de44  bh 0x0008de4a
ram:0008de46  jr 0x0008e0d8
ram:0008de4a  LAB_ram_0008de4a: jr 0x0008e154
ram:0008de4e  LAB_ram_0008de4e: ld.bu 0x7[r28],r17
ram:0008de52  st.b r17,0x0[r27]
ram:0008de56  addi 0x1,r27,r16
ram:0008de5a  ld.hu 0x8[r28],r15
ram:0008de5e  mov r15,r14
ram:0008de60  sar 0x8,r14
ram:0008de62  andi 0xff,r14,r13
ram:0008de66  mov r13,r12
ram:0008de68  zxb r12
ram:0008de6a  st.b r12,0x0[r16]
ram:0008de6e  addi 0x2,r27,r11
ram:0008de72  ld.hu 0x8[r28],r10
ram:0008de76  andi 0xff,r10,r17
ram:0008de7a  mov r17,r16
ram:0008de7c  zxb r16
ram:0008de7e  st.b r16,0x0[r11]
ram:0008de82  addi 0x3,r27,r15
ram:0008de86  ld.bu 0xa[r28],r14
ram:0008de8a  st.b r14,0x0[r15]
ram:0008de8e  mov 0x4,r29
ram:0008de90  mov 0x0,r26
ram:0008de92  br 0x0008deea
ram:0008de94  LAB_ram_0008de94: mov r26,r12
ram:0008de96  shl 0x2,r12
ram:0008de98  mov r12,r13
ram:0008de9a  movea 0xc,r28,r10
ram:0008de9e  mov r13,r11
ram:0008dea0  add r10,r11
ram:0008dea2  ld.w 0x0[r11],r17
ram:0008dea6  ld.w 0x0[r17],r24
ram:0008deaa  addi 0x10,r24,r24
ram:0008deae  mov r26,r15
ram:0008deb0  shl 0x2,r15
ram:0008deb2  mov r15,r16
ram:0008deb4  movea 0xc,r28,r13
ram:0008deb8  mov r16,r14
ram:0008deba  add r13,r14
ram:0008debc  ld.h 0x0[r24],r11
ram:0008dec0  ld.w 0x0[r14],r10
ram:0008dec4  mov r11,r12
ram:0008dec6  add r10,r12
ram:0008dec8  mov r12,r6
ram:0008deca  mov r25,r7
ram:0008decc  mov r29,r17
ram:0008dece  add r27,r17
ram:0008ded0  mov r17,r9
ram:0008ded2  mov 0x0,r8
ram:0008ded4  ld.w 0x4[r24],r16
ram:0008ded8  mov 0x8dee0,lp
ram:0008dede  jmp [r16]
ram:0008dee0  mov r10,r11
ram:0008dee2  add r11,r29
ram:0008dee4  zxh r29
ram:0008dee6  add 0x1,r26
ram:0008dee8  zxb r26
ram:0008deea  LAB_ram_0008deea: mov r26,r15
ram:0008deec  ld.bu 0x6[r28],r14
ram:0008def0  cmp r14,r15
ram:0008def2  bc 0x0008de94
ram:0008def4  jr 0x0008e154
ram:0008def8  LAB_ram_0008def8: ld.bu 0x7[r28],r13
ram:0008defc  st.b r13,0x0[r27]
ram:0008df00  add 0x1,r29
ram:0008df02  zxh r29
ram:0008df04  mov r26,r12
ram:0008df06  cmp 0x6,r12
ram:0008df08  bh 0x0008df78
ram:0008df0a  mov r26,r12
ram:0008df0c  mov r26,r11
ram:0008df0e  cmp r0,r11
ram:0008df10  bne 0x0008df30
ram:0008df12  ld.bu 0xa[r28],r12
ram:0008df16  ld.bu 0xa[r28],r10
ram:0008df1a  cmp r0,r10
ram:0008df1c  bne 0x0008df22
ram:0008df1e  mov 0x1,r12
ram:0008df20  br 0x0008df30
ram:0008df22  LAB_ram_0008df22: ld.bu 0xa[r28],r17
ram:0008df26  addi -0xfe,r17,r0
ram:0008df2a  bne 0x0008df30
ram:0008df2c  ld.bu 0x6[r28],r12
ram:0008df30  LAB_ram_0008df30: movea 0xc,r28,r15
ram:0008df34  addi -0x4,r15,r16
ram:0008df38  mov r12,r13
ram:0008df3a  shl 0x2,r13
ram:0008df3c  mov r13,r14
ram:0008df3e  mov r14,r12
ram:0008df40  add r16,r12
ram:0008df42  ld.w 0x0[r12],r13
ram:0008df46  cmp r0,r13
ram:0008df48  be 0x0008df78
ram:0008df4a  ld.w 0x0[r13],r12
ram:0008df4e  addi 0x10,r12,r12
ram:0008df52  ld.h 0x0[r12],r10
ram:0008df56  mov r10,r11
ram:0008df58  add r13,r11
ram:0008df5a  mov r11,r6
ram:0008df5c  mov r25,r7
ram:0008df5e  mov r29,r17
ram:0008df60  add r27,r17
ram:0008df62  mov r17,r9
ram:0008df64  mov 0x0,r8
ram:0008df66  ld.w 0x4[r12],r16
ram:0008df6a  mov 0x8df72,lp
ram:0008df70  jmp [r16]
ram:0008df72  mov r10,r11
ram:0008df74  add r11,r29
ram:0008df76  zxh r29
ram:0008df78  LAB_ram_0008df78: mov r29,r15
ram:0008df7a  cmp 0x1,r15
ram:0008df7c  be 0x0008df82
ram:0008df7e  jr 0x0008e154
ram:0008df82  LAB_ram_0008df82: mov 0x0,r29
ram:0008df84  jr 0x0008e154
ram:0008df88  LAB_ram_0008df88: mov r26,r14
ram:0008df8a  cmp 0x6,r14
ram:0008df8c  bh 0x0008dfee
ram:0008df8e  movea 0xc,r28,r12
ram:0008df92  addi -0x4,r12,r13
ram:0008df96  mov r26,r10
ram:0008df98  shl 0x2,r10
ram:0008df9a  mov r10,r11
ram:0008df9c  mov r11,r17
ram:0008df9e  add r13,r17
ram:0008dfa0  ld.w 0x0[r17],r16
ram:0008dfa4  ld.w 0x0[r16],r24
ram:0008dfa8  addi 0x10,r24,r24
ram:0008dfac  movea 0xc,r28,r14
ram:0008dfb0  addi -0x4,r14,r15
ram:0008dfb4  mov r26,r12
ram:0008dfb6  shl 0x2,r12
ram:0008dfb8  mov r12,r13
ram:0008dfba  mov r13,r11
ram:0008dfbc  add r15,r11
ram:0008dfbe  ld.h 0x0[r24],r17
ram:0008dfc2  ld.w 0x0[r11],r16
ram:0008dfc6  mov r17,r10
ram:0008dfc8  add r16,r10
ram:0008dfca  mov r10,r6
ram:0008dfcc  mov r25,r7
ram:0008dfce  mov r29,r15
ram:0008dfd0  addi 0x1,r15,r14
ram:0008dfd4  mov r14,r13
ram:0008dfd6  add r27,r13
ram:0008dfd8  mov r13,r9
ram:0008dfda  mov 0x0,r8
ram:0008dfdc  ld.w 0x4[r24],r12
ram:0008dfe0  mov 0x8dfe8,lp
ram:0008dfe6  jmp [r12]
ram:0008dfe8  mov r10,r11
ram:0008dfea  add r11,r29
ram:0008dfec  zxh r29
ram:0008dfee  LAB_ram_0008dfee: mov r29,r11
ram:0008dff0  cmp r0,r11
ram:0008dff2  bh 0x0008dff8
ram:0008dff4  jr 0x0008e154
ram:0008dff8  LAB_ram_0008dff8: ld.bu 0x7[r28],r10
ram:0008dffc  st.b r10,0x0[r27]
ram:0008e000  add 0x1,r29
ram:0008e002  zxh r29
ram:0008e004  jr 0x0008e154
ram:0008e008  LAB_ram_0008e008: mov 0x4,r29
ram:0008e00a  mov 0x0,r26
ram:0008e00c  br 0x0008e064
ram:0008e00e  LAB_ram_0008e00e: mov r26,r16
ram:0008e010  shl 0x2,r16
ram:0008e012  mov r16,r17
ram:0008e014  movea 0xc,r28,r14
ram:0008e018  mov r17,r15
ram:0008e01a  add r14,r15
ram:0008e01c  ld.w 0x0[r15],r13
ram:0008e020  ld.w 0x0[r13],r24
ram:0008e024  addi 0x10,r24,r24
ram:0008e028  mov r26,r11
ram:0008e02a  shl 0x2,r11
ram:0008e02c  mov r11,r12
ram:0008e02e  movea 0xc,r28,r17
ram:0008e032  mov r12,r10
ram:0008e034  add r17,r10
ram:0008e036  ld.h 0x0[r24],r15
ram:0008e03a  ld.w 0x0[r10],r14
ram:0008e03e  mov r15,r16
ram:0008e040  add r14,r16
ram:0008e042  mov r16,r6
ram:0008e044  mov r25,r7
ram:0008e046  mov r29,r13
ram:0008e048  add r27,r13
ram:0008e04a  mov r13,r9
ram:0008e04c  mov 0x0,r8
ram:0008e04e  ld.w 0x4[r24],r12
ram:0008e052  mov 0x8e05a,lp
ram:0008e058  jmp [r12]
ram:0008e05a  mov r10,r11
ram:0008e05c  add r11,r29
ram:0008e05e  zxh r29
ram:0008e060  add 0x1,r26
ram:0008e062  zxb r26
ram:0008e064  LAB_ram_0008e064: mov r26,r11
ram:0008e066  ld.bu 0x6[r28],r10
ram:0008e06a  cmp r10,r11
ram:0008e06c  bc 0x0008e00e
ram:0008e06e  mov r29,r17
ram:0008e070  cmp 0x4,r17
ram:0008e072  bh 0x0008e07c
ram:0008e074  ld.bu 0x4[r28],r16
ram:0008e078  cmp r0,r16
ram:0008e07a  be 0x0008e0d4
ram:0008e07c  LAB_ram_0008e07c: ld.bu 0x7[r28],r15
ram:0008e080  st.b r15,0x0[r27]
ram:0008e084  addi 0x1,r27,r14
ram:0008e088  ld.hu 0x8[r28],r13
ram:0008e08c  mov r13,r12
ram:0008e08e  sar 0x8,r12
ram:0008e090  andi 0xff,r12,r11
ram:0008e094  mov r11,r10
ram:0008e096  zxb r10
ram:0008e098  st.b r10,0x0[r14]
ram:0008e09c  addi 0x2,r27,r17
ram:0008e0a0  ld.hu 0x8[r28],r16
ram:0008e0a4  andi 0xff,r16,r15
ram:0008e0a8  mov r15,r14
ram:0008e0aa  zxb r14
ram:0008e0ac  st.b r14,0x0[r17]
ram:0008e0b0  ld.bu 0x5[r28],r13
ram:0008e0b4  cmp r0,r13
ram:0008e0b6  be 0x0008e0c6
ram:0008e0b8  addi 0x3,r27,r12
ram:0008e0bc  ld.bu 0xa[r28],r11
ram:0008e0c0  st.b r11,0x0[r12]
ram:0008e0c4  br 0x0008e154
ram:0008e0c6  LAB_ram_0008e0c6: addi 0x3,r27,r10
ram:0008e0ca  movea 0xff,r0,r17
ram:0008e0ce  st.b r17,0x0[r10]
ram:0008e0d2  br 0x0008e154
ram:0008e0d4  LAB_ram_0008e0d4: mov 0x0,r29
ram:0008e0d6  br 0x0008e154
ram:0008e0d8  LAB_ram_0008e0d8: mov r26,r16
ram:0008e0da  cmp 0x6,r16
ram:0008e0dc  bh 0x0008e14c
ram:0008e0de  mov r26,r10
ram:0008e0e0  mov r26,r15
ram:0008e0e2  cmp r0,r15
ram:0008e0e4  bne 0x0008e104
ram:0008e0e6  ld.bu 0xa[r28],r10
ram:0008e0ea  ld.bu 0xa[r28],r14
ram:0008e0ee  cmp r0,r14
ram:0008e0f0  bne 0x0008e0f6
ram:0008e0f2  mov 0x1,r10
ram:0008e0f4  br 0x0008e104
ram:0008e0f6  LAB_ram_0008e0f6: ld.bu 0xa[r28],r13
ram:0008e0fa  addi -0xfe,r13,r0
ram:0008e0fe  bne 0x0008e104
ram:0008e100  ld.bu 0x6[r28],r10
ram:0008e104  LAB_ram_0008e104: movea 0xc,r28,r11
ram:0008e108  addi -0x4,r11,r12
ram:0008e10c  mov r10,r17
ram:0008e10e  shl 0x2,r17
ram:0008e110  mov r17,r10
ram:0008e112  mov r10,r16
ram:0008e114  add r12,r16
ram:0008e116  ld.w 0x0[r16],r11
ram:0008e11a  cmp r0,r11
ram:0008e11c  be 0x0008e14c
ram:0008e11e  ld.w 0x0[r11],r10
ram:0008e122  addi 0x10,r10,r10
ram:0008e126  ld.h 0x0[r10],r14
ram:0008e12a  mov r14,r15
ram:0008e12c  add r11,r15
ram:0008e12e  mov r15,r6
ram:0008e130  mov r25,r7
ram:0008e132  mov r29,r13
ram:0008e134  add r27,r13
ram:0008e136  mov r13,r9
ram:0008e138  mov 0x0,r8
ram:0008e13a  ld.w 0x4[r10],r12
ram:0008e13e  mov 0x8e146,lp
ram:0008e144  jmp [r12]
ram:0008e146  mov r10,r11
ram:0008e148  add r11,r29
ram:0008e14a  zxh r29
ram:0008e14c  LAB_ram_0008e14c: mov r29,r11
ram:0008e14e  cmp 0x1,r11
ram:0008e150  bne 0x0008e154
ram:0008e152  mov 0x0,r29
ram:0008e154  LAB_ram_0008e154: st.b r0,0x4[r28]
ram:0008e158  st.b r0,0x5[r28]
ram:0008e15c  mov r29,r10
ram:0008e15e  mov r10,r11
ram:0008e160  zxh r11
ram:0008e162  mov r11,r10
ram:0008e164  ld.w 0x18[sp],lp
ram:0008e168  ld.w 0x0[sp],r29
ram:0008e16c  ld.w 0x4[sp],r28
ram:0008e170  ld.w 0x8[sp],r27
ram:0008e174  ld.w 0xc[sp],r26
ram:0008e178  ld.w 0x10[sp],r25
ram:0008e17c  ld.w 0x14[sp],r24
ram:0008e180  addi 0x1c,sp,sp
ram:0008e184  jmp [lp]
*/
