// CWodScreen_Build @ ram:0008e478  (624 bytes)

/* Messages 0x10 menu, 0x11 menu update, 0x12 page, 0x13 page update */

uint CWodScreen_Build(int param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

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
ram:0008e478  addi -0x18,sp,sp
ram:0008e47c  st.w lp,0x14[sp]
ram:0008e480  st.w r25,0x10[sp]
ram:0008e484  st.w r26,0xc[sp]
ram:0008e488  st.w r27,0x8[sp]
ram:0008e48c  st.w r28,0x4[sp]
ram:0008e490  st.w r29,0x0[sp]
ram:0008e494  mov r6,r27
ram:0008e496  mov r7,r26
ram:0008e498  mov r8,r25
ram:0008e49a  zxb r25
ram:0008e49c  mov r9,r28
ram:0008e49e  mov 0x0,r29
ram:0008e4a0  mov 0x0,r11
ram:0008e4a2  mov r26,r10
ram:0008e4a4  cmp 0x2,r10
ram:0008e4a6  bnc 0x0008e4ae
ram:0008e4a8  cmp 0x1,r10
ram:0008e4aa  bnc 0x0008e520
ram:0008e4ac  br 0x0008e4c6
ram:0008e4ae  LAB_ram_0008e4ae: cmp 0x3,r10
ram:0008e4b0  bc 0x0008e584
ram:0008e4b2  bne 0x0008e4b8
ram:0008e4b4  jr 0x0008e5e6
ram:0008e4b8  LAB_ram_0008e4b8: add -0xa,r10
ram:0008e4ba  cmp 0x3,r10
ram:0008e4bc  bh 0x0008e4c2
ram:0008e4be  jr 0x0008e64a
ram:0008e4c2  LAB_ram_0008e4c2: jr 0x0008e68a
ram:0008e4c6  LAB_ram_0008e4c6: movea 0x10,r0,r17
ram:0008e4ca  st.b r17,0x0[r28]
ram:0008e4ce  addi 0x3,r28,r16
ram:0008e4d2  ld.bu 0x4[r27],r15
ram:0008e4d6  st.b r15,0x0[r16]
ram:0008e4da  mov 0x1,r29
ram:0008e4dc  ld.w 0x8[r27],r14
ram:0008e4e0  cmp r0,r14
ram:0008e4e2  be 0x0008e51a
ram:0008e4e4  ld.w 0x8[r27],r13
ram:0008e4e8  ld.w 0x0[r13],r13
ram:0008e4ec  addi 0x10,r13,r13
ram:0008e4f0  ld.h 0x0[r13],r11
ram:0008e4f4  ld.w 0x8[r27],r10
ram:0008e4f8  mov r11,r12
ram:0008e4fa  add r10,r12
ram:0008e4fc  mov r12,r6
ram:0008e4fe  mov r26,r7
ram:0008e500  addi 0x4,r28,r17
ram:0008e504  mov r17,r9
ram:0008e506  mov 0x0,r8
ram:0008e508  ld.w 0x4[r13],r16
ram:0008e50c  mov 0x8e514,lp
ram:0008e512  jmp [r16]
ram:0008e514  mov r10,r11
ram:0008e516  add r11,r29
ram:0008e518  zxh r29
ram:0008e51a  LAB_ram_0008e51a: mov 0x1,r11
ram:0008e51c  jr 0x0008e68a
ram:0008e520  LAB_ram_0008e520: movea 0x12,r0,r15
ram:0008e524  st.b r15,0x0[r28]
ram:0008e528  addi 0x3,r28,r14
ram:0008e52c  ld.bu 0x4[r27],r13
ram:0008e530  st.b r13,0x0[r14]
ram:0008e534  mov 0x1,r29
ram:0008e536  ld.w 0x8[r27],r12
ram:0008e53a  cmp r0,r12
ram:0008e53c  be 0x0008e57e
ram:0008e53e  ld.w 0x8[r27],r11
ram:0008e542  ld.w 0x0[r11],r11
ram:0008e546  addi 0x10,r11,r11
ram:0008e54a  ld.h 0x0[r11],r17
ram:0008e54e  ld.w 0x8[r27],r16
ram:0008e552  mov r17,r10
ram:0008e554  add r16,r10
ram:0008e556  mov r10,r6
ram:0008e558  mov r26,r7
ram:0008e55a  mov r25,r15
ram:0008e55c  mov r15,r8
ram:0008e55e  addi 0x4,r28,r14
ram:0008e562  mov r14,r9
ram:0008e564  ld.w 0x4[r11],r13
ram:0008e568  mov 0x8e570,lp
ram:0008e56e  jmp [r13]
ram:0008e570  mov r10,r11
ram:0008e572  add r11,r29
ram:0008e574  zxh r29
ram:0008e576  mov r29,r12
ram:0008e578  cmp 0x1,r12
ram:0008e57a  bne 0x0008e57e
ram:0008e57c  mov 0x0,r29
ram:0008e57e  LAB_ram_0008e57e: mov 0x1,r11
ram:0008e580  jr 0x0008e68a
ram:0008e584  LAB_ram_0008e584: mov 0x0,r29
ram:0008e586  ld.w 0x8[r27],r11
ram:0008e58a  cmp r0,r11
ram:0008e58c  be 0x0008e5c4
ram:0008e58e  ld.w 0x8[r27],r10
ram:0008e592  ld.w 0x0[r10],r10
ram:0008e596  addi 0x10,r10,r10
ram:0008e59a  ld.h 0x0[r10],r16
ram:0008e59e  ld.w 0x8[r27],r15
ram:0008e5a2  mov r16,r17
ram:0008e5a4  add r15,r17
ram:0008e5a6  mov r17,r6
ram:0008e5a8  mov r26,r7
ram:0008e5aa  addi 0x4,r28,r14
ram:0008e5ae  mov r14,r9
ram:0008e5b0  mov 0x0,r8
ram:0008e5b2  ld.w 0x4[r10],r13
ram:0008e5b6  mov 0x8e5be,lp
ram:0008e5bc  jmp [r13]
ram:0008e5be  mov r10,r11
ram:0008e5c0  add r11,r29
ram:0008e5c2  zxh r29
ram:0008e5c4  LAB_ram_0008e5c4: mov r29,r12
ram:0008e5c6  cmp r0,r12
ram:0008e5c8  bnh 0x0008e5e2
ram:0008e5ca  movea 0x11,r0,r11
ram:0008e5ce  st.b r11,0x0[r28]
ram:0008e5d2  addi 0x3,r28,r10
ram:0008e5d6  ld.bu 0x4[r27],r17
ram:0008e5da  st.b r17,0x0[r10]
ram:0008e5de  add 0x1,r29
ram:0008e5e0  zxh r29
ram:0008e5e2  LAB_ram_0008e5e2: mov 0x1,r11
ram:0008e5e4  br 0x0008e68a
ram:0008e5e6  LAB_ram_0008e5e6: mov 0x0,r29
ram:0008e5e8  ld.w 0x8[r27],r16
ram:0008e5ec  cmp r0,r16
ram:0008e5ee  be 0x0008e628
ram:0008e5f0  ld.w 0x8[r27],r15
ram:0008e5f4  ld.w 0x0[r15],r15
ram:0008e5f8  addi 0x10,r15,r15
ram:0008e5fc  ld.h 0x0[r15],r13
ram:0008e600  ld.w 0x8[r27],r12
ram:0008e604  mov r13,r14
ram:0008e606  add r12,r14
ram:0008e608  mov r14,r6
ram:0008e60a  mov r26,r7
ram:0008e60c  mov r25,r11
ram:0008e60e  mov r11,r8
ram:0008e610  addi 0x4,r28,r10
ram:0008e614  mov r10,r9
ram:0008e616  ld.w 0x4[r15],r17
ram:0008e61a  mov 0x8e622,lp
ram:0008e620  jmp [r17]
ram:0008e622  mov r10,r11
ram:0008e624  add r11,r29
ram:0008e626  zxh r29
ram:0008e628  LAB_ram_0008e628: mov r29,r16
ram:0008e62a  cmp r0,r16
ram:0008e62c  bnh 0x0008e646
ram:0008e62e  movea 0x13,r0,r15
ram:0008e632  st.b r15,0x0[r28]
ram:0008e636  addi 0x3,r28,r14
ram:0008e63a  ld.bu 0x4[r27],r13
ram:0008e63e  st.b r13,0x0[r14]
ram:0008e642  add 0x1,r29
ram:0008e644  zxh r29
ram:0008e646  LAB_ram_0008e646: mov 0x1,r11
ram:0008e648  br 0x0008e68a
ram:0008e64a  LAB_ram_0008e64a: mov 0x0,r29
ram:0008e64c  ld.w 0x8[r27],r12
ram:0008e650  cmp r0,r12
ram:0008e652  be 0x0008e688
ram:0008e654  ld.w 0x8[r27],r11
ram:0008e658  ld.w 0x0[r11],r11
ram:0008e65c  addi 0x10,r11,r11
ram:0008e660  ld.h 0x0[r11],r17
ram:0008e664  ld.w 0x8[r27],r16
ram:0008e668  mov r17,r10
ram:0008e66a  add r16,r10
ram:0008e66c  mov r10,r6
ram:0008e66e  mov r26,r7
ram:0008e670  mov r25,r15
ram:0008e672  mov r15,r8
ram:0008e674  mov r28,r9
ram:0008e676  ld.w 0x4[r11],r14
ram:0008e67a  mov 0x8e682,lp
ram:0008e680  jmp [r14]
ram:0008e682  mov r10,r11
ram:0008e684  add r11,r29
ram:0008e686  zxh r29
ram:0008e688  LAB_ram_0008e688: mov 0x0,r11
ram:0008e68a  LAB_ram_0008e68a: mov r29,r13
ram:0008e68c  cmp r0,r13
ram:0008e68e  bnh 0x0008e6c2
ram:0008e690  mov r11,r12
ram:0008e692  cmp r0,r12
ram:0008e694  be 0x0008e6c2
ram:0008e696  addi 0x1,r28,r11
ram:0008e69a  mov r29,r10
ram:0008e69c  mov r10,r17
ram:0008e69e  sar 0x8,r17
ram:0008e6a0  andi 0xff,r17,r16
ram:0008e6a4  mov r16,r15
ram:0008e6a6  zxb r15
ram:0008e6a8  st.b r15,0x0[r11]
ram:0008e6ac  addi 0x2,r28,r14
ram:0008e6b0  mov r29,r13
ram:0008e6b2  andi 0xff,r13,r12
ram:0008e6b6  mov r12,r11
ram:0008e6b8  zxb r11
ram:0008e6ba  st.b r11,0x0[r14]
ram:0008e6be  add 0x3,r29
ram:0008e6c0  zxh r29
ram:0008e6c2  LAB_ram_0008e6c2: mov r29,r10
ram:0008e6c4  mov r10,r11
ram:0008e6c6  zxh r11
ram:0008e6c8  mov r11,r10
ram:0008e6ca  ld.w 0x14[sp],lp
ram:0008e6ce  ld.w 0x0[sp],r29
ram:0008e6d2  ld.w 0x4[sp],r28
ram:0008e6d6  ld.w 0x8[sp],r27
ram:0008e6da  ld.w 0xc[sp],r26
ram:0008e6de  ld.w 0x10[sp],r25
ram:0008e6e2  addi 0x18,sp,sp
ram:0008e6e6  jmp [lp]
*/
