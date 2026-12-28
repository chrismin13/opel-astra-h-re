// FUN_ram_0008f2be @ ram:0008f2be  (624 bytes)

uint FUN_ram_0008f2be(int param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  bVar1 = false;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = 0x10;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = 1;
      if (*(int *)(param_1 + 8) != 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),0
                           ,0,param_4 + 4);
        uVar3 = iVar2 + 1U & 0xffff;
      }
      bVar1 = true;
    }
    else {
      *param_4 = 0x12;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = 1;
      if (*(int *)(param_1 + 8) != 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),
                           param_2,param_3,param_4 + 4);
        uVar3 = iVar2 + 1U & 0xffff;
        if (uVar3 == 1) {
          uVar3 = 0;
        }
      }
      bVar1 = true;
    }
  }
  else if (param_2 < 3) {
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),
                         param_2,0,param_4 + 4);
      uVar4 = uVar4 & 0xffff;
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      *param_4 = 0x11;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = uVar4 + 1 & 0xffff;
    }
    bVar1 = true;
  }
  else if (param_2 == 3) {
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),3,
                         param_3,param_4 + 4);
      uVar4 = uVar4 & 0xffff;
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      *param_4 = 0x13;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = uVar4 + 1 & 0xffff;
    }
    bVar1 = true;
  }
  else if (param_2 - 10 < 4) {
    uVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),
                         param_2,param_3,param_4);
      uVar3 = uVar3 & 0xffff;
    }
    bVar1 = false;
  }
  if ((uVar3 != 0) && (bVar1)) {
    param_4[1] = (char)(uVar3 >> 8);
    param_4[2] = (char)uVar3;
    uVar3 = uVar3 + 3 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008f2be  addi -0x18,sp,sp
ram:0008f2c2  st.w lp,0x14[sp]
ram:0008f2c6  st.w r25,0x10[sp]
ram:0008f2ca  st.w r26,0xc[sp]
ram:0008f2ce  st.w r27,0x8[sp]
ram:0008f2d2  st.w r28,0x4[sp]
ram:0008f2d6  st.w r29,0x0[sp]
ram:0008f2da  mov r6,r27
ram:0008f2dc  mov r7,r26
ram:0008f2de  mov r8,r25
ram:0008f2e0  zxb r25
ram:0008f2e2  mov r9,r28
ram:0008f2e4  mov 0x0,r29
ram:0008f2e6  mov 0x0,r11
ram:0008f2e8  mov r26,r10
ram:0008f2ea  cmp 0x2,r10
ram:0008f2ec  bnc 0x0008f2f4
ram:0008f2ee  cmp 0x1,r10
ram:0008f2f0  bnc 0x0008f366
ram:0008f2f2  br 0x0008f30c
ram:0008f2f4  LAB_ram_0008f2f4: cmp 0x3,r10
ram:0008f2f6  bc 0x0008f3ca
ram:0008f2f8  bne 0x0008f2fe
ram:0008f2fa  jr 0x0008f42c
ram:0008f2fe  LAB_ram_0008f2fe: add -0xa,r10
ram:0008f300  cmp 0x3,r10
ram:0008f302  bh 0x0008f308
ram:0008f304  jr 0x0008f490
ram:0008f308  LAB_ram_0008f308: jr 0x0008f4d0
ram:0008f30c  LAB_ram_0008f30c: movea 0x10,r0,r17
ram:0008f310  st.b r17,0x0[r28]
ram:0008f314  addi 0x3,r28,r16
ram:0008f318  ld.bu 0x4[r27],r15
ram:0008f31c  st.b r15,0x0[r16]
ram:0008f320  mov 0x1,r29
ram:0008f322  ld.w 0x8[r27],r14
ram:0008f326  cmp r0,r14
ram:0008f328  be 0x0008f360
ram:0008f32a  ld.w 0x8[r27],r13
ram:0008f32e  ld.w 0x0[r13],r13
ram:0008f332  addi 0x10,r13,r13
ram:0008f336  ld.h 0x0[r13],r11
ram:0008f33a  ld.w 0x8[r27],r10
ram:0008f33e  mov r11,r12
ram:0008f340  add r10,r12
ram:0008f342  mov r12,r6
ram:0008f344  mov r26,r7
ram:0008f346  addi 0x4,r28,r17
ram:0008f34a  mov r17,r9
ram:0008f34c  mov 0x0,r8
ram:0008f34e  ld.w 0x4[r13],r16
ram:0008f352  mov 0x8f35a,lp
ram:0008f358  jmp [r16]
ram:0008f35a  mov r10,r11
ram:0008f35c  add r11,r29
ram:0008f35e  zxh r29
ram:0008f360  LAB_ram_0008f360: mov 0x1,r11
ram:0008f362  jr 0x0008f4d0
ram:0008f366  LAB_ram_0008f366: movea 0x12,r0,r15
ram:0008f36a  st.b r15,0x0[r28]
ram:0008f36e  addi 0x3,r28,r14
ram:0008f372  ld.bu 0x4[r27],r13
ram:0008f376  st.b r13,0x0[r14]
ram:0008f37a  mov 0x1,r29
ram:0008f37c  ld.w 0x8[r27],r12
ram:0008f380  cmp r0,r12
ram:0008f382  be 0x0008f3c4
ram:0008f384  ld.w 0x8[r27],r11
ram:0008f388  ld.w 0x0[r11],r11
ram:0008f38c  addi 0x10,r11,r11
ram:0008f390  ld.h 0x0[r11],r17
ram:0008f394  ld.w 0x8[r27],r16
ram:0008f398  mov r17,r10
ram:0008f39a  add r16,r10
ram:0008f39c  mov r10,r6
ram:0008f39e  mov r26,r7
ram:0008f3a0  mov r25,r15
ram:0008f3a2  mov r15,r8
ram:0008f3a4  addi 0x4,r28,r14
ram:0008f3a8  mov r14,r9
ram:0008f3aa  ld.w 0x4[r11],r13
ram:0008f3ae  mov 0x8f3b6,lp
ram:0008f3b4  jmp [r13]
ram:0008f3b6  mov r10,r11
ram:0008f3b8  add r11,r29
ram:0008f3ba  zxh r29
ram:0008f3bc  mov r29,r12
ram:0008f3be  cmp 0x1,r12
ram:0008f3c0  bne 0x0008f3c4
ram:0008f3c2  mov 0x0,r29
ram:0008f3c4  LAB_ram_0008f3c4: mov 0x1,r11
ram:0008f3c6  jr 0x0008f4d0
ram:0008f3ca  LAB_ram_0008f3ca: mov 0x0,r29
ram:0008f3cc  ld.w 0x8[r27],r11
ram:0008f3d0  cmp r0,r11
ram:0008f3d2  be 0x0008f40a
ram:0008f3d4  ld.w 0x8[r27],r10
ram:0008f3d8  ld.w 0x0[r10],r10
ram:0008f3dc  addi 0x10,r10,r10
ram:0008f3e0  ld.h 0x0[r10],r16
ram:0008f3e4  ld.w 0x8[r27],r15
ram:0008f3e8  mov r16,r17
ram:0008f3ea  add r15,r17
ram:0008f3ec  mov r17,r6
ram:0008f3ee  mov r26,r7
ram:0008f3f0  addi 0x4,r28,r14
ram:0008f3f4  mov r14,r9
ram:0008f3f6  mov 0x0,r8
ram:0008f3f8  ld.w 0x4[r10],r13
ram:0008f3fc  mov 0x8f404,lp
ram:0008f402  jmp [r13]
ram:0008f404  mov r10,r11
ram:0008f406  add r11,r29
ram:0008f408  zxh r29
ram:0008f40a  LAB_ram_0008f40a: mov r29,r12
ram:0008f40c  cmp r0,r12
ram:0008f40e  bnh 0x0008f428
ram:0008f410  movea 0x11,r0,r11
ram:0008f414  st.b r11,0x0[r28]
ram:0008f418  addi 0x3,r28,r10
ram:0008f41c  ld.bu 0x4[r27],r17
ram:0008f420  st.b r17,0x0[r10]
ram:0008f424  add 0x1,r29
ram:0008f426  zxh r29
ram:0008f428  LAB_ram_0008f428: mov 0x1,r11
ram:0008f42a  br 0x0008f4d0
ram:0008f42c  LAB_ram_0008f42c: mov 0x0,r29
ram:0008f42e  ld.w 0x8[r27],r16
ram:0008f432  cmp r0,r16
ram:0008f434  be 0x0008f46e
ram:0008f436  ld.w 0x8[r27],r15
ram:0008f43a  ld.w 0x0[r15],r15
ram:0008f43e  addi 0x10,r15,r15
ram:0008f442  ld.h 0x0[r15],r13
ram:0008f446  ld.w 0x8[r27],r12
ram:0008f44a  mov r13,r14
ram:0008f44c  add r12,r14
ram:0008f44e  mov r14,r6
ram:0008f450  mov r26,r7
ram:0008f452  mov r25,r11
ram:0008f454  mov r11,r8
ram:0008f456  addi 0x4,r28,r10
ram:0008f45a  mov r10,r9
ram:0008f45c  ld.w 0x4[r15],r17
ram:0008f460  mov 0x8f468,lp
ram:0008f466  jmp [r17]
ram:0008f468  mov r10,r11
ram:0008f46a  add r11,r29
ram:0008f46c  zxh r29
ram:0008f46e  LAB_ram_0008f46e: mov r29,r16
ram:0008f470  cmp r0,r16
ram:0008f472  bnh 0x0008f48c
ram:0008f474  movea 0x13,r0,r15
ram:0008f478  st.b r15,0x0[r28]
ram:0008f47c  addi 0x3,r28,r14
ram:0008f480  ld.bu 0x4[r27],r13
ram:0008f484  st.b r13,0x0[r14]
ram:0008f488  add 0x1,r29
ram:0008f48a  zxh r29
ram:0008f48c  LAB_ram_0008f48c: mov 0x1,r11
ram:0008f48e  br 0x0008f4d0
ram:0008f490  LAB_ram_0008f490: mov 0x0,r29
ram:0008f492  ld.w 0x8[r27],r12
ram:0008f496  cmp r0,r12
ram:0008f498  be 0x0008f4ce
ram:0008f49a  ld.w 0x8[r27],r11
ram:0008f49e  ld.w 0x0[r11],r11
ram:0008f4a2  addi 0x10,r11,r11
ram:0008f4a6  ld.h 0x0[r11],r17
ram:0008f4aa  ld.w 0x8[r27],r16
ram:0008f4ae  mov r17,r10
ram:0008f4b0  add r16,r10
ram:0008f4b2  mov r10,r6
ram:0008f4b4  mov r26,r7
ram:0008f4b6  mov r25,r15
ram:0008f4b8  mov r15,r8
ram:0008f4ba  mov r28,r9
ram:0008f4bc  ld.w 0x4[r11],r14
ram:0008f4c0  mov 0x8f4c8,lp
ram:0008f4c6  jmp [r14]
ram:0008f4c8  mov r10,r11
ram:0008f4ca  add r11,r29
ram:0008f4cc  zxh r29
ram:0008f4ce  LAB_ram_0008f4ce: mov 0x0,r11
ram:0008f4d0  LAB_ram_0008f4d0: mov r29,r13
ram:0008f4d2  cmp r0,r13
ram:0008f4d4  bnh 0x0008f508
ram:0008f4d6  mov r11,r12
ram:0008f4d8  cmp r0,r12
ram:0008f4da  be 0x0008f508
ram:0008f4dc  addi 0x1,r28,r11
ram:0008f4e0  mov r29,r10
ram:0008f4e2  mov r10,r17
ram:0008f4e4  sar 0x8,r17
ram:0008f4e6  andi 0xff,r17,r16
ram:0008f4ea  mov r16,r15
ram:0008f4ec  zxb r15
ram:0008f4ee  st.b r15,0x0[r11]
ram:0008f4f2  addi 0x2,r28,r14
ram:0008f4f6  mov r29,r13
ram:0008f4f8  andi 0xff,r13,r12
ram:0008f4fc  mov r12,r11
ram:0008f4fe  zxb r11
ram:0008f500  st.b r11,0x0[r14]
ram:0008f504  add 0x3,r29
ram:0008f506  zxh r29
ram:0008f508  LAB_ram_0008f508: mov r29,r10
ram:0008f50a  mov r10,r11
ram:0008f50c  zxh r11
ram:0008f50e  mov r11,r10
ram:0008f510  ld.w 0x14[sp],lp
ram:0008f514  ld.w 0x0[sp],r29
ram:0008f518  ld.w 0x4[sp],r28
ram:0008f51c  ld.w 0x8[sp],r27
ram:0008f520  ld.w 0xc[sp],r26
ram:0008f524  ld.w 0x10[sp],r25
ram:0008f528  addi 0x18,sp,sp
ram:0008f52c  jmp [lp]
*/
