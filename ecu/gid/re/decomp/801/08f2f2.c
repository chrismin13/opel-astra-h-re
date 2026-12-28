// FUN_ram_0008f2f2 @ ram:0008f2f2  (640 bytes)

uint FUN_ram_0008f2f2(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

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
ram:0008f2f2  addi -0x1c,sp,sp
ram:0008f2f6  st.w lp,0x18[sp]
ram:0008f2fa  st.w r24,0x14[sp]
ram:0008f2fe  st.w r25,0x10[sp]
ram:0008f302  st.w r26,0xc[sp]
ram:0008f306  st.w r27,0x8[sp]
ram:0008f30a  st.w r28,0x4[sp]
ram:0008f30e  st.w r29,0x0[sp]
ram:0008f312  mov r6,r28
ram:0008f314  mov r7,r24
ram:0008f316  mov r9,r29
ram:0008f318  mov 0x0,r26
ram:0008f31a  mov r24,r10
ram:0008f31c  cmp 0x1,r10
ram:0008f31e  be 0x0008f332
ram:0008f320  cmp 0x3,r10
ram:0008f322  be 0x0008f3f4
ram:0008f324  add -0xa,r10
ram:0008f326  cmp 0x3,r10
ram:0008f328  bh 0x0008f32e
ram:0008f32a  jr 0x0008f4dc
ram:0008f32e  LAB_ram_0008f32e: jr 0x0008f540
ram:0008f332  LAB_ram_0008f332: ld.bu 0xb[r28],r17
ram:0008f336  st.b r17,0x0[r29]
ram:0008f33a  addi 0x1,r29,r16
ram:0008f33e  ld.bu 0xc[r28],r15
ram:0008f342  st.b r15,0x0[r16]
ram:0008f346  addi 0x2,r29,r14
ram:0008f34a  ld.bu 0xd[r28],r13
ram:0008f34e  st.b r13,0x0[r14]
ram:0008f352  addi 0x3,r29,r12
ram:0008f356  ld.hu 0x10[r28],r11
ram:0008f35a  mov r11,r10
ram:0008f35c  sar 0x8,r10
ram:0008f35e  andi 0xff,r10,r17
ram:0008f362  mov r17,r16
ram:0008f364  zxb r16
ram:0008f366  st.b r16,0x0[r12]
ram:0008f36a  addi 0x4,r29,r15
ram:0008f36e  ld.hu 0x10[r28],r14
ram:0008f372  andi 0xff,r14,r13
ram:0008f376  mov r13,r12
ram:0008f378  zxb r12
ram:0008f37a  st.b r12,0x0[r15]
ram:0008f37e  addi 0x5,r29,r11
ram:0008f382  ld.bu 0xe[r28],r10
ram:0008f386  st.b r10,0x0[r11]
ram:0008f38a  mov 0x6,r26
ram:0008f38c  mov 0x0,r27
ram:0008f38e  br 0x0008f3e6
ram:0008f390  LAB_ram_0008f390: mov r27,r16
ram:0008f392  shl 0x2,r16
ram:0008f394  mov r16,r17
ram:0008f396  movea 0x14,r28,r14
ram:0008f39a  mov r17,r15
ram:0008f39c  add r14,r15
ram:0008f39e  ld.w 0x0[r15],r13
ram:0008f3a2  ld.w 0x0[r13],r25
ram:0008f3a6  addi 0x10,r25,r25
ram:0008f3aa  mov r27,r11
ram:0008f3ac  shl 0x2,r11
ram:0008f3ae  mov r11,r12
ram:0008f3b0  movea 0x14,r28,r17
ram:0008f3b4  mov r12,r10
ram:0008f3b6  add r17,r10
ram:0008f3b8  ld.w 0x0[r10],r16
ram:0008f3bc  ld.h 0x0[r25],r14
ram:0008f3c0  mov r14,r15
ram:0008f3c2  add r16,r15
ram:0008f3c4  mov r15,r6
ram:0008f3c6  mov r24,r7
ram:0008f3c8  mov r26,r13
ram:0008f3ca  add r29,r13
ram:0008f3cc  mov r13,r9
ram:0008f3ce  mov 0x0,r8
ram:0008f3d0  ld.w 0x4[r25],r12
ram:0008f3d4  mov 0x8f3dc,lp
ram:0008f3da  jmp [r12]
ram:0008f3dc  mov r10,r11
ram:0008f3de  add r11,r26
ram:0008f3e0  zxh r26
ram:0008f3e2  add 0x1,r27
ram:0008f3e4  zxb r27
ram:0008f3e6  LAB_ram_0008f3e6: mov r27,r11
ram:0008f3e8  ld.bu 0xa[r28],r10
ram:0008f3ec  cmp r10,r11
ram:0008f3ee  bc 0x0008f390
ram:0008f3f0  jr 0x0008f540
ram:0008f3f4  LAB_ram_0008f3f4: mov 0x6,r26
ram:0008f3f6  mov 0x0,r27
ram:0008f3f8  br 0x0008f450
ram:0008f3fa  LAB_ram_0008f3fa: mov r27,r16
ram:0008f3fc  shl 0x2,r16
ram:0008f3fe  mov r16,r17
ram:0008f400  movea 0x14,r28,r14
ram:0008f404  mov r17,r15
ram:0008f406  add r14,r15
ram:0008f408  ld.w 0x0[r15],r13
ram:0008f40c  ld.w 0x0[r13],r25
ram:0008f410  addi 0x10,r25,r25
ram:0008f414  mov r27,r11
ram:0008f416  shl 0x2,r11
ram:0008f418  mov r11,r12
ram:0008f41a  movea 0x14,r28,r17
ram:0008f41e  mov r12,r10
ram:0008f420  add r17,r10
ram:0008f422  ld.w 0x0[r10],r16
ram:0008f426  ld.h 0x0[r25],r14
ram:0008f42a  mov r14,r15
ram:0008f42c  add r16,r15
ram:0008f42e  mov r15,r6
ram:0008f430  mov r24,r7
ram:0008f432  mov r26,r13
ram:0008f434  add r29,r13
ram:0008f436  mov r13,r9
ram:0008f438  mov 0x0,r8
ram:0008f43a  ld.w 0x4[r25],r12
ram:0008f43e  mov 0x8f446,lp
ram:0008f444  jmp [r12]
ram:0008f446  mov r10,r11
ram:0008f448  add r11,r26
ram:0008f44a  zxh r26
ram:0008f44c  add 0x1,r27
ram:0008f44e  zxb r27
ram:0008f450  LAB_ram_0008f450: mov r27,r11
ram:0008f452  ld.bu 0xa[r28],r10
ram:0008f456  cmp r10,r11
ram:0008f458  bc 0x0008f3fa
ram:0008f45a  mov r26,r17
ram:0008f45c  cmp 0x6,r17
ram:0008f45e  bh 0x0008f468
ram:0008f460  ld.bu 0x9[r28],r16
ram:0008f464  cmp r0,r16
ram:0008f466  be 0x0008f4d8
ram:0008f468  LAB_ram_0008f468: ld.bu 0xb[r28],r15
ram:0008f46c  st.b r15,0x0[r29]
ram:0008f470  addi 0x1,r29,r14
ram:0008f474  ld.bu 0xc[r28],r13
ram:0008f478  st.b r13,0x0[r14]
ram:0008f47c  addi 0x2,r29,r12
ram:0008f480  ld.bu 0xd[r28],r11
ram:0008f484  st.b r11,0x0[r12]
ram:0008f488  addi 0x3,r29,r10
ram:0008f48c  ld.hu 0x10[r28],r17
ram:0008f490  mov r17,r16
ram:0008f492  sar 0x8,r16
ram:0008f494  andi 0xff,r16,r15
ram:0008f498  mov r15,r14
ram:0008f49a  zxb r14
ram:0008f49c  st.b r14,0x0[r10]
ram:0008f4a0  addi 0x4,r29,r13
ram:0008f4a4  ld.hu 0x10[r28],r12
ram:0008f4a8  andi 0xff,r12,r11
ram:0008f4ac  mov r11,r10
ram:0008f4ae  zxb r10
ram:0008f4b0  st.b r10,0x0[r13]
ram:0008f4b4  ld.bu 0x8[r28],r17
ram:0008f4b8  cmp r0,r17
ram:0008f4ba  be 0x0008f4ca
ram:0008f4bc  addi 0x5,r29,r16
ram:0008f4c0  ld.bu 0xe[r28],r15
ram:0008f4c4  st.b r15,0x0[r16]
ram:0008f4c8  br 0x0008f540
ram:0008f4ca  LAB_ram_0008f4ca: addi 0x5,r29,r14
ram:0008f4ce  movea 0xff,r0,r13
ram:0008f4d2  st.b r13,0x0[r14]
ram:0008f4d6  br 0x0008f540
ram:0008f4d8  LAB_ram_0008f4d8: mov 0x0,r26
ram:0008f4da  br 0x0008f540
ram:0008f4dc  LAB_ram_0008f4dc: mov 0x0,r27
ram:0008f4de  br 0x0008f536
ram:0008f4e0  LAB_ram_0008f4e0: mov r27,r11
ram:0008f4e2  shl 0x2,r11
ram:0008f4e4  mov r11,r12
ram:0008f4e6  movea 0x14,r28,r17
ram:0008f4ea  mov r12,r10
ram:0008f4ec  add r17,r10
ram:0008f4ee  ld.w 0x0[r10],r16
ram:0008f4f2  ld.w 0x0[r16],r25
ram:0008f4f6  addi 0x10,r25,r25
ram:0008f4fa  mov r27,r14
ram:0008f4fc  shl 0x2,r14
ram:0008f4fe  mov r14,r15
ram:0008f500  movea 0x14,r28,r12
ram:0008f504  mov r15,r13
ram:0008f506  add r12,r13
ram:0008f508  ld.w 0x0[r13],r11
ram:0008f50c  ld.h 0x0[r25],r17
ram:0008f510  mov r17,r10
ram:0008f512  add r11,r10
ram:0008f514  mov r10,r6
ram:0008f516  mov r24,r7
ram:0008f518  mov r26,r16
ram:0008f51a  add r29,r16
ram:0008f51c  mov r16,r9
ram:0008f51e  mov 0x0,r8
ram:0008f520  ld.w 0x4[r25],r15
ram:0008f524  mov 0x8f52c,lp
ram:0008f52a  jmp [r15]
ram:0008f52c  mov r10,r11
ram:0008f52e  add r11,r26
ram:0008f530  zxh r26
ram:0008f532  add 0x1,r27
ram:0008f534  zxb r27
ram:0008f536  LAB_ram_0008f536: mov r27,r14
ram:0008f538  ld.bu 0xa[r28],r13
ram:0008f53c  cmp r13,r14
ram:0008f53e  bc 0x0008f4e0
ram:0008f540  LAB_ram_0008f540: st.b r0,0x9[r28]
ram:0008f544  st.b r0,0x8[r28]
ram:0008f548  mov r26,r12
ram:0008f54a  mov r12,r11
ram:0008f54c  zxh r11
ram:0008f54e  mov r11,r10
ram:0008f550  ld.w 0x18[sp],lp
ram:0008f554  ld.w 0x0[sp],r29
ram:0008f558  ld.w 0x4[sp],r28
ram:0008f55c  ld.w 0x8[sp],r27
ram:0008f560  ld.w 0xc[sp],r26
ram:0008f564  ld.w 0x10[sp],r25
ram:0008f568  ld.w 0x14[sp],r24
ram:0008f56c  addi 0x1c,sp,sp
ram:0008f570  jmp [lp]
*/
