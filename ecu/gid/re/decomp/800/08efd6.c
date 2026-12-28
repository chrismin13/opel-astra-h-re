// FUN_ram_0008efd6 @ ram:0008efd6  (614 bytes)

uint FUN_ram_0008efd6(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 7;
  if (param_2 == 8) {
    for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 10); uVar2 = uVar2 + 1 & 0xff) {
      iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar2 * 4 + param_1 + 0x14),8,0,
                         param_4 + uVar3);
      uVar3 = uVar3 + iVar1 & 0xff;
      uVar4 = uVar4 + iVar1 & 0xffff;
    }
    uVar3 = uVar4 + 4 & 0xffff;
    *param_4 = 0x14;
    param_4[1] = (byte)(uVar3 >> 8) & 0xf;
    param_4[2] = (char)uVar3;
    param_4[3] = *(undefined1 *)(param_1 + 0x8c);
    param_4[4] = *(undefined1 *)(param_1 + 0xc);
    param_4[5] = 0;
    param_4[6] = *(undefined1 *)(param_1 + 0xe);
    uVar4 = uVar3 + 3 & 0xffff;
  }
  else if (param_2 == 9) {
    for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 10); uVar2 = uVar2 + 1 & 0xff) {
      iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar2 * 4 + param_1 + 0x14),9,0,
                         param_4 + uVar3);
      uVar3 = uVar3 + iVar1 & 0xff;
      uVar4 = uVar4 + iVar1 & 0xffff;
    }
    uVar3 = uVar4 + 4 & 0xffff;
    if ((uVar3 < 7) && (*(char *)(param_1 + 9) == '\0')) {
      uVar4 = 0;
    }
    else {
      *param_4 = 0x15;
      param_4[1] = (byte)(uVar3 >> 8) & 0xf;
      param_4[2] = (char)uVar3;
      param_4[3] = *(undefined1 *)(param_1 + 0x8c);
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = *(undefined1 *)(param_1 + 0xe);
      uVar4 = uVar3 + 3 & 0xffff;
      if (*(char *)(param_1 + 8) == '\0') {
        param_4[5] = 0xff;
      }
      else {
        param_4[5] = *(undefined1 *)(param_1 + 0xe);
      }
    }
  }
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar4;
}


/* ---- disassembly ----
ram:0008efd6  addi -0x20,sp,sp
ram:0008efda  st.w lp,0x1c[sp]
ram:0008efde  st.w r23,0x18[sp]
ram:0008efe2  st.w r24,0x14[sp]
ram:0008efe6  st.w r25,0x10[sp]
ram:0008efea  st.w r26,0xc[sp]
ram:0008efee  st.w r27,0x8[sp]
ram:0008eff2  st.w r28,0x4[sp]
ram:0008eff6  st.w r29,0x0[sp]
ram:0008effa  mov r6,r27
ram:0008effc  mov r7,r23
ram:0008effe  mov r9,r29
ram:0008f000  mov 0x0,r28
ram:0008f002  mov 0x7,r26
ram:0008f004  mov 0x0,r12
ram:0008f006  mov r23,r10
ram:0008f008  cmp 0x8,r10
ram:0008f00a  be 0x0008f014
ram:0008f00c  cmp 0x9,r10
ram:0008f00e  be 0x0008f0f8
ram:0008f010  jr 0x0008f208
ram:0008f014  LAB_ram_0008f014: mov 0x0,r25
ram:0008f016  br 0x0008f07c
ram:0008f018  LAB_ram_0008f018: mov r25,r16
ram:0008f01a  shl 0x2,r16
ram:0008f01c  mov r16,r17
ram:0008f01e  movea 0x14,r27,r14
ram:0008f022  mov r17,r15
ram:0008f024  add r14,r15
ram:0008f026  ld.w 0x0[r15],r13
ram:0008f02a  ld.w 0x0[r13],r24
ram:0008f02e  addi 0x10,r24,r24
ram:0008f032  mov r25,r11
ram:0008f034  shl 0x2,r11
ram:0008f036  mov r11,r12
ram:0008f038  movea 0x14,r27,r17
ram:0008f03c  mov r12,r10
ram:0008f03e  add r17,r10
ram:0008f040  ld.w 0x0[r10],r16
ram:0008f044  ld.h 0x0[r24],r14
ram:0008f048  mov r14,r15
ram:0008f04a  add r16,r15
ram:0008f04c  mov r15,r6
ram:0008f04e  mov r23,r7
ram:0008f050  mov r26,r13
ram:0008f052  add r29,r13
ram:0008f054  mov r13,r9
ram:0008f056  mov 0x0,r8
ram:0008f058  ld.w 0x4[r24],r12
ram:0008f05c  mov 0x8f064,lp
ram:0008f062  jmp [r12]
ram:0008f064  mov r10,r11
ram:0008f066  mov r11,r12
ram:0008f068  mov r12,r11
ram:0008f06a  mov r11,r10
ram:0008f06c  add r10,r26
ram:0008f06e  zxb r26
ram:0008f070  mov r12,r17
ram:0008f072  mov r17,r16
ram:0008f074  add r16,r28
ram:0008f076  zxh r28
ram:0008f078  add 0x1,r25
ram:0008f07a  zxb r25
ram:0008f07c  LAB_ram_0008f07c: mov r25,r15
ram:0008f07e  ld.bu 0xa[r27],r14
ram:0008f082  cmp r14,r15
ram:0008f084  bc 0x0008f018
ram:0008f086  add 0x4,r28
ram:0008f088  zxh r28
ram:0008f08a  movea 0x14,r0,r13
ram:0008f08e  st.b r13,0x0[r29]
ram:0008f092  addi 0x1,r29,r12
ram:0008f096  mov r28,r11
ram:0008f098  mov r11,r10
ram:0008f09a  sar 0x8,r10
ram:0008f09c  andi 0xff,r10,r17
ram:0008f0a0  mov r17,r16
ram:0008f0a2  zxb r16
ram:0008f0a4  mov r16,r15
ram:0008f0a6  andi 0xf,r15,r14
ram:0008f0aa  mov r14,r13
ram:0008f0ac  zxb r13
ram:0008f0ae  st.b r13,0x0[r12]
ram:0008f0b2  addi 0x2,r29,r12
ram:0008f0b6  mov r28,r11
ram:0008f0b8  andi 0xff,r11,r10
ram:0008f0bc  mov r10,r17
ram:0008f0be  zxb r17
ram:0008f0c0  st.b r17,0x0[r12]
ram:0008f0c4  addi 0x3,r29,r16
ram:0008f0c8  ld.bu 0x8c[r27],r15
ram:0008f0cc  st.b r15,0x0[r16]
ram:0008f0d0  addi 0x4,r29,r14
ram:0008f0d4  ld.bu 0xc[r27],r13
ram:0008f0d8  st.b r13,0x0[r14]
ram:0008f0dc  addi 0x5,r29,r12
ram:0008f0e0  st.b r0,0x0[r12]
ram:0008f0e4  addi 0x6,r29,r11
ram:0008f0e8  ld.bu 0xe[r27],r10
ram:0008f0ec  st.b r10,0x0[r11]
ram:0008f0f0  add 0x3,r28
ram:0008f0f2  zxh r28
ram:0008f0f4  jr 0x0008f208
ram:0008f0f8  LAB_ram_0008f0f8: mov 0x0,r25
ram:0008f0fa  br 0x0008f160
ram:0008f0fc  LAB_ram_0008f0fc: mov r25,r16
ram:0008f0fe  shl 0x2,r16
ram:0008f100  mov r16,r17
ram:0008f102  movea 0x14,r27,r14
ram:0008f106  mov r17,r15
ram:0008f108  add r14,r15
ram:0008f10a  ld.w 0x0[r15],r13
ram:0008f10e  ld.w 0x0[r13],r24
ram:0008f112  addi 0x10,r24,r24
ram:0008f116  mov r25,r11
ram:0008f118  shl 0x2,r11
ram:0008f11a  mov r11,r12
ram:0008f11c  movea 0x14,r27,r17
ram:0008f120  mov r12,r10
ram:0008f122  add r17,r10
ram:0008f124  ld.w 0x0[r10],r16
ram:0008f128  ld.h 0x0[r24],r14
ram:0008f12c  mov r14,r15
ram:0008f12e  add r16,r15
ram:0008f130  mov r15,r6
ram:0008f132  mov r23,r7
ram:0008f134  mov r26,r13
ram:0008f136  add r29,r13
ram:0008f138  mov r13,r9
ram:0008f13a  mov 0x0,r8
ram:0008f13c  ld.w 0x4[r24],r12
ram:0008f140  mov 0x8f148,lp
ram:0008f146  jmp [r12]
ram:0008f148  mov r10,r11
ram:0008f14a  mov r11,r12
ram:0008f14c  mov r12,r11
ram:0008f14e  mov r11,r10
ram:0008f150  add r10,r26
ram:0008f152  zxb r26
ram:0008f154  mov r12,r17
ram:0008f156  mov r17,r16
ram:0008f158  add r16,r28
ram:0008f15a  zxh r28
ram:0008f15c  add 0x1,r25
ram:0008f15e  zxb r25
ram:0008f160  LAB_ram_0008f160: mov r25,r15
ram:0008f162  ld.bu 0xa[r27],r14
ram:0008f166  cmp r14,r15
ram:0008f168  bc 0x0008f0fc
ram:0008f16a  add 0x4,r28
ram:0008f16c  zxh r28
ram:0008f16e  mov r28,r13
ram:0008f170  cmp 0x6,r13
ram:0008f172  bh 0x0008f17c
ram:0008f174  ld.bu 0x9[r27],r12
ram:0008f178  cmp r0,r12
ram:0008f17a  be 0x0008f206
ram:0008f17c  LAB_ram_0008f17c: movea 0x15,r0,r11
ram:0008f180  st.b r11,0x0[r29]
ram:0008f184  addi 0x1,r29,r10
ram:0008f188  mov r28,r17
ram:0008f18a  mov r17,r16
ram:0008f18c  sar 0x8,r16
ram:0008f18e  andi 0xff,r16,r15
ram:0008f192  mov r15,r14
ram:0008f194  zxb r14
ram:0008f196  mov r14,r13
ram:0008f198  andi 0xf,r13,r12
ram:0008f19c  mov r12,r11
ram:0008f19e  zxb r11
ram:0008f1a0  st.b r11,0x0[r10]
ram:0008f1a4  addi 0x2,r29,r10
ram:0008f1a8  mov r28,r17
ram:0008f1aa  andi 0xff,r17,r16
ram:0008f1ae  mov r16,r15
ram:0008f1b0  zxb r15
ram:0008f1b2  st.b r15,0x0[r10]
ram:0008f1b6  addi 0x3,r29,r14
ram:0008f1ba  ld.bu 0x8c[r27],r13
ram:0008f1be  st.b r13,0x0[r14]
ram:0008f1c2  addi 0x4,r29,r12
ram:0008f1c6  st.b r0,0x0[r12]
ram:0008f1ca  addi 0x5,r29,r11
ram:0008f1ce  st.b r0,0x0[r11]
ram:0008f1d2  addi 0x6,r29,r10
ram:0008f1d6  ld.bu 0xe[r27],r17
ram:0008f1da  st.b r17,0x0[r10]
ram:0008f1de  add 0x3,r28
ram:0008f1e0  zxh r28
ram:0008f1e2  ld.bu 0x8[r27],r16
ram:0008f1e6  cmp r0,r16
ram:0008f1e8  be 0x0008f1f8
ram:0008f1ea  addi 0x5,r29,r15
ram:0008f1ee  ld.bu 0xe[r27],r14
ram:0008f1f2  st.b r14,0x0[r15]
ram:0008f1f6  br 0x0008f208
ram:0008f1f8  LAB_ram_0008f1f8: addi 0x5,r29,r13
ram:0008f1fc  movea 0xff,r0,r12
ram:0008f200  st.b r12,0x0[r13]
ram:0008f204  br 0x0008f208
ram:0008f206  LAB_ram_0008f206: mov 0x0,r28
ram:0008f208  LAB_ram_0008f208: st.b r0,0x9[r27]
ram:0008f20c  st.b r0,0x8[r27]
ram:0008f210  mov r28,r11
ram:0008f212  zxh r11
ram:0008f214  mov r11,r10
ram:0008f216  ld.w 0x1c[sp],lp
ram:0008f21a  ld.w 0x0[sp],r29
ram:0008f21e  ld.w 0x4[sp],r28
ram:0008f222  ld.w 0x8[sp],r27
ram:0008f226  ld.w 0xc[sp],r26
ram:0008f22a  ld.w 0x10[sp],r25
ram:0008f22e  ld.w 0x14[sp],r24
ram:0008f232  ld.w 0x18[sp],r23
ram:0008f236  addi 0x20,sp,sp
ram:0008f23a  jmp [lp]
*/
