// CWodPopup_Build @ ram:0008e190  (614 bytes)

/* Message 0x14 (new) or 0x15 (update) */

uint CWodPopup_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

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
ram:0008e190  addi -0x20,sp,sp
ram:0008e194  st.w lp,0x1c[sp]
ram:0008e198  st.w r23,0x18[sp]
ram:0008e19c  st.w r24,0x14[sp]
ram:0008e1a0  st.w r25,0x10[sp]
ram:0008e1a4  st.w r26,0xc[sp]
ram:0008e1a8  st.w r27,0x8[sp]
ram:0008e1ac  st.w r28,0x4[sp]
ram:0008e1b0  st.w r29,0x0[sp]
ram:0008e1b4  mov r6,r27
ram:0008e1b6  mov r7,r23
ram:0008e1b8  mov r9,r29
ram:0008e1ba  mov 0x0,r28
ram:0008e1bc  mov 0x7,r26
ram:0008e1be  mov 0x0,r12
ram:0008e1c0  mov r23,r10
ram:0008e1c2  cmp 0x8,r10
ram:0008e1c4  be 0x0008e1ce
ram:0008e1c6  cmp 0x9,r10
ram:0008e1c8  be 0x0008e2b2
ram:0008e1ca  jr 0x0008e3c2
ram:0008e1ce  LAB_ram_0008e1ce: mov 0x0,r25
ram:0008e1d0  br 0x0008e236
ram:0008e1d2  LAB_ram_0008e1d2: mov r25,r16
ram:0008e1d4  shl 0x2,r16
ram:0008e1d6  mov r16,r17
ram:0008e1d8  movea 0x14,r27,r14
ram:0008e1dc  mov r17,r15
ram:0008e1de  add r14,r15
ram:0008e1e0  ld.w 0x0[r15],r13
ram:0008e1e4  ld.w 0x0[r13],r24
ram:0008e1e8  addi 0x10,r24,r24
ram:0008e1ec  mov r25,r11
ram:0008e1ee  shl 0x2,r11
ram:0008e1f0  mov r11,r12
ram:0008e1f2  movea 0x14,r27,r17
ram:0008e1f6  mov r12,r10
ram:0008e1f8  add r17,r10
ram:0008e1fa  ld.w 0x0[r10],r16
ram:0008e1fe  ld.h 0x0[r24],r14
ram:0008e202  mov r14,r15
ram:0008e204  add r16,r15
ram:0008e206  mov r15,r6
ram:0008e208  mov r23,r7
ram:0008e20a  mov r26,r13
ram:0008e20c  add r29,r13
ram:0008e20e  mov r13,r9
ram:0008e210  mov 0x0,r8
ram:0008e212  ld.w 0x4[r24],r12
ram:0008e216  mov 0x8e21e,lp
ram:0008e21c  jmp [r12]
ram:0008e21e  mov r10,r11
ram:0008e220  mov r11,r12
ram:0008e222  mov r12,r11
ram:0008e224  mov r11,r10
ram:0008e226  add r10,r26
ram:0008e228  zxb r26
ram:0008e22a  mov r12,r17
ram:0008e22c  mov r17,r16
ram:0008e22e  add r16,r28
ram:0008e230  zxh r28
ram:0008e232  add 0x1,r25
ram:0008e234  zxb r25
ram:0008e236  LAB_ram_0008e236: mov r25,r15
ram:0008e238  ld.bu 0xa[r27],r14
ram:0008e23c  cmp r14,r15
ram:0008e23e  bc 0x0008e1d2
ram:0008e240  add 0x4,r28
ram:0008e242  zxh r28
ram:0008e244  movea 0x14,r0,r13
ram:0008e248  st.b r13,0x0[r29]
ram:0008e24c  addi 0x1,r29,r12
ram:0008e250  mov r28,r11
ram:0008e252  mov r11,r10
ram:0008e254  sar 0x8,r10
ram:0008e256  andi 0xff,r10,r17
ram:0008e25a  mov r17,r16
ram:0008e25c  zxb r16
ram:0008e25e  mov r16,r15
ram:0008e260  andi 0xf,r15,r14
ram:0008e264  mov r14,r13
ram:0008e266  zxb r13
ram:0008e268  st.b r13,0x0[r12]
ram:0008e26c  addi 0x2,r29,r12
ram:0008e270  mov r28,r11
ram:0008e272  andi 0xff,r11,r10
ram:0008e276  mov r10,r17
ram:0008e278  zxb r17
ram:0008e27a  st.b r17,0x0[r12]
ram:0008e27e  addi 0x3,r29,r16
ram:0008e282  ld.bu 0x8c[r27],r15
ram:0008e286  st.b r15,0x0[r16]
ram:0008e28a  addi 0x4,r29,r14
ram:0008e28e  ld.bu 0xc[r27],r13
ram:0008e292  st.b r13,0x0[r14]
ram:0008e296  addi 0x5,r29,r12
ram:0008e29a  st.b r0,0x0[r12]
ram:0008e29e  addi 0x6,r29,r11
ram:0008e2a2  ld.bu 0xe[r27],r10
ram:0008e2a6  st.b r10,0x0[r11]
ram:0008e2aa  add 0x3,r28
ram:0008e2ac  zxh r28
ram:0008e2ae  jr 0x0008e3c2
ram:0008e2b2  LAB_ram_0008e2b2: mov 0x0,r25
ram:0008e2b4  br 0x0008e31a
ram:0008e2b6  LAB_ram_0008e2b6: mov r25,r16
ram:0008e2b8  shl 0x2,r16
ram:0008e2ba  mov r16,r17
ram:0008e2bc  movea 0x14,r27,r14
ram:0008e2c0  mov r17,r15
ram:0008e2c2  add r14,r15
ram:0008e2c4  ld.w 0x0[r15],r13
ram:0008e2c8  ld.w 0x0[r13],r24
ram:0008e2cc  addi 0x10,r24,r24
ram:0008e2d0  mov r25,r11
ram:0008e2d2  shl 0x2,r11
ram:0008e2d4  mov r11,r12
ram:0008e2d6  movea 0x14,r27,r17
ram:0008e2da  mov r12,r10
ram:0008e2dc  add r17,r10
ram:0008e2de  ld.w 0x0[r10],r16
ram:0008e2e2  ld.h 0x0[r24],r14
ram:0008e2e6  mov r14,r15
ram:0008e2e8  add r16,r15
ram:0008e2ea  mov r15,r6
ram:0008e2ec  mov r23,r7
ram:0008e2ee  mov r26,r13
ram:0008e2f0  add r29,r13
ram:0008e2f2  mov r13,r9
ram:0008e2f4  mov 0x0,r8
ram:0008e2f6  ld.w 0x4[r24],r12
ram:0008e2fa  mov 0x8e302,lp
ram:0008e300  jmp [r12]
ram:0008e302  mov r10,r11
ram:0008e304  mov r11,r12
ram:0008e306  mov r12,r11
ram:0008e308  mov r11,r10
ram:0008e30a  add r10,r26
ram:0008e30c  zxb r26
ram:0008e30e  mov r12,r17
ram:0008e310  mov r17,r16
ram:0008e312  add r16,r28
ram:0008e314  zxh r28
ram:0008e316  add 0x1,r25
ram:0008e318  zxb r25
ram:0008e31a  LAB_ram_0008e31a: mov r25,r15
ram:0008e31c  ld.bu 0xa[r27],r14
ram:0008e320  cmp r14,r15
ram:0008e322  bc 0x0008e2b6
ram:0008e324  add 0x4,r28
ram:0008e326  zxh r28
ram:0008e328  mov r28,r13
ram:0008e32a  cmp 0x6,r13
ram:0008e32c  bh 0x0008e336
ram:0008e32e  ld.bu 0x9[r27],r12
ram:0008e332  cmp r0,r12
ram:0008e334  be 0x0008e3c0
ram:0008e336  LAB_ram_0008e336: movea 0x15,r0,r11
ram:0008e33a  st.b r11,0x0[r29]
ram:0008e33e  addi 0x1,r29,r10
ram:0008e342  mov r28,r17
ram:0008e344  mov r17,r16
ram:0008e346  sar 0x8,r16
ram:0008e348  andi 0xff,r16,r15
ram:0008e34c  mov r15,r14
ram:0008e34e  zxb r14
ram:0008e350  mov r14,r13
ram:0008e352  andi 0xf,r13,r12
ram:0008e356  mov r12,r11
ram:0008e358  zxb r11
ram:0008e35a  st.b r11,0x0[r10]
ram:0008e35e  addi 0x2,r29,r10
ram:0008e362  mov r28,r17
ram:0008e364  andi 0xff,r17,r16
ram:0008e368  mov r16,r15
ram:0008e36a  zxb r15
ram:0008e36c  st.b r15,0x0[r10]
ram:0008e370  addi 0x3,r29,r14
ram:0008e374  ld.bu 0x8c[r27],r13
ram:0008e378  st.b r13,0x0[r14]
ram:0008e37c  addi 0x4,r29,r12
ram:0008e380  st.b r0,0x0[r12]
ram:0008e384  addi 0x5,r29,r11
ram:0008e388  st.b r0,0x0[r11]
ram:0008e38c  addi 0x6,r29,r10
ram:0008e390  ld.bu 0xe[r27],r17
ram:0008e394  st.b r17,0x0[r10]
ram:0008e398  add 0x3,r28
ram:0008e39a  zxh r28
ram:0008e39c  ld.bu 0x8[r27],r16
ram:0008e3a0  cmp r0,r16
ram:0008e3a2  be 0x0008e3b2
ram:0008e3a4  addi 0x5,r29,r15
ram:0008e3a8  ld.bu 0xe[r27],r14
ram:0008e3ac  st.b r14,0x0[r15]
ram:0008e3b0  br 0x0008e3c2
ram:0008e3b2  LAB_ram_0008e3b2: addi 0x5,r29,r13
ram:0008e3b6  movea 0xff,r0,r12
ram:0008e3ba  st.b r12,0x0[r13]
ram:0008e3be  br 0x0008e3c2
ram:0008e3c0  LAB_ram_0008e3c0: mov 0x0,r28
ram:0008e3c2  LAB_ram_0008e3c2: st.b r0,0x9[r27]
ram:0008e3c6  st.b r0,0x8[r27]
ram:0008e3ca  mov r28,r11
ram:0008e3cc  zxh r11
ram:0008e3ce  mov r11,r10
ram:0008e3d0  ld.w 0x1c[sp],lp
ram:0008e3d4  ld.w 0x0[sp],r29
ram:0008e3d8  ld.w 0x4[sp],r28
ram:0008e3dc  ld.w 0x8[sp],r27
ram:0008e3e0  ld.w 0xc[sp],r26
ram:0008e3e4  ld.w 0x10[sp],r25
ram:0008e3e8  ld.w 0x14[sp],r24
ram:0008e3ec  ld.w 0x18[sp],r23
ram:0008e3f0  addi 0x20,sp,sp
ram:0008e3f4  jmp [lp]
*/
