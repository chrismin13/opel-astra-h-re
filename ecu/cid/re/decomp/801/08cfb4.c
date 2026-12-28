// CWodMenu_Build @ ram:0008cfb4  (908 bytes)

/* Menu data; mode 1 and 3 only the open entry */

uint CWodMenu_Build(int param_1,uint param_2,uint param_3,undefined1 *param_4)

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
ram:0008cfb4  addi -0x1c,sp,sp
ram:0008cfb8  st.w lp,0x18[sp]
ram:0008cfbc  st.w r24,0x14[sp]
ram:0008cfc0  st.w r25,0x10[sp]
ram:0008cfc4  st.w r26,0xc[sp]
ram:0008cfc8  st.w r27,0x8[sp]
ram:0008cfcc  st.w r28,0x4[sp]
ram:0008cfd0  st.w r29,0x0[sp]
ram:0008cfd4  mov r6,r28
ram:0008cfd6  mov r7,r25
ram:0008cfd8  mov r8,r26
ram:0008cfda  zxb r26
ram:0008cfdc  mov r9,r27
ram:0008cfde  mov 0x0,r29
ram:0008cfe0  mov r25,r10
ram:0008cfe2  cmp 0x2,r10
ram:0008cfe4  bnc 0x0008cfec
ram:0008cfe6  cmp 0x1,r10
ram:0008cfe8  bnc 0x0008d0b2
ram:0008cfea  br 0x0008d008
ram:0008cfec  LAB_ram_0008cfec: cmp 0x3,r10
ram:0008cfee  bnc 0x0008cff4
ram:0008cff0  jr 0x0008d1c2
ram:0008cff4  LAB_ram_0008cff4: bne 0x0008cffa
ram:0008cff6  jr 0x0008d142
ram:0008cffa  LAB_ram_0008cffa: add -0xa,r10
ram:0008cffc  cmp 0x3,r10
ram:0008cffe  bh 0x0008d004
ram:0008d000  jr 0x0008d292
ram:0008d004  LAB_ram_0008d004: jr 0x0008d30e
ram:0008d008  LAB_ram_0008d008: ld.bu 0x7[r28],r17
ram:0008d00c  st.b r17,0x0[r27]
ram:0008d010  addi 0x1,r27,r16
ram:0008d014  ld.hu 0x8[r28],r15
ram:0008d018  mov r15,r14
ram:0008d01a  sar 0x8,r14
ram:0008d01c  andi 0xff,r14,r13
ram:0008d020  mov r13,r12
ram:0008d022  zxb r12
ram:0008d024  st.b r12,0x0[r16]
ram:0008d028  addi 0x2,r27,r11
ram:0008d02c  ld.hu 0x8[r28],r10
ram:0008d030  andi 0xff,r10,r17
ram:0008d034  mov r17,r16
ram:0008d036  zxb r16
ram:0008d038  st.b r16,0x0[r11]
ram:0008d03c  addi 0x3,r27,r15
ram:0008d040  ld.bu 0xa[r28],r14
ram:0008d044  st.b r14,0x0[r15]
ram:0008d048  mov 0x4,r29
ram:0008d04a  mov 0x0,r26
ram:0008d04c  br 0x0008d0a4
ram:0008d04e  LAB_ram_0008d04e: mov r26,r12
ram:0008d050  shl 0x2,r12
ram:0008d052  mov r12,r13
ram:0008d054  movea 0xc,r28,r10
ram:0008d058  mov r13,r11
ram:0008d05a  add r10,r11
ram:0008d05c  ld.w 0x0[r11],r17
ram:0008d060  ld.w 0x0[r17],r24
ram:0008d064  addi 0x10,r24,r24
ram:0008d068  mov r26,r15
ram:0008d06a  shl 0x2,r15
ram:0008d06c  mov r15,r16
ram:0008d06e  movea 0xc,r28,r13
ram:0008d072  mov r16,r14
ram:0008d074  add r13,r14
ram:0008d076  ld.h 0x0[r24],r11
ram:0008d07a  ld.w 0x0[r14],r10
ram:0008d07e  mov r11,r12
ram:0008d080  add r10,r12
ram:0008d082  mov r12,r6
ram:0008d084  mov r25,r7
ram:0008d086  mov r29,r17
ram:0008d088  add r27,r17
ram:0008d08a  mov r17,r9
ram:0008d08c  mov 0x0,r8
ram:0008d08e  ld.w 0x4[r24],r16
ram:0008d092  mov 0x8d09a,lp
ram:0008d098  jmp [r16]
ram:0008d09a  mov r10,r11
ram:0008d09c  add r11,r29
ram:0008d09e  zxh r29
ram:0008d0a0  add 0x1,r26
ram:0008d0a2  zxb r26
ram:0008d0a4  LAB_ram_0008d0a4: mov r26,r15
ram:0008d0a6  ld.bu 0x6[r28],r14
ram:0008d0aa  cmp r14,r15
ram:0008d0ac  bc 0x0008d04e
ram:0008d0ae  jr 0x0008d30e
ram:0008d0b2  LAB_ram_0008d0b2: ld.bu 0x7[r28],r13
ram:0008d0b6  st.b r13,0x0[r27]
ram:0008d0ba  add 0x1,r29
ram:0008d0bc  zxh r29
ram:0008d0be  mov r26,r12
ram:0008d0c0  cmp 0x6,r12
ram:0008d0c2  bh 0x0008d132
ram:0008d0c4  mov r26,r12
ram:0008d0c6  mov r26,r11
ram:0008d0c8  cmp r0,r11
ram:0008d0ca  bne 0x0008d0ea
ram:0008d0cc  ld.bu 0xa[r28],r12
ram:0008d0d0  ld.bu 0xa[r28],r10
ram:0008d0d4  cmp r0,r10
ram:0008d0d6  bne 0x0008d0dc
ram:0008d0d8  mov 0x1,r12
ram:0008d0da  br 0x0008d0ea
ram:0008d0dc  LAB_ram_0008d0dc: ld.bu 0xa[r28],r17
ram:0008d0e0  addi -0xfe,r17,r0
ram:0008d0e4  bne 0x0008d0ea
ram:0008d0e6  ld.bu 0x6[r28],r12
ram:0008d0ea  LAB_ram_0008d0ea: movea 0xc,r28,r15
ram:0008d0ee  addi -0x4,r15,r16
ram:0008d0f2  mov r12,r13
ram:0008d0f4  shl 0x2,r13
ram:0008d0f6  mov r13,r14
ram:0008d0f8  mov r14,r12
ram:0008d0fa  add r16,r12
ram:0008d0fc  ld.w 0x0[r12],r13
ram:0008d100  cmp r0,r13
ram:0008d102  be 0x0008d132
ram:0008d104  ld.w 0x0[r13],r12
ram:0008d108  addi 0x10,r12,r12
ram:0008d10c  ld.h 0x0[r12],r10
ram:0008d110  mov r10,r11
ram:0008d112  add r13,r11
ram:0008d114  mov r11,r6
ram:0008d116  mov r25,r7
ram:0008d118  mov r29,r17
ram:0008d11a  add r27,r17
ram:0008d11c  mov r17,r9
ram:0008d11e  mov 0x0,r8
ram:0008d120  ld.w 0x4[r12],r16
ram:0008d124  mov 0x8d12c,lp
ram:0008d12a  jmp [r16]
ram:0008d12c  mov r10,r11
ram:0008d12e  add r11,r29
ram:0008d130  zxh r29
ram:0008d132  LAB_ram_0008d132: mov r29,r15
ram:0008d134  cmp 0x1,r15
ram:0008d136  be 0x0008d13c
ram:0008d138  jr 0x0008d30e
ram:0008d13c  LAB_ram_0008d13c: mov 0x0,r29
ram:0008d13e  jr 0x0008d30e
ram:0008d142  LAB_ram_0008d142: mov r26,r14
ram:0008d144  cmp 0x6,r14
ram:0008d146  bh 0x0008d1a8
ram:0008d148  movea 0xc,r28,r12
ram:0008d14c  addi -0x4,r12,r13
ram:0008d150  mov r26,r10
ram:0008d152  shl 0x2,r10
ram:0008d154  mov r10,r11
ram:0008d156  mov r11,r17
ram:0008d158  add r13,r17
ram:0008d15a  ld.w 0x0[r17],r16
ram:0008d15e  ld.w 0x0[r16],r24
ram:0008d162  addi 0x10,r24,r24
ram:0008d166  movea 0xc,r28,r14
ram:0008d16a  addi -0x4,r14,r15
ram:0008d16e  mov r26,r12
ram:0008d170  shl 0x2,r12
ram:0008d172  mov r12,r13
ram:0008d174  mov r13,r11
ram:0008d176  add r15,r11
ram:0008d178  ld.h 0x0[r24],r17
ram:0008d17c  ld.w 0x0[r11],r16
ram:0008d180  mov r17,r10
ram:0008d182  add r16,r10
ram:0008d184  mov r10,r6
ram:0008d186  mov r25,r7
ram:0008d188  mov r29,r15
ram:0008d18a  addi 0x1,r15,r14
ram:0008d18e  mov r14,r13
ram:0008d190  add r27,r13
ram:0008d192  mov r13,r9
ram:0008d194  mov 0x0,r8
ram:0008d196  ld.w 0x4[r24],r12
ram:0008d19a  mov 0x8d1a2,lp
ram:0008d1a0  jmp [r12]
ram:0008d1a2  mov r10,r11
ram:0008d1a4  add r11,r29
ram:0008d1a6  zxh r29
ram:0008d1a8  LAB_ram_0008d1a8: mov r29,r11
ram:0008d1aa  cmp r0,r11
ram:0008d1ac  bh 0x0008d1b2
ram:0008d1ae  jr 0x0008d30e
ram:0008d1b2  LAB_ram_0008d1b2: ld.bu 0x7[r28],r10
ram:0008d1b6  st.b r10,0x0[r27]
ram:0008d1ba  add 0x1,r29
ram:0008d1bc  zxh r29
ram:0008d1be  jr 0x0008d30e
ram:0008d1c2  LAB_ram_0008d1c2: mov 0x4,r29
ram:0008d1c4  mov 0x0,r26
ram:0008d1c6  br 0x0008d21e
ram:0008d1c8  LAB_ram_0008d1c8: mov r26,r16
ram:0008d1ca  shl 0x2,r16
ram:0008d1cc  mov r16,r17
ram:0008d1ce  movea 0xc,r28,r14
ram:0008d1d2  mov r17,r15
ram:0008d1d4  add r14,r15
ram:0008d1d6  ld.w 0x0[r15],r13
ram:0008d1da  ld.w 0x0[r13],r24
ram:0008d1de  addi 0x10,r24,r24
ram:0008d1e2  mov r26,r11
ram:0008d1e4  shl 0x2,r11
ram:0008d1e6  mov r11,r12
ram:0008d1e8  movea 0xc,r28,r17
ram:0008d1ec  mov r12,r10
ram:0008d1ee  add r17,r10
ram:0008d1f0  ld.h 0x0[r24],r15
ram:0008d1f4  ld.w 0x0[r10],r14
ram:0008d1f8  mov r15,r16
ram:0008d1fa  add r14,r16
ram:0008d1fc  mov r16,r6
ram:0008d1fe  mov r25,r7
ram:0008d200  mov r29,r13
ram:0008d202  add r27,r13
ram:0008d204  mov r13,r9
ram:0008d206  mov 0x0,r8
ram:0008d208  ld.w 0x4[r24],r12
ram:0008d20c  mov 0x8d214,lp
ram:0008d212  jmp [r12]
ram:0008d214  mov r10,r11
ram:0008d216  add r11,r29
ram:0008d218  zxh r29
ram:0008d21a  add 0x1,r26
ram:0008d21c  zxb r26
ram:0008d21e  LAB_ram_0008d21e: mov r26,r11
ram:0008d220  ld.bu 0x6[r28],r10
ram:0008d224  cmp r10,r11
ram:0008d226  bc 0x0008d1c8
ram:0008d228  mov r29,r17
ram:0008d22a  cmp 0x4,r17
ram:0008d22c  bh 0x0008d236
ram:0008d22e  ld.bu 0x4[r28],r16
ram:0008d232  cmp r0,r16
ram:0008d234  be 0x0008d28e
ram:0008d236  LAB_ram_0008d236: ld.bu 0x7[r28],r15
ram:0008d23a  st.b r15,0x0[r27]
ram:0008d23e  addi 0x1,r27,r14
ram:0008d242  ld.hu 0x8[r28],r13
ram:0008d246  mov r13,r12
ram:0008d248  sar 0x8,r12
ram:0008d24a  andi 0xff,r12,r11
ram:0008d24e  mov r11,r10
ram:0008d250  zxb r10
ram:0008d252  st.b r10,0x0[r14]
ram:0008d256  addi 0x2,r27,r17
ram:0008d25a  ld.hu 0x8[r28],r16
ram:0008d25e  andi 0xff,r16,r15
ram:0008d262  mov r15,r14
ram:0008d264  zxb r14
ram:0008d266  st.b r14,0x0[r17]
ram:0008d26a  ld.bu 0x5[r28],r13
ram:0008d26e  cmp r0,r13
ram:0008d270  be 0x0008d280
ram:0008d272  addi 0x3,r27,r12
ram:0008d276  ld.bu 0xa[r28],r11
ram:0008d27a  st.b r11,0x0[r12]
ram:0008d27e  br 0x0008d30e
ram:0008d280  LAB_ram_0008d280: addi 0x3,r27,r10
ram:0008d284  movea 0xff,r0,r17
ram:0008d288  st.b r17,0x0[r10]
ram:0008d28c  br 0x0008d30e
ram:0008d28e  LAB_ram_0008d28e: mov 0x0,r29
ram:0008d290  br 0x0008d30e
ram:0008d292  LAB_ram_0008d292: mov r26,r16
ram:0008d294  cmp 0x6,r16
ram:0008d296  bh 0x0008d306
ram:0008d298  mov r26,r10
ram:0008d29a  mov r26,r15
ram:0008d29c  cmp r0,r15
ram:0008d29e  bne 0x0008d2be
ram:0008d2a0  ld.bu 0xa[r28],r10
ram:0008d2a4  ld.bu 0xa[r28],r14
ram:0008d2a8  cmp r0,r14
ram:0008d2aa  bne 0x0008d2b0
ram:0008d2ac  mov 0x1,r10
ram:0008d2ae  br 0x0008d2be
ram:0008d2b0  LAB_ram_0008d2b0: ld.bu 0xa[r28],r13
ram:0008d2b4  addi -0xfe,r13,r0
ram:0008d2b8  bne 0x0008d2be
ram:0008d2ba  ld.bu 0x6[r28],r10
ram:0008d2be  LAB_ram_0008d2be: movea 0xc,r28,r11
ram:0008d2c2  addi -0x4,r11,r12
ram:0008d2c6  mov r10,r17
ram:0008d2c8  shl 0x2,r17
ram:0008d2ca  mov r17,r10
ram:0008d2cc  mov r10,r16
ram:0008d2ce  add r12,r16
ram:0008d2d0  ld.w 0x0[r16],r11
ram:0008d2d4  cmp r0,r11
ram:0008d2d6  be 0x0008d306
ram:0008d2d8  ld.w 0x0[r11],r10
ram:0008d2dc  addi 0x10,r10,r10
ram:0008d2e0  ld.h 0x0[r10],r14
ram:0008d2e4  mov r14,r15
ram:0008d2e6  add r11,r15
ram:0008d2e8  mov r15,r6
ram:0008d2ea  mov r25,r7
ram:0008d2ec  mov r29,r13
ram:0008d2ee  add r27,r13
ram:0008d2f0  mov r13,r9
ram:0008d2f2  mov 0x0,r8
ram:0008d2f4  ld.w 0x4[r10],r12
ram:0008d2f8  mov 0x8d300,lp
ram:0008d2fe  jmp [r12]
ram:0008d300  mov r10,r11
ram:0008d302  add r11,r29
ram:0008d304  zxh r29
ram:0008d306  LAB_ram_0008d306: mov r29,r11
ram:0008d308  cmp 0x1,r11
ram:0008d30a  bne 0x0008d30e
ram:0008d30c  mov 0x0,r29
ram:0008d30e  LAB_ram_0008d30e: st.b r0,0x4[r28]
ram:0008d312  st.b r0,0x5[r28]
ram:0008d316  mov r29,r10
ram:0008d318  mov r10,r11
ram:0008d31a  zxh r11
ram:0008d31c  mov r11,r10
ram:0008d31e  ld.w 0x18[sp],lp
ram:0008d322  ld.w 0x0[sp],r29
ram:0008d326  ld.w 0x4[sp],r28
ram:0008d32a  ld.w 0x8[sp],r27
ram:0008d32e  ld.w 0xc[sp],r26
ram:0008d332  ld.w 0x10[sp],r25
ram:0008d336  ld.w 0x14[sp],r24
ram:0008d33a  addi 0x1c,sp,sp
ram:0008d33e  jmp [lp]
*/
