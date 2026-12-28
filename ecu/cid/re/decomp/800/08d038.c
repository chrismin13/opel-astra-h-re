// CWodPage_Build @ ram:0008d038  (640 bytes)

/* Head of 6 bytes and all items; update without changes = nothing */

uint CWodPage_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (param_2 == 1) {
    *param_4 = *(undefined1 *)(param_1 + 0xb);
    param_4[1] = *(undefined1 *)(param_1 + 0xc);
    param_4[2] = *(undefined1 *)(param_1 + 0xd);
    param_4[3] = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
    param_4[4] = (char)*(undefined2 *)(param_1 + 0x10);
    param_4[5] = *(undefined1 *)(param_1 + 0xe);
    uVar2 = 6;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),1,0,
                         param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
  }
  else if (param_2 == 3) {
    uVar2 = 6;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),3,0,
                         param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
    if ((uVar2 < 7) && (*(char *)(param_1 + 9) == '\0')) {
      uVar2 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 0xb);
      param_4[1] = *(undefined1 *)(param_1 + 0xc);
      param_4[2] = *(undefined1 *)(param_1 + 0xd);
      param_4[3] = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
      param_4[4] = (char)*(undefined2 *)(param_1 + 0x10);
      if (*(char *)(param_1 + 8) == '\0') {
        param_4[5] = 0xff;
      }
      else {
        param_4[5] = *(undefined1 *)(param_1 + 0xe);
      }
    }
  }
  else if (param_2 - 10U < 4) {
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),
                         param_2,0,param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
  }
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar2;
}


/* ---- disassembly ----
ram:0008d038  addi -0x1c,sp,sp
ram:0008d03c  st.w lp,0x18[sp]
ram:0008d040  st.w r24,0x14[sp]
ram:0008d044  st.w r25,0x10[sp]
ram:0008d048  st.w r26,0xc[sp]
ram:0008d04c  st.w r27,0x8[sp]
ram:0008d050  st.w r28,0x4[sp]
ram:0008d054  st.w r29,0x0[sp]
ram:0008d058  mov r6,r28
ram:0008d05a  mov r7,r24
ram:0008d05c  mov r9,r29
ram:0008d05e  mov 0x0,r26
ram:0008d060  mov r24,r10
ram:0008d062  cmp 0x1,r10
ram:0008d064  be 0x0008d078
ram:0008d066  cmp 0x3,r10
ram:0008d068  be 0x0008d13a
ram:0008d06a  add -0xa,r10
ram:0008d06c  cmp 0x3,r10
ram:0008d06e  bh 0x0008d074
ram:0008d070  jr 0x0008d222
ram:0008d074  LAB_ram_0008d074: jr 0x0008d286
ram:0008d078  LAB_ram_0008d078: ld.bu 0xb[r28],r17
ram:0008d07c  st.b r17,0x0[r29]
ram:0008d080  addi 0x1,r29,r16
ram:0008d084  ld.bu 0xc[r28],r15
ram:0008d088  st.b r15,0x0[r16]
ram:0008d08c  addi 0x2,r29,r14
ram:0008d090  ld.bu 0xd[r28],r13
ram:0008d094  st.b r13,0x0[r14]
ram:0008d098  addi 0x3,r29,r12
ram:0008d09c  ld.hu 0x10[r28],r11
ram:0008d0a0  mov r11,r10
ram:0008d0a2  sar 0x8,r10
ram:0008d0a4  andi 0xff,r10,r17
ram:0008d0a8  mov r17,r16
ram:0008d0aa  zxb r16
ram:0008d0ac  st.b r16,0x0[r12]
ram:0008d0b0  addi 0x4,r29,r15
ram:0008d0b4  ld.hu 0x10[r28],r14
ram:0008d0b8  andi 0xff,r14,r13
ram:0008d0bc  mov r13,r12
ram:0008d0be  zxb r12
ram:0008d0c0  st.b r12,0x0[r15]
ram:0008d0c4  addi 0x5,r29,r11
ram:0008d0c8  ld.bu 0xe[r28],r10
ram:0008d0cc  st.b r10,0x0[r11]
ram:0008d0d0  mov 0x6,r26
ram:0008d0d2  mov 0x0,r27
ram:0008d0d4  br 0x0008d12c
ram:0008d0d6  LAB_ram_0008d0d6: mov r27,r16
ram:0008d0d8  shl 0x2,r16
ram:0008d0da  mov r16,r17
ram:0008d0dc  movea 0x14,r28,r14
ram:0008d0e0  mov r17,r15
ram:0008d0e2  add r14,r15
ram:0008d0e4  ld.w 0x0[r15],r13
ram:0008d0e8  ld.w 0x0[r13],r25
ram:0008d0ec  addi 0x10,r25,r25
ram:0008d0f0  mov r27,r11
ram:0008d0f2  shl 0x2,r11
ram:0008d0f4  mov r11,r12
ram:0008d0f6  movea 0x14,r28,r17
ram:0008d0fa  mov r12,r10
ram:0008d0fc  add r17,r10
ram:0008d0fe  ld.w 0x0[r10],r16
ram:0008d102  ld.h 0x0[r25],r14
ram:0008d106  mov r14,r15
ram:0008d108  add r16,r15
ram:0008d10a  mov r15,r6
ram:0008d10c  mov r24,r7
ram:0008d10e  mov r26,r13
ram:0008d110  add r29,r13
ram:0008d112  mov r13,r9
ram:0008d114  mov 0x0,r8
ram:0008d116  ld.w 0x4[r25],r12
ram:0008d11a  mov 0x8d122,lp
ram:0008d120  jmp [r12]
ram:0008d122  mov r10,r11
ram:0008d124  add r11,r26
ram:0008d126  zxh r26
ram:0008d128  add 0x1,r27
ram:0008d12a  zxb r27
ram:0008d12c  LAB_ram_0008d12c: mov r27,r11
ram:0008d12e  ld.bu 0xa[r28],r10
ram:0008d132  cmp r10,r11
ram:0008d134  bc 0x0008d0d6
ram:0008d136  jr 0x0008d286
ram:0008d13a  LAB_ram_0008d13a: mov 0x6,r26
ram:0008d13c  mov 0x0,r27
ram:0008d13e  br 0x0008d196
ram:0008d140  LAB_ram_0008d140: mov r27,r16
ram:0008d142  shl 0x2,r16
ram:0008d144  mov r16,r17
ram:0008d146  movea 0x14,r28,r14
ram:0008d14a  mov r17,r15
ram:0008d14c  add r14,r15
ram:0008d14e  ld.w 0x0[r15],r13
ram:0008d152  ld.w 0x0[r13],r25
ram:0008d156  addi 0x10,r25,r25
ram:0008d15a  mov r27,r11
ram:0008d15c  shl 0x2,r11
ram:0008d15e  mov r11,r12
ram:0008d160  movea 0x14,r28,r17
ram:0008d164  mov r12,r10
ram:0008d166  add r17,r10
ram:0008d168  ld.w 0x0[r10],r16
ram:0008d16c  ld.h 0x0[r25],r14
ram:0008d170  mov r14,r15
ram:0008d172  add r16,r15
ram:0008d174  mov r15,r6
ram:0008d176  mov r24,r7
ram:0008d178  mov r26,r13
ram:0008d17a  add r29,r13
ram:0008d17c  mov r13,r9
ram:0008d17e  mov 0x0,r8
ram:0008d180  ld.w 0x4[r25],r12
ram:0008d184  mov 0x8d18c,lp
ram:0008d18a  jmp [r12]
ram:0008d18c  mov r10,r11
ram:0008d18e  add r11,r26
ram:0008d190  zxh r26
ram:0008d192  add 0x1,r27
ram:0008d194  zxb r27
ram:0008d196  LAB_ram_0008d196: mov r27,r11
ram:0008d198  ld.bu 0xa[r28],r10
ram:0008d19c  cmp r10,r11
ram:0008d19e  bc 0x0008d140
ram:0008d1a0  mov r26,r17
ram:0008d1a2  cmp 0x6,r17
ram:0008d1a4  bh 0x0008d1ae
ram:0008d1a6  ld.bu 0x9[r28],r16
ram:0008d1aa  cmp r0,r16
ram:0008d1ac  be 0x0008d21e
ram:0008d1ae  LAB_ram_0008d1ae: ld.bu 0xb[r28],r15
ram:0008d1b2  st.b r15,0x0[r29]
ram:0008d1b6  addi 0x1,r29,r14
ram:0008d1ba  ld.bu 0xc[r28],r13
ram:0008d1be  st.b r13,0x0[r14]
ram:0008d1c2  addi 0x2,r29,r12
ram:0008d1c6  ld.bu 0xd[r28],r11
ram:0008d1ca  st.b r11,0x0[r12]
ram:0008d1ce  addi 0x3,r29,r10
ram:0008d1d2  ld.hu 0x10[r28],r17
ram:0008d1d6  mov r17,r16
ram:0008d1d8  sar 0x8,r16
ram:0008d1da  andi 0xff,r16,r15
ram:0008d1de  mov r15,r14
ram:0008d1e0  zxb r14
ram:0008d1e2  st.b r14,0x0[r10]
ram:0008d1e6  addi 0x4,r29,r13
ram:0008d1ea  ld.hu 0x10[r28],r12
ram:0008d1ee  andi 0xff,r12,r11
ram:0008d1f2  mov r11,r10
ram:0008d1f4  zxb r10
ram:0008d1f6  st.b r10,0x0[r13]
ram:0008d1fa  ld.bu 0x8[r28],r17
ram:0008d1fe  cmp r0,r17
ram:0008d200  be 0x0008d210
ram:0008d202  addi 0x5,r29,r16
ram:0008d206  ld.bu 0xe[r28],r15
ram:0008d20a  st.b r15,0x0[r16]
ram:0008d20e  br 0x0008d286
ram:0008d210  LAB_ram_0008d210: addi 0x5,r29,r14
ram:0008d214  movea 0xff,r0,r13
ram:0008d218  st.b r13,0x0[r14]
ram:0008d21c  br 0x0008d286
ram:0008d21e  LAB_ram_0008d21e: mov 0x0,r26
ram:0008d220  br 0x0008d286
ram:0008d222  LAB_ram_0008d222: mov 0x0,r27
ram:0008d224  br 0x0008d27c
ram:0008d226  LAB_ram_0008d226: mov r27,r11
ram:0008d228  shl 0x2,r11
ram:0008d22a  mov r11,r12
ram:0008d22c  movea 0x14,r28,r17
ram:0008d230  mov r12,r10
ram:0008d232  add r17,r10
ram:0008d234  ld.w 0x0[r10],r16
ram:0008d238  ld.w 0x0[r16],r25
ram:0008d23c  addi 0x10,r25,r25
ram:0008d240  mov r27,r14
ram:0008d242  shl 0x2,r14
ram:0008d244  mov r14,r15
ram:0008d246  movea 0x14,r28,r12
ram:0008d24a  mov r15,r13
ram:0008d24c  add r12,r13
ram:0008d24e  ld.w 0x0[r13],r11
ram:0008d252  ld.h 0x0[r25],r17
ram:0008d256  mov r17,r10
ram:0008d258  add r11,r10
ram:0008d25a  mov r10,r6
ram:0008d25c  mov r24,r7
ram:0008d25e  mov r26,r16
ram:0008d260  add r29,r16
ram:0008d262  mov r16,r9
ram:0008d264  mov 0x0,r8
ram:0008d266  ld.w 0x4[r25],r15
ram:0008d26a  mov 0x8d272,lp
ram:0008d270  jmp [r15]
ram:0008d272  mov r10,r11
ram:0008d274  add r11,r26
ram:0008d276  zxh r26
ram:0008d278  add 0x1,r27
ram:0008d27a  zxb r27
ram:0008d27c  LAB_ram_0008d27c: mov r27,r14
ram:0008d27e  ld.bu 0xa[r28],r13
ram:0008d282  cmp r13,r14
ram:0008d284  bc 0x0008d226
ram:0008d286  LAB_ram_0008d286: st.b r0,0x9[r28]
ram:0008d28a  st.b r0,0x8[r28]
ram:0008d28e  mov r26,r12
ram:0008d290  mov r12,r11
ram:0008d292  zxh r11
ram:0008d294  mov r11,r10
ram:0008d296  ld.w 0x18[sp],lp
ram:0008d29a  ld.w 0x0[sp],r29
ram:0008d29e  ld.w 0x4[sp],r28
ram:0008d2a2  ld.w 0x8[sp],r27
ram:0008d2a6  ld.w 0xc[sp],r26
ram:0008d2aa  ld.w 0x10[sp],r25
ram:0008d2ae  ld.w 0x14[sp],r24
ram:0008d2b2  addi 0x1c,sp,sp
ram:0008d2b6  jmp [lp]
*/
