// CFuBase_OnDisplayEvent @ ram:0008f51e  (1440 bytes)

/* Events: 0x80 selected, 0x82/0x83/0xA3 value, 0x90 cursor, 0xB0 list rows wanted, 0xBF menu entry
   opened, below 0x17 screen answer */

void CFuBase_OnDisplayEvent(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 == 0xbf) {
    (**(code **)(*(int *)(param_1 + 0x70) + 0x6c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x68) + param_1,*(undefined1 *)(param_2 + 3));
  }
  else if (bVar1 == 0x80) {
    if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4)))
    {
      if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
        (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                  ((int)*(short *)(**(int **)(param_1 + 100) + 0x18) + *(int *)(param_1 + 100),
                   *(undefined1 *)(param_2 + 3));
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x28) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3));
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
               *(undefined1 *)(param_2 + 3));
  }
  else if (bVar1 == 0x82) {
    if ((*(int *)(param_1 + 0x60) != 0) && ((uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4) < 8))
    {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x34))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x30) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,0,*(undefined1 *)(param_2 + 3),param_2,7)
      ;
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4);
  }
  else if (bVar1 == 0xa3) {
    if ((*(int *)(param_1 + 0x60) != 0) && ((uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4) < 8))
    {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x3c))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x38) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3),param_2,7);
    }
  }
  else if (bVar1 != 0x93) {
    if (bVar1 == 0xb0) {
      if (*(int *)(param_1 + 0x60) != 0) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x44))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x40) + *(int *)(param_1 + 0x60),
                   CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)),0,param_2,7);
      }
    }
    else if (bVar1 == 0x83) {
      if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4))
         ) {
        if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
          (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                    ((int)*(short *)(**(int **)(param_1 + 100) + 0x18) + *(int *)(param_1 + 100),
                     *(undefined1 *)(param_2 + 3));
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x34))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x30) + *(int *)(param_1 + 0x60),
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                   *(undefined1 *)(param_2 + 3),param_2,7);
      }
      (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3));
    }
    else if (bVar1 == 0x90) {
      if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4))
         ) {
        if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
          (**(code **)(**(int **)(param_1 + 100) + 0x3c))
                    ((int)*(short *)(**(int **)(param_1 + 100) + 0x38) + *(int *)(param_1 + 100),
                     *(undefined1 *)(param_2 + 3));
          (**(code **)(*(int *)(param_1 + 0x70) + 0x74))
                    (*(short *)(*(int *)(param_1 + 0x70) + 0x70) + param_1,
                     (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x4c))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x48) + *(int *)(param_1 + 0x60),
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
        (**(code **)(*(int *)(param_1 + 0x70) + 0x74))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x70) + param_1,
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
      }
    }
    else if (bVar1 < 0x17) {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x14))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x10) + param_1,
                 *(char *)(param_2 + 2) == '\x01');
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008f51e  addi -0x18,sp,sp
ram:0008f522  st.w lp,0x14[sp]
ram:0008f526  st.w r27,0x10[sp]
ram:0008f52a  st.w r28,0xc[sp]
ram:0008f52e  st.w r29,0x8[sp]
ram:0008f532  mov r6,r29
ram:0008f534  mov r7,r13
ram:0008f536  ld.bu 0x1[r13],r11
ram:0008f53a  mov r11,r17
ram:0008f53c  addi -0xbf,r17,r0
ram:0008f540  bne 0x0008f56a
ram:0008f542  ld.w 0x70[r29],r10
ram:0008f546  addi 0x68,r10,r10
ram:0008f54a  ld.h 0x0[r10],r15
ram:0008f54e  mov r15,r16
ram:0008f550  add r29,r16
ram:0008f552  mov r16,r6
ram:0008f554  ld.bu 0x3[r13],r14
ram:0008f558  mov r14,r7
ram:0008f55a  ld.w 0x4[r10],r13
ram:0008f55e  mov 0x8f566,lp
ram:0008f564  jmp [r13]
ram:0008f566  jr 0x0008faa8
ram:0008f56a  LAB_ram_0008f56a: mov r11,r12
ram:0008f56c  addi -0x80,r12,r0
ram:0008f570  be 0x0008f576
ram:0008f572  jr 0x0008f672
ram:0008f576  LAB_ram_0008f576: mov r13,r28
ram:0008f578  ld.w 0x60[r29],r11
ram:0008f57c  cmp r0,r11
ram:0008f57e  be 0x0008f5e2
ram:0008f580  ld.bu 0x2[r28],r10
ram:0008f584  andi 0xf0,r10,r17
ram:0008f588  mov r17,r16
ram:0008f58a  sar 0x4,r16
ram:0008f58c  cmp 0x8,r16
ram:0008f58e  bge 0x0008f5e2
ram:0008f590  ld.w 0x60[r29],r15
ram:0008f594  ld.w 0x0[r15],r27
ram:0008f598  addi 0x28,r27,r27
ram:0008f59c  ld.h 0x0[r27],r13
ram:0008f5a0  ld.w 0x60[r29],r12
ram:0008f5a4  mov r13,r14
ram:0008f5a6  add r12,r14
ram:0008f5a8  mov r14,r6
ram:0008f5aa  ld.bu 0x2[r28],r11
ram:0008f5ae  andi 0xf0,r11,r10
ram:0008f5b2  mov r10,r17
ram:0008f5b4  sar 0x4,r17
ram:0008f5b6  mov r17,r16
ram:0008f5b8  zxb r16
ram:0008f5ba  mov r16,r15
ram:0008f5bc  mov r15,r7
ram:0008f5be  ld.bu 0x2[r28],r14
ram:0008f5c2  andi 0xf,r14,r13
ram:0008f5c6  mov r13,r12
ram:0008f5c8  zxb r12
ram:0008f5ca  mov r12,r11
ram:0008f5cc  mov r11,r8
ram:0008f5ce  ld.bu 0x3[r28],r10
ram:0008f5d2  mov r10,r9
ram:0008f5d4  ld.w 0x4[r27],r17
ram:0008f5d8  mov 0x8f5e0,lp
ram:0008f5de  jmp [r17]
ram:0008f5e0  br 0x0008f626
ram:0008f5e2  LAB_ram_0008f5e2: ld.w 0x64[r29],r16
ram:0008f5e6  cmp r0,r16
ram:0008f5e8  be 0x0008f626
ram:0008f5ea  ld.bu 0x2[r28],r15
ram:0008f5ee  andi 0xf0,r15,r14
ram:0008f5f2  mov r14,r13
ram:0008f5f4  sar 0x4,r13
ram:0008f5f6  cmp 0x8,r13
ram:0008f5f8  bne 0x0008f626
ram:0008f5fa  ld.w 0x64[r29],r12
ram:0008f5fe  ld.w 0x0[r12],r12
ram:0008f602  addi 0x18,r12,r12
ram:0008f606  ld.w 0x64[r29],r11
ram:0008f60a  ld.h 0x0[r12],r17
ram:0008f60e  mov r17,r10
ram:0008f610  add r11,r10
ram:0008f612  mov r10,r6
ram:0008f614  ld.bu 0x3[r28],r16
ram:0008f618  mov r16,r7
ram:0008f61a  ld.w 0x4[r12],r15
ram:0008f61e  mov 0x8f626,lp
ram:0008f624  jmp [r15]
ram:0008f626  LAB_ram_0008f626: ld.w 0x70[r29],r27
ram:0008f62a  addi 0x58,r27,r27
ram:0008f62e  ld.h 0x0[r27],r13
ram:0008f632  mov r13,r14
ram:0008f634  add r29,r14
ram:0008f636  mov r14,r6
ram:0008f638  ld.bu 0x2[r28],r12
ram:0008f63c  andi 0xf0,r12,r11
ram:0008f640  mov r11,r10
ram:0008f642  sar 0x4,r10
ram:0008f644  mov r10,r17
ram:0008f646  zxb r17
ram:0008f648  mov r17,r16
ram:0008f64a  mov r16,r7
ram:0008f64c  ld.bu 0x2[r28],r15
ram:0008f650  andi 0xf,r15,r14
ram:0008f654  mov r14,r13
ram:0008f656  zxb r13
ram:0008f658  mov r13,r12
ram:0008f65a  mov r12,r8
ram:0008f65c  ld.bu 0x3[r28],r11
ram:0008f660  mov r11,r9
ram:0008f662  ld.w 0x4[r27],r10
ram:0008f666  mov 0x8f66e,lp
ram:0008f66c  jmp [r10]
ram:0008f66e  jr 0x0008faa8
ram:0008f672  LAB_ram_0008f672: mov r11,r17
ram:0008f674  addi -0x82,r17,r0
ram:0008f678  bne 0x0008f73a
ram:0008f67a  mov r13,r28
ram:0008f67c  ld.w 0x60[r29],r16
ram:0008f680  cmp r0,r16
ram:0008f682  be 0x0008f6e0
ram:0008f684  ld.bu 0x2[r28],r15
ram:0008f688  andi 0xf0,r15,r14
ram:0008f68c  mov r14,r13
ram:0008f68e  sar 0x4,r13
ram:0008f690  cmp 0x8,r13
ram:0008f692  bge 0x0008f6e0
ram:0008f694  ld.w 0x60[r29],r12
ram:0008f698  ld.w 0x0[r12],r27
ram:0008f69c  addi 0x30,r27,r27
ram:0008f6a0  ld.h 0x0[r27],r10
ram:0008f6a4  ld.w 0x60[r29],r17
ram:0008f6a8  mov r10,r11
ram:0008f6aa  add r17,r11
ram:0008f6ac  mov r11,r6
ram:0008f6ae  ld.bu 0x2[r28],r16
ram:0008f6b2  andi 0xf0,r16,r15
ram:0008f6b6  mov r15,r14
ram:0008f6b8  sar 0x4,r14
ram:0008f6ba  mov r14,r13
ram:0008f6bc  zxb r13
ram:0008f6be  mov r13,r12
ram:0008f6c0  mov r12,r7
ram:0008f6c2  ld.bu 0x3[r28],r11
ram:0008f6c6  mov r11,r9
ram:0008f6c8  st.w r28,0x0[sp]
ram:0008f6cc  mov 0x7,r10
ram:0008f6ce  st.w r10,0x4[sp]
ram:0008f6d2  mov 0x0,r8
ram:0008f6d4  ld.w 0x4[r27],r17
ram:0008f6d8  mov 0x8f6e0,lp
ram:0008f6de  jmp [r17]
ram:0008f6e0  LAB_ram_0008f6e0: ld.w 0x70[r29],r27
ram:0008f6e4  addi 0x58,r27,r27
ram:0008f6e8  ld.h 0x0[r27],r15
ram:0008f6ec  mov r15,r16
ram:0008f6ee  add r29,r16
ram:0008f6f0  mov r16,r6
ram:0008f6f2  ld.bu 0x2[r28],r14
ram:0008f6f6  andi 0xf0,r14,r13
ram:0008f6fa  mov r13,r12
ram:0008f6fc  sar 0x4,r12
ram:0008f6fe  mov r12,r11
ram:0008f700  zxb r11
ram:0008f702  mov r11,r10
ram:0008f704  mov r10,r7
ram:0008f706  ld.bu 0x2[r28],r17
ram:0008f70a  andi 0xf,r17,r16
ram:0008f70e  mov r16,r15
ram:0008f710  zxb r15
ram:0008f712  mov r15,r14
ram:0008f714  mov r14,r8
ram:0008f716  ld.bu 0x2[r28],r13
ram:0008f71a  andi 0xf0,r13,r12
ram:0008f71e  mov r12,r11
ram:0008f720  sar 0x4,r11
ram:0008f722  mov r11,r10
ram:0008f724  zxb r10
ram:0008f726  mov r10,r17
ram:0008f728  mov r17,r9
ram:0008f72a  ld.w 0x4[r27],r16
ram:0008f72e  mov 0x8f736,lp
ram:0008f734  jmp [r16]
ram:0008f736  jr 0x0008faa8
ram:0008f73a  LAB_ram_0008f73a: mov r11,r15
ram:0008f73c  addi -0xa3,r15,r0
ram:0008f740  bne 0x0008f7c2
ram:0008f742  mov r13,r28
ram:0008f744  ld.w 0x60[r29],r14
ram:0008f748  cmp r0,r14
ram:0008f74a  bne 0x0008f750
ram:0008f74c  jr 0x0008faa8
ram:0008f750  LAB_ram_0008f750: ld.bu 0x2[r28],r13
ram:0008f754  andi 0xf0,r13,r12
ram:0008f758  mov r12,r11
ram:0008f75a  sar 0x4,r11
ram:0008f75c  cmp 0x8,r11
ram:0008f75e  blt 0x0008f764
ram:0008f760  jr 0x0008faa8
ram:0008f764  LAB_ram_0008f764: ld.w 0x60[r29],r10
ram:0008f768  ld.w 0x0[r10],r27
ram:0008f76c  addi 0x38,r27,r27
ram:0008f770  ld.h 0x0[r27],r16
ram:0008f774  ld.w 0x60[r29],r15
ram:0008f778  mov r16,r17
ram:0008f77a  add r15,r17
ram:0008f77c  mov r17,r6
ram:0008f77e  ld.bu 0x2[r28],r14
ram:0008f782  andi 0xf0,r14,r13
ram:0008f786  mov r13,r12
ram:0008f788  sar 0x4,r12
ram:0008f78a  mov r12,r11
ram:0008f78c  zxb r11
ram:0008f78e  mov r11,r10
ram:0008f790  mov r10,r7
ram:0008f792  ld.bu 0x2[r28],r17
ram:0008f796  andi 0xf,r17,r16
ram:0008f79a  mov r16,r15
ram:0008f79c  zxb r15
ram:0008f79e  mov r15,r14
ram:0008f7a0  mov r14,r8
ram:0008f7a2  ld.bu 0x3[r28],r13
ram:0008f7a6  mov r13,r9
ram:0008f7a8  st.w r28,0x0[sp]
ram:0008f7ac  mov 0x7,r12
ram:0008f7ae  st.w r12,0x4[sp]
ram:0008f7b2  ld.w 0x4[r27],r11
ram:0008f7b6  mov 0x8f7be,lp
ram:0008f7bc  jmp [r11]
ram:0008f7be  jr 0x0008faa8
ram:0008f7c2  LAB_ram_0008f7c2: mov r11,r10
ram:0008f7c4  addi -0x93,r10,r0
ram:0008f7c8  bne 0x0008f7ce
ram:0008f7ca  jr 0x0008faa8
ram:0008f7ce  LAB_ram_0008f7ce: mov r11,r17
ram:0008f7d0  addi -0xb0,r17,r0
ram:0008f7d4  bne 0x0008f844
ram:0008f7d6  mov r13,r27
ram:0008f7d8  ld.w 0x60[r29],r16
ram:0008f7dc  cmp r0,r16
ram:0008f7de  bne 0x0008f7e4
ram:0008f7e0  jr 0x0008faa8
ram:0008f7e4  LAB_ram_0008f7e4: ld.w 0x60[r29],r15
ram:0008f7e8  ld.w 0x0[r15],r28
ram:0008f7ec  addi 0x40,r28,r28
ram:0008f7f0  ld.h 0x0[r28],r13
ram:0008f7f4  ld.w 0x60[r29],r12
ram:0008f7f8  mov r13,r14
ram:0008f7fa  add r12,r14
ram:0008f7fc  mov r14,r6
ram:0008f7fe  ld.bu 0x2[r27],r11
ram:0008f802  mov r11,r10
ram:0008f804  mov r10,r17
ram:0008f806  shl 0x8,r17
ram:0008f808  movea 0x2,r27,r15
ram:0008f80c  addi 0x1,r15,r16
ram:0008f810  ld.bu 0x0[r16],r14
ram:0008f814  andi 0xff,r14,r13
ram:0008f818  mov r13,r12
ram:0008f81a  zxh r12
ram:0008f81c  mov r12,r11
ram:0008f81e  mov r11,r10
ram:0008f820  or r17,r10
ram:0008f822  mov r10,r16
ram:0008f824  zxh r16
ram:0008f826  mov r16,r15
ram:0008f828  mov r15,r7
ram:0008f82a  mov r27,r9
ram:0008f82c  mov 0x7,r14
ram:0008f82e  st.w r14,0x0[sp]
ram:0008f832  mov 0x0,r8
ram:0008f834  ld.w 0x4[r28],r13
ram:0008f838  mov 0x8f840,lp
ram:0008f83e  jmp [r13]
ram:0008f840  jr 0x0008faa8
ram:0008f844  LAB_ram_0008f844: mov r11,r12
ram:0008f846  addi -0x83,r12,r0
ram:0008f84a  be 0x0008f850
ram:0008f84c  jr 0x0008f956
ram:0008f850  LAB_ram_0008f850: mov r13,r28
ram:0008f852  ld.w 0x60[r29],r11
ram:0008f856  cmp r0,r11
ram:0008f858  be 0x0008f8c6
ram:0008f85a  ld.bu 0x2[r28],r10
ram:0008f85e  andi 0xf0,r10,r17
ram:0008f862  mov r17,r16
ram:0008f864  sar 0x4,r16
ram:0008f866  cmp 0x8,r16
ram:0008f868  bge 0x0008f8c6
ram:0008f86a  ld.w 0x60[r29],r15
ram:0008f86e  ld.w 0x0[r15],r27
ram:0008f872  addi 0x30,r27,r27
ram:0008f876  ld.h 0x0[r27],r13
ram:0008f87a  ld.w 0x60[r29],r12
ram:0008f87e  mov r13,r14
ram:0008f880  add r12,r14
ram:0008f882  mov r14,r6
ram:0008f884  ld.bu 0x2[r28],r11
ram:0008f888  andi 0xf0,r11,r10
ram:0008f88c  mov r10,r17
ram:0008f88e  sar 0x4,r17
ram:0008f890  mov r17,r16
ram:0008f892  zxb r16
ram:0008f894  mov r16,r15
ram:0008f896  mov r15,r7
ram:0008f898  ld.bu 0x2[r28],r14
ram:0008f89c  andi 0xf,r14,r13
ram:0008f8a0  mov r13,r12
ram:0008f8a2  zxb r12
ram:0008f8a4  mov r12,r11
ram:0008f8a6  mov r11,r8
ram:0008f8a8  ld.bu 0x3[r28],r10
ram:0008f8ac  mov r10,r9
ram:0008f8ae  st.w r28,0x0[sp]
ram:0008f8b2  mov 0x7,r17
ram:0008f8b4  st.w r17,0x4[sp]
ram:0008f8b8  ld.w 0x4[r27],r16
ram:0008f8bc  mov 0x8f8c4,lp
ram:0008f8c2  jmp [r16]
ram:0008f8c4  br 0x0008f90a
ram:0008f8c6  LAB_ram_0008f8c6: ld.w 0x64[r29],r15
ram:0008f8ca  cmp r0,r15
ram:0008f8cc  be 0x0008f90a
ram:0008f8ce  ld.bu 0x2[r28],r14
ram:0008f8d2  andi 0xf0,r14,r13
ram:0008f8d6  mov r13,r12
ram:0008f8d8  sar 0x4,r12
ram:0008f8da  cmp 0x8,r12
ram:0008f8dc  bne 0x0008f90a
ram:0008f8de  ld.w 0x64[r29],r11
ram:0008f8e2  ld.w 0x0[r11],r11
ram:0008f8e6  addi 0x18,r11,r11
ram:0008f8ea  ld.w 0x64[r29],r10
ram:0008f8ee  ld.h 0x0[r11],r16
ram:0008f8f2  mov r16,r17
ram:0008f8f4  add r10,r17
ram:0008f8f6  mov r17,r6
ram:0008f8f8  ld.bu 0x3[r28],r15
ram:0008f8fc  mov r15,r7
ram:0008f8fe  ld.w 0x4[r11],r14
ram:0008f902  mov 0x8f90a,lp
ram:0008f908  jmp [r14]
ram:0008f90a  LAB_ram_0008f90a: ld.w 0x70[r29],r27
ram:0008f90e  addi 0x58,r27,r27
ram:0008f912  ld.h 0x0[r27],r12
ram:0008f916  mov r12,r13
ram:0008f918  add r29,r13
ram:0008f91a  mov r13,r6
ram:0008f91c  ld.bu 0x2[r28],r11
ram:0008f920  andi 0xf0,r11,r10
ram:0008f924  mov r10,r17
ram:0008f926  sar 0x4,r17
ram:0008f928  mov r17,r16
ram:0008f92a  zxb r16
ram:0008f92c  mov r16,r15
ram:0008f92e  mov r15,r7
ram:0008f930  ld.bu 0x2[r28],r14
ram:0008f934  andi 0xf,r14,r13
ram:0008f938  mov r13,r12
ram:0008f93a  zxb r12
ram:0008f93c  mov r12,r11
ram:0008f93e  mov r11,r8
ram:0008f940  ld.bu 0x3[r28],r10
ram:0008f944  mov r10,r9
ram:0008f946  ld.w 0x4[r27],r17
ram:0008f94a  mov 0x8f952,lp
ram:0008f950  jmp [r17]
ram:0008f952  jr 0x0008faa8
ram:0008f956  LAB_ram_0008f956: mov r11,r16
ram:0008f958  addi -0x90,r16,r0
ram:0008f95c  be 0x0008f962
ram:0008f95e  jr 0x0008fa74
ram:0008f962  LAB_ram_0008f962: mov r13,r28
ram:0008f964  ld.w 0x60[r29],r15
ram:0008f968  cmp r0,r15
ram:0008f96a  be 0x0008f9f6
ram:0008f96c  ld.bu 0x2[r28],r14
ram:0008f970  andi 0xf0,r14,r13
ram:0008f974  mov r13,r12
ram:0008f976  sar 0x4,r12
ram:0008f978  cmp 0x8,r12
ram:0008f97a  bge 0x0008f9f6
ram:0008f97c  ld.w 0x60[r29],r11
ram:0008f980  ld.w 0x0[r11],r9
ram:0008f984  addi 0x48,r9,r9
ram:0008f988  ld.h 0x0[r9],r17
ram:0008f98c  ld.w 0x60[r29],r16
ram:0008f990  mov r17,r10
ram:0008f992  add r16,r10
ram:0008f994  mov r10,r6
ram:0008f996  ld.bu 0x2[r28],r15
ram:0008f99a  andi 0xf0,r15,r14
ram:0008f99e  mov r14,r13
ram:0008f9a0  sar 0x4,r13
ram:0008f9a2  mov r13,r12
ram:0008f9a4  zxb r12
ram:0008f9a6  mov r12,r11
ram:0008f9a8  mov r11,r7
ram:0008f9aa  ld.bu 0x3[r28],r10
ram:0008f9ae  mov r10,r8
ram:0008f9b0  ld.w 0x4[r9],r17
ram:0008f9b4  mov 0x8f9bc,lp
ram:0008f9ba  jmp [r17]
ram:0008f9bc  ld.w 0x70[r29],r9
ram:0008f9c0  addi 0x70,r9,r9
ram:0008f9c4  ld.h 0x0[r9],r15
ram:0008f9c8  mov r15,r16
ram:0008f9ca  add r29,r16
ram:0008f9cc  mov r16,r6
ram:0008f9ce  ld.bu 0x2[r28],r14
ram:0008f9d2  andi 0xf0,r14,r13
ram:0008f9d6  mov r13,r12
ram:0008f9d8  sar 0x4,r12
ram:0008f9da  mov r12,r11
ram:0008f9dc  zxb r11
ram:0008f9de  mov r11,r10
ram:0008f9e0  mov r10,r7
ram:0008f9e2  ld.bu 0x3[r28],r17
ram:0008f9e6  mov r17,r8
ram:0008f9e8  ld.w 0x4[r9],r16
ram:0008f9ec  mov 0x8f9f4,lp
ram:0008f9f2  jmp [r16]
ram:0008f9f4  br 0x0008faa8
ram:0008f9f6  LAB_ram_0008f9f6: ld.w 0x64[r29],r15
ram:0008f9fa  cmp r0,r15
ram:0008f9fc  be 0x0008faa8
ram:0008f9fe  ld.bu 0x2[r28],r14
ram:0008fa02  andi 0xf0,r14,r13
ram:0008fa06  mov r13,r12
ram:0008fa08  sar 0x4,r12
ram:0008fa0a  cmp 0x8,r12
ram:0008fa0c  bne 0x0008faa8
ram:0008fa0e  ld.w 0x64[r29],r11
ram:0008fa12  ld.w 0x0[r11],r9
ram:0008fa16  addi 0x38,r9,r9
ram:0008fa1a  ld.h 0x0[r9],r17
ram:0008fa1e  ld.w 0x64[r29],r16
ram:0008fa22  mov r17,r10
ram:0008fa24  add r16,r10
ram:0008fa26  mov r10,r6
ram:0008fa28  ld.bu 0x3[r28],r15
ram:0008fa2c  mov r15,r7
ram:0008fa2e  ld.w 0x4[r9],r14
ram:0008fa32  mov 0x8fa3a,lp
ram:0008fa38  jmp [r14]
ram:0008fa3a  ld.w 0x70[r29],r9
ram:0008fa3e  addi 0x70,r9,r9
ram:0008fa42  ld.h 0x0[r9],r12
ram:0008fa46  mov r12,r13
ram:0008fa48  add r29,r13
ram:0008fa4a  mov r13,r6
ram:0008fa4c  ld.bu 0x2[r28],r11
ram:0008fa50  andi 0xf0,r11,r10
ram:0008fa54  mov r10,r17
ram:0008fa56  sar 0x4,r17
ram:0008fa58  mov r17,r16
ram:0008fa5a  zxb r16
ram:0008fa5c  mov r16,r15
ram:0008fa5e  mov r15,r7
ram:0008fa60  ld.bu 0x3[r28],r14
ram:0008fa64  mov r14,r8
ram:0008fa66  ld.w 0x4[r9],r13
ram:0008fa6a  mov 0x8fa72,lp
ram:0008fa70  jmp [r13]
ram:0008fa72  br 0x0008faa8
ram:0008fa74  LAB_ram_0008fa74: mov r11,r12
ram:0008fa76  addi -0x17,r12,r0
ram:0008fa7a  bc 0x0008faa8
ram:0008fa7c  ld.w 0x70[r29],r12
ram:0008fa80  addi 0x10,r12,r12
ram:0008fa84  ld.h 0x0[r12],r10
ram:0008fa88  mov r10,r11
ram:0008fa8a  add r29,r11
ram:0008fa8c  mov r11,r6
ram:0008fa8e  ld.bu 0x2[r13],r17
ram:0008fa92  cmp 0x1,r17
ram:0008fa94  setfe r10
ram:0008fa98  mov r10,r16
ram:0008fa9a  mov r16,r7
ram:0008fa9c  ld.w 0x4[r12],r15
ram:0008faa0  mov 0x8faa8,lp
ram:0008faa6  jmp [r15]
ram:0008faa8  LAB_ram_0008faa8: ld.w 0x14[sp],lp
ram:0008faac  ld.w 0x8[sp],r29
ram:0008fab0  ld.w 0xc[sp],r28
ram:0008fab4  ld.w 0x10[sp],r27
ram:0008fab8  addi 0x18,sp,sp
ram:0008fabc  jmp [lp]
*/
