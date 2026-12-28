// CWodMenu_Build @ ram:0008c506  (908 bytes)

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
ram:0008c506  addi -0x1c,sp,sp
ram:0008c50a  st.w lp,0x18[sp]
ram:0008c50e  st.w r24,0x14[sp]
ram:0008c512  st.w r25,0x10[sp]
ram:0008c516  st.w r26,0xc[sp]
ram:0008c51a  st.w r27,0x8[sp]
ram:0008c51e  st.w r28,0x4[sp]
ram:0008c522  st.w r29,0x0[sp]
ram:0008c526  mov r6,r28
ram:0008c528  mov r7,r25
ram:0008c52a  mov r8,r26
ram:0008c52c  zxb r26
ram:0008c52e  mov r9,r27
ram:0008c530  mov 0x0,r29
ram:0008c532  mov r25,r10
ram:0008c534  cmp 0x2,r10
ram:0008c536  bnc 0x0008c53e
ram:0008c538  cmp 0x1,r10
ram:0008c53a  bnc 0x0008c604
ram:0008c53c  br 0x0008c55a
ram:0008c53e  LAB_ram_0008c53e: cmp 0x3,r10
ram:0008c540  bnc 0x0008c546
ram:0008c542  jr 0x0008c714
ram:0008c546  LAB_ram_0008c546: bne 0x0008c54c
ram:0008c548  jr 0x0008c694
ram:0008c54c  LAB_ram_0008c54c: add -0xa,r10
ram:0008c54e  cmp 0x3,r10
ram:0008c550  bh 0x0008c556
ram:0008c552  jr 0x0008c7e4
ram:0008c556  LAB_ram_0008c556: jr 0x0008c860
ram:0008c55a  LAB_ram_0008c55a: ld.bu 0x7[r28],r17
ram:0008c55e  st.b r17,0x0[r27]
ram:0008c562  addi 0x1,r27,r16
ram:0008c566  ld.hu 0x8[r28],r15
ram:0008c56a  mov r15,r14
ram:0008c56c  sar 0x8,r14
ram:0008c56e  andi 0xff,r14,r13
ram:0008c572  mov r13,r12
ram:0008c574  zxb r12
ram:0008c576  st.b r12,0x0[r16]
ram:0008c57a  addi 0x2,r27,r11
ram:0008c57e  ld.hu 0x8[r28],r10
ram:0008c582  andi 0xff,r10,r17
ram:0008c586  mov r17,r16
ram:0008c588  zxb r16
ram:0008c58a  st.b r16,0x0[r11]
ram:0008c58e  addi 0x3,r27,r15
ram:0008c592  ld.bu 0xa[r28],r14
ram:0008c596  st.b r14,0x0[r15]
ram:0008c59a  mov 0x4,r29
ram:0008c59c  mov 0x0,r26
ram:0008c59e  br 0x0008c5f6
ram:0008c5a0  LAB_ram_0008c5a0: mov r26,r12
ram:0008c5a2  shl 0x2,r12
ram:0008c5a4  mov r12,r13
ram:0008c5a6  movea 0xc,r28,r10
ram:0008c5aa  mov r13,r11
ram:0008c5ac  add r10,r11
ram:0008c5ae  ld.w 0x0[r11],r17
ram:0008c5b2  ld.w 0x0[r17],r24
ram:0008c5b6  addi 0x10,r24,r24
ram:0008c5ba  mov r26,r15
ram:0008c5bc  shl 0x2,r15
ram:0008c5be  mov r15,r16
ram:0008c5c0  movea 0xc,r28,r13
ram:0008c5c4  mov r16,r14
ram:0008c5c6  add r13,r14
ram:0008c5c8  ld.h 0x0[r24],r11
ram:0008c5cc  ld.w 0x0[r14],r10
ram:0008c5d0  mov r11,r12
ram:0008c5d2  add r10,r12
ram:0008c5d4  mov r12,r6
ram:0008c5d6  mov r25,r7
ram:0008c5d8  mov r29,r17
ram:0008c5da  add r27,r17
ram:0008c5dc  mov r17,r9
ram:0008c5de  mov 0x0,r8
ram:0008c5e0  ld.w 0x4[r24],r16
ram:0008c5e4  mov 0x8c5ec,lp
ram:0008c5ea  jmp [r16]
ram:0008c5ec  mov r10,r11
ram:0008c5ee  add r11,r29
ram:0008c5f0  zxh r29
ram:0008c5f2  add 0x1,r26
ram:0008c5f4  zxb r26
ram:0008c5f6  LAB_ram_0008c5f6: mov r26,r15
ram:0008c5f8  ld.bu 0x6[r28],r14
ram:0008c5fc  cmp r14,r15
ram:0008c5fe  bc 0x0008c5a0
ram:0008c600  jr 0x0008c860
ram:0008c604  LAB_ram_0008c604: ld.bu 0x7[r28],r13
ram:0008c608  st.b r13,0x0[r27]
ram:0008c60c  add 0x1,r29
ram:0008c60e  zxh r29
ram:0008c610  mov r26,r12
ram:0008c612  cmp 0x6,r12
ram:0008c614  bh 0x0008c684
ram:0008c616  mov r26,r12
ram:0008c618  mov r26,r11
ram:0008c61a  cmp r0,r11
ram:0008c61c  bne 0x0008c63c
ram:0008c61e  ld.bu 0xa[r28],r12
ram:0008c622  ld.bu 0xa[r28],r10
ram:0008c626  cmp r0,r10
ram:0008c628  bne 0x0008c62e
ram:0008c62a  mov 0x1,r12
ram:0008c62c  br 0x0008c63c
ram:0008c62e  LAB_ram_0008c62e: ld.bu 0xa[r28],r17
ram:0008c632  addi -0xfe,r17,r0
ram:0008c636  bne 0x0008c63c
ram:0008c638  ld.bu 0x6[r28],r12
ram:0008c63c  LAB_ram_0008c63c: movea 0xc,r28,r15
ram:0008c640  addi -0x4,r15,r16
ram:0008c644  mov r12,r13
ram:0008c646  shl 0x2,r13
ram:0008c648  mov r13,r14
ram:0008c64a  mov r14,r12
ram:0008c64c  add r16,r12
ram:0008c64e  ld.w 0x0[r12],r13
ram:0008c652  cmp r0,r13
ram:0008c654  be 0x0008c684
ram:0008c656  ld.w 0x0[r13],r12
ram:0008c65a  addi 0x10,r12,r12
ram:0008c65e  ld.h 0x0[r12],r10
ram:0008c662  mov r10,r11
ram:0008c664  add r13,r11
ram:0008c666  mov r11,r6
ram:0008c668  mov r25,r7
ram:0008c66a  mov r29,r17
ram:0008c66c  add r27,r17
ram:0008c66e  mov r17,r9
ram:0008c670  mov 0x0,r8
ram:0008c672  ld.w 0x4[r12],r16
ram:0008c676  mov 0x8c67e,lp
ram:0008c67c  jmp [r16]
ram:0008c67e  mov r10,r11
ram:0008c680  add r11,r29
ram:0008c682  zxh r29
ram:0008c684  LAB_ram_0008c684: mov r29,r15
ram:0008c686  cmp 0x1,r15
ram:0008c688  be 0x0008c68e
ram:0008c68a  jr 0x0008c860
ram:0008c68e  LAB_ram_0008c68e: mov 0x0,r29
ram:0008c690  jr 0x0008c860
ram:0008c694  LAB_ram_0008c694: mov r26,r14
ram:0008c696  cmp 0x6,r14
ram:0008c698  bh 0x0008c6fa
ram:0008c69a  movea 0xc,r28,r12
ram:0008c69e  addi -0x4,r12,r13
ram:0008c6a2  mov r26,r10
ram:0008c6a4  shl 0x2,r10
ram:0008c6a6  mov r10,r11
ram:0008c6a8  mov r11,r17
ram:0008c6aa  add r13,r17
ram:0008c6ac  ld.w 0x0[r17],r16
ram:0008c6b0  ld.w 0x0[r16],r24
ram:0008c6b4  addi 0x10,r24,r24
ram:0008c6b8  movea 0xc,r28,r14
ram:0008c6bc  addi -0x4,r14,r15
ram:0008c6c0  mov r26,r12
ram:0008c6c2  shl 0x2,r12
ram:0008c6c4  mov r12,r13
ram:0008c6c6  mov r13,r11
ram:0008c6c8  add r15,r11
ram:0008c6ca  ld.h 0x0[r24],r17
ram:0008c6ce  ld.w 0x0[r11],r16
ram:0008c6d2  mov r17,r10
ram:0008c6d4  add r16,r10
ram:0008c6d6  mov r10,r6
ram:0008c6d8  mov r25,r7
ram:0008c6da  mov r29,r15
ram:0008c6dc  addi 0x1,r15,r14
ram:0008c6e0  mov r14,r13
ram:0008c6e2  add r27,r13
ram:0008c6e4  mov r13,r9
ram:0008c6e6  mov 0x0,r8
ram:0008c6e8  ld.w 0x4[r24],r12
ram:0008c6ec  mov 0x8c6f4,lp
ram:0008c6f2  jmp [r12]
ram:0008c6f4  mov r10,r11
ram:0008c6f6  add r11,r29
ram:0008c6f8  zxh r29
ram:0008c6fa  LAB_ram_0008c6fa: mov r29,r11
ram:0008c6fc  cmp r0,r11
ram:0008c6fe  bh 0x0008c704
ram:0008c700  jr 0x0008c860
ram:0008c704  LAB_ram_0008c704: ld.bu 0x7[r28],r10
ram:0008c708  st.b r10,0x0[r27]
ram:0008c70c  add 0x1,r29
ram:0008c70e  zxh r29
ram:0008c710  jr 0x0008c860
ram:0008c714  LAB_ram_0008c714: mov 0x4,r29
ram:0008c716  mov 0x0,r26
ram:0008c718  br 0x0008c770
ram:0008c71a  LAB_ram_0008c71a: mov r26,r16
ram:0008c71c  shl 0x2,r16
ram:0008c71e  mov r16,r17
ram:0008c720  movea 0xc,r28,r14
ram:0008c724  mov r17,r15
ram:0008c726  add r14,r15
ram:0008c728  ld.w 0x0[r15],r13
ram:0008c72c  ld.w 0x0[r13],r24
ram:0008c730  addi 0x10,r24,r24
ram:0008c734  mov r26,r11
ram:0008c736  shl 0x2,r11
ram:0008c738  mov r11,r12
ram:0008c73a  movea 0xc,r28,r17
ram:0008c73e  mov r12,r10
ram:0008c740  add r17,r10
ram:0008c742  ld.h 0x0[r24],r15
ram:0008c746  ld.w 0x0[r10],r14
ram:0008c74a  mov r15,r16
ram:0008c74c  add r14,r16
ram:0008c74e  mov r16,r6
ram:0008c750  mov r25,r7
ram:0008c752  mov r29,r13
ram:0008c754  add r27,r13
ram:0008c756  mov r13,r9
ram:0008c758  mov 0x0,r8
ram:0008c75a  ld.w 0x4[r24],r12
ram:0008c75e  mov 0x8c766,lp
ram:0008c764  jmp [r12]
ram:0008c766  mov r10,r11
ram:0008c768  add r11,r29
ram:0008c76a  zxh r29
ram:0008c76c  add 0x1,r26
ram:0008c76e  zxb r26
ram:0008c770  LAB_ram_0008c770: mov r26,r11
ram:0008c772  ld.bu 0x6[r28],r10
ram:0008c776  cmp r10,r11
ram:0008c778  bc 0x0008c71a
ram:0008c77a  mov r29,r17
ram:0008c77c  cmp 0x4,r17
ram:0008c77e  bh 0x0008c788
ram:0008c780  ld.bu 0x4[r28],r16
ram:0008c784  cmp r0,r16
ram:0008c786  be 0x0008c7e0
ram:0008c788  LAB_ram_0008c788: ld.bu 0x7[r28],r15
ram:0008c78c  st.b r15,0x0[r27]
ram:0008c790  addi 0x1,r27,r14
ram:0008c794  ld.hu 0x8[r28],r13
ram:0008c798  mov r13,r12
ram:0008c79a  sar 0x8,r12
ram:0008c79c  andi 0xff,r12,r11
ram:0008c7a0  mov r11,r10
ram:0008c7a2  zxb r10
ram:0008c7a4  st.b r10,0x0[r14]
ram:0008c7a8  addi 0x2,r27,r17
ram:0008c7ac  ld.hu 0x8[r28],r16
ram:0008c7b0  andi 0xff,r16,r15
ram:0008c7b4  mov r15,r14
ram:0008c7b6  zxb r14
ram:0008c7b8  st.b r14,0x0[r17]
ram:0008c7bc  ld.bu 0x5[r28],r13
ram:0008c7c0  cmp r0,r13
ram:0008c7c2  be 0x0008c7d2
ram:0008c7c4  addi 0x3,r27,r12
ram:0008c7c8  ld.bu 0xa[r28],r11
ram:0008c7cc  st.b r11,0x0[r12]
ram:0008c7d0  br 0x0008c860
ram:0008c7d2  LAB_ram_0008c7d2: addi 0x3,r27,r10
ram:0008c7d6  movea 0xff,r0,r17
ram:0008c7da  st.b r17,0x0[r10]
ram:0008c7de  br 0x0008c860
ram:0008c7e0  LAB_ram_0008c7e0: mov 0x0,r29
ram:0008c7e2  br 0x0008c860
ram:0008c7e4  LAB_ram_0008c7e4: mov r26,r16
ram:0008c7e6  cmp 0x6,r16
ram:0008c7e8  bh 0x0008c858
ram:0008c7ea  mov r26,r10
ram:0008c7ec  mov r26,r15
ram:0008c7ee  cmp r0,r15
ram:0008c7f0  bne 0x0008c810
ram:0008c7f2  ld.bu 0xa[r28],r10
ram:0008c7f6  ld.bu 0xa[r28],r14
ram:0008c7fa  cmp r0,r14
ram:0008c7fc  bne 0x0008c802
ram:0008c7fe  mov 0x1,r10
ram:0008c800  br 0x0008c810
ram:0008c802  LAB_ram_0008c802: ld.bu 0xa[r28],r13
ram:0008c806  addi -0xfe,r13,r0
ram:0008c80a  bne 0x0008c810
ram:0008c80c  ld.bu 0x6[r28],r10
ram:0008c810  LAB_ram_0008c810: movea 0xc,r28,r11
ram:0008c814  addi -0x4,r11,r12
ram:0008c818  mov r10,r17
ram:0008c81a  shl 0x2,r17
ram:0008c81c  mov r17,r10
ram:0008c81e  mov r10,r16
ram:0008c820  add r12,r16
ram:0008c822  ld.w 0x0[r16],r11
ram:0008c826  cmp r0,r11
ram:0008c828  be 0x0008c858
ram:0008c82a  ld.w 0x0[r11],r10
ram:0008c82e  addi 0x10,r10,r10
ram:0008c832  ld.h 0x0[r10],r14
ram:0008c836  mov r14,r15
ram:0008c838  add r11,r15
ram:0008c83a  mov r15,r6
ram:0008c83c  mov r25,r7
ram:0008c83e  mov r29,r13
ram:0008c840  add r27,r13
ram:0008c842  mov r13,r9
ram:0008c844  mov 0x0,r8
ram:0008c846  ld.w 0x4[r10],r12
ram:0008c84a  mov 0x8c852,lp
ram:0008c850  jmp [r12]
ram:0008c852  mov r10,r11
ram:0008c854  add r11,r29
ram:0008c856  zxh r29
ram:0008c858  LAB_ram_0008c858: mov r29,r11
ram:0008c85a  cmp 0x1,r11
ram:0008c85c  bne 0x0008c860
ram:0008c85e  mov 0x0,r29
ram:0008c860  LAB_ram_0008c860: st.b r0,0x4[r28]
ram:0008c864  st.b r0,0x5[r28]
ram:0008c868  mov r29,r10
ram:0008c86a  mov r10,r11
ram:0008c86c  zxh r11
ram:0008c86e  mov r11,r10
ram:0008c870  ld.w 0x18[sp],lp
ram:0008c874  ld.w 0x0[sp],r29
ram:0008c878  ld.w 0x4[sp],r28
ram:0008c87c  ld.w 0x8[sp],r27
ram:0008c880  ld.w 0xc[sp],r26
ram:0008c884  ld.w 0x10[sp],r25
ram:0008c888  ld.w 0x14[sp],r24
ram:0008c88c  addi 0x1c,sp,sp
ram:0008c890  jmp [lp]
*/
