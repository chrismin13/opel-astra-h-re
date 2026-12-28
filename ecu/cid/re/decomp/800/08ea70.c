// CFuBase_OnDisplayEvent @ ram:0008ea70  (1440 bytes)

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
ram:0008ea70  addi -0x18,sp,sp
ram:0008ea74  st.w lp,0x14[sp]
ram:0008ea78  st.w r27,0x10[sp]
ram:0008ea7c  st.w r28,0xc[sp]
ram:0008ea80  st.w r29,0x8[sp]
ram:0008ea84  mov r6,r29
ram:0008ea86  mov r7,r13
ram:0008ea88  ld.bu 0x1[r13],r11
ram:0008ea8c  mov r11,r17
ram:0008ea8e  addi -0xbf,r17,r0
ram:0008ea92  bne 0x0008eabc
ram:0008ea94  ld.w 0x70[r29],r10
ram:0008ea98  addi 0x68,r10,r10
ram:0008ea9c  ld.h 0x0[r10],r15
ram:0008eaa0  mov r15,r16
ram:0008eaa2  add r29,r16
ram:0008eaa4  mov r16,r6
ram:0008eaa6  ld.bu 0x3[r13],r14
ram:0008eaaa  mov r14,r7
ram:0008eaac  ld.w 0x4[r10],r13
ram:0008eab0  mov 0x8eab8,lp
ram:0008eab6  jmp [r13]
ram:0008eab8  jr 0x0008effa
ram:0008eabc  LAB_ram_0008eabc: mov r11,r12
ram:0008eabe  addi -0x80,r12,r0
ram:0008eac2  be 0x0008eac8
ram:0008eac4  jr 0x0008ebc4
ram:0008eac8  LAB_ram_0008eac8: mov r13,r28
ram:0008eaca  ld.w 0x60[r29],r11
ram:0008eace  cmp r0,r11
ram:0008ead0  be 0x0008eb34
ram:0008ead2  ld.bu 0x2[r28],r10
ram:0008ead6  andi 0xf0,r10,r17
ram:0008eada  mov r17,r16
ram:0008eadc  sar 0x4,r16
ram:0008eade  cmp 0x8,r16
ram:0008eae0  bge 0x0008eb34
ram:0008eae2  ld.w 0x60[r29],r15
ram:0008eae6  ld.w 0x0[r15],r27
ram:0008eaea  addi 0x28,r27,r27
ram:0008eaee  ld.h 0x0[r27],r13
ram:0008eaf2  ld.w 0x60[r29],r12
ram:0008eaf6  mov r13,r14
ram:0008eaf8  add r12,r14
ram:0008eafa  mov r14,r6
ram:0008eafc  ld.bu 0x2[r28],r11
ram:0008eb00  andi 0xf0,r11,r10
ram:0008eb04  mov r10,r17
ram:0008eb06  sar 0x4,r17
ram:0008eb08  mov r17,r16
ram:0008eb0a  zxb r16
ram:0008eb0c  mov r16,r15
ram:0008eb0e  mov r15,r7
ram:0008eb10  ld.bu 0x2[r28],r14
ram:0008eb14  andi 0xf,r14,r13
ram:0008eb18  mov r13,r12
ram:0008eb1a  zxb r12
ram:0008eb1c  mov r12,r11
ram:0008eb1e  mov r11,r8
ram:0008eb20  ld.bu 0x3[r28],r10
ram:0008eb24  mov r10,r9
ram:0008eb26  ld.w 0x4[r27],r17
ram:0008eb2a  mov 0x8eb32,lp
ram:0008eb30  jmp [r17]
ram:0008eb32  br 0x0008eb78
ram:0008eb34  LAB_ram_0008eb34: ld.w 0x64[r29],r16
ram:0008eb38  cmp r0,r16
ram:0008eb3a  be 0x0008eb78
ram:0008eb3c  ld.bu 0x2[r28],r15
ram:0008eb40  andi 0xf0,r15,r14
ram:0008eb44  mov r14,r13
ram:0008eb46  sar 0x4,r13
ram:0008eb48  cmp 0x8,r13
ram:0008eb4a  bne 0x0008eb78
ram:0008eb4c  ld.w 0x64[r29],r12
ram:0008eb50  ld.w 0x0[r12],r12
ram:0008eb54  addi 0x18,r12,r12
ram:0008eb58  ld.w 0x64[r29],r11
ram:0008eb5c  ld.h 0x0[r12],r17
ram:0008eb60  mov r17,r10
ram:0008eb62  add r11,r10
ram:0008eb64  mov r10,r6
ram:0008eb66  ld.bu 0x3[r28],r16
ram:0008eb6a  mov r16,r7
ram:0008eb6c  ld.w 0x4[r12],r15
ram:0008eb70  mov 0x8eb78,lp
ram:0008eb76  jmp [r15]
ram:0008eb78  LAB_ram_0008eb78: ld.w 0x70[r29],r27
ram:0008eb7c  addi 0x58,r27,r27
ram:0008eb80  ld.h 0x0[r27],r13
ram:0008eb84  mov r13,r14
ram:0008eb86  add r29,r14
ram:0008eb88  mov r14,r6
ram:0008eb8a  ld.bu 0x2[r28],r12
ram:0008eb8e  andi 0xf0,r12,r11
ram:0008eb92  mov r11,r10
ram:0008eb94  sar 0x4,r10
ram:0008eb96  mov r10,r17
ram:0008eb98  zxb r17
ram:0008eb9a  mov r17,r16
ram:0008eb9c  mov r16,r7
ram:0008eb9e  ld.bu 0x2[r28],r15
ram:0008eba2  andi 0xf,r15,r14
ram:0008eba6  mov r14,r13
ram:0008eba8  zxb r13
ram:0008ebaa  mov r13,r12
ram:0008ebac  mov r12,r8
ram:0008ebae  ld.bu 0x3[r28],r11
ram:0008ebb2  mov r11,r9
ram:0008ebb4  ld.w 0x4[r27],r10
ram:0008ebb8  mov 0x8ebc0,lp
ram:0008ebbe  jmp [r10]
ram:0008ebc0  jr 0x0008effa
ram:0008ebc4  LAB_ram_0008ebc4: mov r11,r17
ram:0008ebc6  addi -0x82,r17,r0
ram:0008ebca  bne 0x0008ec8c
ram:0008ebcc  mov r13,r28
ram:0008ebce  ld.w 0x60[r29],r16
ram:0008ebd2  cmp r0,r16
ram:0008ebd4  be 0x0008ec32
ram:0008ebd6  ld.bu 0x2[r28],r15
ram:0008ebda  andi 0xf0,r15,r14
ram:0008ebde  mov r14,r13
ram:0008ebe0  sar 0x4,r13
ram:0008ebe2  cmp 0x8,r13
ram:0008ebe4  bge 0x0008ec32
ram:0008ebe6  ld.w 0x60[r29],r12
ram:0008ebea  ld.w 0x0[r12],r27
ram:0008ebee  addi 0x30,r27,r27
ram:0008ebf2  ld.h 0x0[r27],r10
ram:0008ebf6  ld.w 0x60[r29],r17
ram:0008ebfa  mov r10,r11
ram:0008ebfc  add r17,r11
ram:0008ebfe  mov r11,r6
ram:0008ec00  ld.bu 0x2[r28],r16
ram:0008ec04  andi 0xf0,r16,r15
ram:0008ec08  mov r15,r14
ram:0008ec0a  sar 0x4,r14
ram:0008ec0c  mov r14,r13
ram:0008ec0e  zxb r13
ram:0008ec10  mov r13,r12
ram:0008ec12  mov r12,r7
ram:0008ec14  ld.bu 0x3[r28],r11
ram:0008ec18  mov r11,r9
ram:0008ec1a  st.w r28,0x0[sp]
ram:0008ec1e  mov 0x7,r10
ram:0008ec20  st.w r10,0x4[sp]
ram:0008ec24  mov 0x0,r8
ram:0008ec26  ld.w 0x4[r27],r17
ram:0008ec2a  mov 0x8ec32,lp
ram:0008ec30  jmp [r17]
ram:0008ec32  LAB_ram_0008ec32: ld.w 0x70[r29],r27
ram:0008ec36  addi 0x58,r27,r27
ram:0008ec3a  ld.h 0x0[r27],r15
ram:0008ec3e  mov r15,r16
ram:0008ec40  add r29,r16
ram:0008ec42  mov r16,r6
ram:0008ec44  ld.bu 0x2[r28],r14
ram:0008ec48  andi 0xf0,r14,r13
ram:0008ec4c  mov r13,r12
ram:0008ec4e  sar 0x4,r12
ram:0008ec50  mov r12,r11
ram:0008ec52  zxb r11
ram:0008ec54  mov r11,r10
ram:0008ec56  mov r10,r7
ram:0008ec58  ld.bu 0x2[r28],r17
ram:0008ec5c  andi 0xf,r17,r16
ram:0008ec60  mov r16,r15
ram:0008ec62  zxb r15
ram:0008ec64  mov r15,r14
ram:0008ec66  mov r14,r8
ram:0008ec68  ld.bu 0x2[r28],r13
ram:0008ec6c  andi 0xf0,r13,r12
ram:0008ec70  mov r12,r11
ram:0008ec72  sar 0x4,r11
ram:0008ec74  mov r11,r10
ram:0008ec76  zxb r10
ram:0008ec78  mov r10,r17
ram:0008ec7a  mov r17,r9
ram:0008ec7c  ld.w 0x4[r27],r16
ram:0008ec80  mov 0x8ec88,lp
ram:0008ec86  jmp [r16]
ram:0008ec88  jr 0x0008effa
ram:0008ec8c  LAB_ram_0008ec8c: mov r11,r15
ram:0008ec8e  addi -0xa3,r15,r0
ram:0008ec92  bne 0x0008ed14
ram:0008ec94  mov r13,r28
ram:0008ec96  ld.w 0x60[r29],r14
ram:0008ec9a  cmp r0,r14
ram:0008ec9c  bne 0x0008eca2
ram:0008ec9e  jr 0x0008effa
ram:0008eca2  LAB_ram_0008eca2: ld.bu 0x2[r28],r13
ram:0008eca6  andi 0xf0,r13,r12
ram:0008ecaa  mov r12,r11
ram:0008ecac  sar 0x4,r11
ram:0008ecae  cmp 0x8,r11
ram:0008ecb0  blt 0x0008ecb6
ram:0008ecb2  jr 0x0008effa
ram:0008ecb6  LAB_ram_0008ecb6: ld.w 0x60[r29],r10
ram:0008ecba  ld.w 0x0[r10],r27
ram:0008ecbe  addi 0x38,r27,r27
ram:0008ecc2  ld.h 0x0[r27],r16
ram:0008ecc6  ld.w 0x60[r29],r15
ram:0008ecca  mov r16,r17
ram:0008eccc  add r15,r17
ram:0008ecce  mov r17,r6
ram:0008ecd0  ld.bu 0x2[r28],r14
ram:0008ecd4  andi 0xf0,r14,r13
ram:0008ecd8  mov r13,r12
ram:0008ecda  sar 0x4,r12
ram:0008ecdc  mov r12,r11
ram:0008ecde  zxb r11
ram:0008ece0  mov r11,r10
ram:0008ece2  mov r10,r7
ram:0008ece4  ld.bu 0x2[r28],r17
ram:0008ece8  andi 0xf,r17,r16
ram:0008ecec  mov r16,r15
ram:0008ecee  zxb r15
ram:0008ecf0  mov r15,r14
ram:0008ecf2  mov r14,r8
ram:0008ecf4  ld.bu 0x3[r28],r13
ram:0008ecf8  mov r13,r9
ram:0008ecfa  st.w r28,0x0[sp]
ram:0008ecfe  mov 0x7,r12
ram:0008ed00  st.w r12,0x4[sp]
ram:0008ed04  ld.w 0x4[r27],r11
ram:0008ed08  mov 0x8ed10,lp
ram:0008ed0e  jmp [r11]
ram:0008ed10  jr 0x0008effa
ram:0008ed14  LAB_ram_0008ed14: mov r11,r10
ram:0008ed16  addi -0x93,r10,r0
ram:0008ed1a  bne 0x0008ed20
ram:0008ed1c  jr 0x0008effa
ram:0008ed20  LAB_ram_0008ed20: mov r11,r17
ram:0008ed22  addi -0xb0,r17,r0
ram:0008ed26  bne 0x0008ed96
ram:0008ed28  mov r13,r27
ram:0008ed2a  ld.w 0x60[r29],r16
ram:0008ed2e  cmp r0,r16
ram:0008ed30  bne 0x0008ed36
ram:0008ed32  jr 0x0008effa
ram:0008ed36  LAB_ram_0008ed36: ld.w 0x60[r29],r15
ram:0008ed3a  ld.w 0x0[r15],r28
ram:0008ed3e  addi 0x40,r28,r28
ram:0008ed42  ld.h 0x0[r28],r13
ram:0008ed46  ld.w 0x60[r29],r12
ram:0008ed4a  mov r13,r14
ram:0008ed4c  add r12,r14
ram:0008ed4e  mov r14,r6
ram:0008ed50  ld.bu 0x2[r27],r11
ram:0008ed54  mov r11,r10
ram:0008ed56  mov r10,r17
ram:0008ed58  shl 0x8,r17
ram:0008ed5a  movea 0x2,r27,r15
ram:0008ed5e  addi 0x1,r15,r16
ram:0008ed62  ld.bu 0x0[r16],r14
ram:0008ed66  andi 0xff,r14,r13
ram:0008ed6a  mov r13,r12
ram:0008ed6c  zxh r12
ram:0008ed6e  mov r12,r11
ram:0008ed70  mov r11,r10
ram:0008ed72  or r17,r10
ram:0008ed74  mov r10,r16
ram:0008ed76  zxh r16
ram:0008ed78  mov r16,r15
ram:0008ed7a  mov r15,r7
ram:0008ed7c  mov r27,r9
ram:0008ed7e  mov 0x7,r14
ram:0008ed80  st.w r14,0x0[sp]
ram:0008ed84  mov 0x0,r8
ram:0008ed86  ld.w 0x4[r28],r13
ram:0008ed8a  mov 0x8ed92,lp
ram:0008ed90  jmp [r13]
ram:0008ed92  jr 0x0008effa
ram:0008ed96  LAB_ram_0008ed96: mov r11,r12
ram:0008ed98  addi -0x83,r12,r0
ram:0008ed9c  be 0x0008eda2
ram:0008ed9e  jr 0x0008eea8
ram:0008eda2  LAB_ram_0008eda2: mov r13,r28
ram:0008eda4  ld.w 0x60[r29],r11
ram:0008eda8  cmp r0,r11
ram:0008edaa  be 0x0008ee18
ram:0008edac  ld.bu 0x2[r28],r10
ram:0008edb0  andi 0xf0,r10,r17
ram:0008edb4  mov r17,r16
ram:0008edb6  sar 0x4,r16
ram:0008edb8  cmp 0x8,r16
ram:0008edba  bge 0x0008ee18
ram:0008edbc  ld.w 0x60[r29],r15
ram:0008edc0  ld.w 0x0[r15],r27
ram:0008edc4  addi 0x30,r27,r27
ram:0008edc8  ld.h 0x0[r27],r13
ram:0008edcc  ld.w 0x60[r29],r12
ram:0008edd0  mov r13,r14
ram:0008edd2  add r12,r14
ram:0008edd4  mov r14,r6
ram:0008edd6  ld.bu 0x2[r28],r11
ram:0008edda  andi 0xf0,r11,r10
ram:0008edde  mov r10,r17
ram:0008ede0  sar 0x4,r17
ram:0008ede2  mov r17,r16
ram:0008ede4  zxb r16
ram:0008ede6  mov r16,r15
ram:0008ede8  mov r15,r7
ram:0008edea  ld.bu 0x2[r28],r14
ram:0008edee  andi 0xf,r14,r13
ram:0008edf2  mov r13,r12
ram:0008edf4  zxb r12
ram:0008edf6  mov r12,r11
ram:0008edf8  mov r11,r8
ram:0008edfa  ld.bu 0x3[r28],r10
ram:0008edfe  mov r10,r9
ram:0008ee00  st.w r28,0x0[sp]
ram:0008ee04  mov 0x7,r17
ram:0008ee06  st.w r17,0x4[sp]
ram:0008ee0a  ld.w 0x4[r27],r16
ram:0008ee0e  mov 0x8ee16,lp
ram:0008ee14  jmp [r16]
ram:0008ee16  br 0x0008ee5c
ram:0008ee18  LAB_ram_0008ee18: ld.w 0x64[r29],r15
ram:0008ee1c  cmp r0,r15
ram:0008ee1e  be 0x0008ee5c
ram:0008ee20  ld.bu 0x2[r28],r14
ram:0008ee24  andi 0xf0,r14,r13
ram:0008ee28  mov r13,r12
ram:0008ee2a  sar 0x4,r12
ram:0008ee2c  cmp 0x8,r12
ram:0008ee2e  bne 0x0008ee5c
ram:0008ee30  ld.w 0x64[r29],r11
ram:0008ee34  ld.w 0x0[r11],r11
ram:0008ee38  addi 0x18,r11,r11
ram:0008ee3c  ld.w 0x64[r29],r10
ram:0008ee40  ld.h 0x0[r11],r16
ram:0008ee44  mov r16,r17
ram:0008ee46  add r10,r17
ram:0008ee48  mov r17,r6
ram:0008ee4a  ld.bu 0x3[r28],r15
ram:0008ee4e  mov r15,r7
ram:0008ee50  ld.w 0x4[r11],r14
ram:0008ee54  mov 0x8ee5c,lp
ram:0008ee5a  jmp [r14]
ram:0008ee5c  LAB_ram_0008ee5c: ld.w 0x70[r29],r27
ram:0008ee60  addi 0x58,r27,r27
ram:0008ee64  ld.h 0x0[r27],r12
ram:0008ee68  mov r12,r13
ram:0008ee6a  add r29,r13
ram:0008ee6c  mov r13,r6
ram:0008ee6e  ld.bu 0x2[r28],r11
ram:0008ee72  andi 0xf0,r11,r10
ram:0008ee76  mov r10,r17
ram:0008ee78  sar 0x4,r17
ram:0008ee7a  mov r17,r16
ram:0008ee7c  zxb r16
ram:0008ee7e  mov r16,r15
ram:0008ee80  mov r15,r7
ram:0008ee82  ld.bu 0x2[r28],r14
ram:0008ee86  andi 0xf,r14,r13
ram:0008ee8a  mov r13,r12
ram:0008ee8c  zxb r12
ram:0008ee8e  mov r12,r11
ram:0008ee90  mov r11,r8
ram:0008ee92  ld.bu 0x3[r28],r10
ram:0008ee96  mov r10,r9
ram:0008ee98  ld.w 0x4[r27],r17
ram:0008ee9c  mov 0x8eea4,lp
ram:0008eea2  jmp [r17]
ram:0008eea4  jr 0x0008effa
ram:0008eea8  LAB_ram_0008eea8: mov r11,r16
ram:0008eeaa  addi -0x90,r16,r0
ram:0008eeae  be 0x0008eeb4
ram:0008eeb0  jr 0x0008efc6
ram:0008eeb4  LAB_ram_0008eeb4: mov r13,r28
ram:0008eeb6  ld.w 0x60[r29],r15
ram:0008eeba  cmp r0,r15
ram:0008eebc  be 0x0008ef48
ram:0008eebe  ld.bu 0x2[r28],r14
ram:0008eec2  andi 0xf0,r14,r13
ram:0008eec6  mov r13,r12
ram:0008eec8  sar 0x4,r12
ram:0008eeca  cmp 0x8,r12
ram:0008eecc  bge 0x0008ef48
ram:0008eece  ld.w 0x60[r29],r11
ram:0008eed2  ld.w 0x0[r11],r9
ram:0008eed6  addi 0x48,r9,r9
ram:0008eeda  ld.h 0x0[r9],r17
ram:0008eede  ld.w 0x60[r29],r16
ram:0008eee2  mov r17,r10
ram:0008eee4  add r16,r10
ram:0008eee6  mov r10,r6
ram:0008eee8  ld.bu 0x2[r28],r15
ram:0008eeec  andi 0xf0,r15,r14
ram:0008eef0  mov r14,r13
ram:0008eef2  sar 0x4,r13
ram:0008eef4  mov r13,r12
ram:0008eef6  zxb r12
ram:0008eef8  mov r12,r11
ram:0008eefa  mov r11,r7
ram:0008eefc  ld.bu 0x3[r28],r10
ram:0008ef00  mov r10,r8
ram:0008ef02  ld.w 0x4[r9],r17
ram:0008ef06  mov 0x8ef0e,lp
ram:0008ef0c  jmp [r17]
ram:0008ef0e  ld.w 0x70[r29],r9
ram:0008ef12  addi 0x70,r9,r9
ram:0008ef16  ld.h 0x0[r9],r15
ram:0008ef1a  mov r15,r16
ram:0008ef1c  add r29,r16
ram:0008ef1e  mov r16,r6
ram:0008ef20  ld.bu 0x2[r28],r14
ram:0008ef24  andi 0xf0,r14,r13
ram:0008ef28  mov r13,r12
ram:0008ef2a  sar 0x4,r12
ram:0008ef2c  mov r12,r11
ram:0008ef2e  zxb r11
ram:0008ef30  mov r11,r10
ram:0008ef32  mov r10,r7
ram:0008ef34  ld.bu 0x3[r28],r17
ram:0008ef38  mov r17,r8
ram:0008ef3a  ld.w 0x4[r9],r16
ram:0008ef3e  mov 0x8ef46,lp
ram:0008ef44  jmp [r16]
ram:0008ef46  br 0x0008effa
ram:0008ef48  LAB_ram_0008ef48: ld.w 0x64[r29],r15
ram:0008ef4c  cmp r0,r15
ram:0008ef4e  be 0x0008effa
ram:0008ef50  ld.bu 0x2[r28],r14
ram:0008ef54  andi 0xf0,r14,r13
ram:0008ef58  mov r13,r12
ram:0008ef5a  sar 0x4,r12
ram:0008ef5c  cmp 0x8,r12
ram:0008ef5e  bne 0x0008effa
ram:0008ef60  ld.w 0x64[r29],r11
ram:0008ef64  ld.w 0x0[r11],r9
ram:0008ef68  addi 0x38,r9,r9
ram:0008ef6c  ld.h 0x0[r9],r17
ram:0008ef70  ld.w 0x64[r29],r16
ram:0008ef74  mov r17,r10
ram:0008ef76  add r16,r10
ram:0008ef78  mov r10,r6
ram:0008ef7a  ld.bu 0x3[r28],r15
ram:0008ef7e  mov r15,r7
ram:0008ef80  ld.w 0x4[r9],r14
ram:0008ef84  mov 0x8ef8c,lp
ram:0008ef8a  jmp [r14]
ram:0008ef8c  ld.w 0x70[r29],r9
ram:0008ef90  addi 0x70,r9,r9
ram:0008ef94  ld.h 0x0[r9],r12
ram:0008ef98  mov r12,r13
ram:0008ef9a  add r29,r13
ram:0008ef9c  mov r13,r6
ram:0008ef9e  ld.bu 0x2[r28],r11
ram:0008efa2  andi 0xf0,r11,r10
ram:0008efa6  mov r10,r17
ram:0008efa8  sar 0x4,r17
ram:0008efaa  mov r17,r16
ram:0008efac  zxb r16
ram:0008efae  mov r16,r15
ram:0008efb0  mov r15,r7
ram:0008efb2  ld.bu 0x3[r28],r14
ram:0008efb6  mov r14,r8
ram:0008efb8  ld.w 0x4[r9],r13
ram:0008efbc  mov 0x8efc4,lp
ram:0008efc2  jmp [r13]
ram:0008efc4  br 0x0008effa
ram:0008efc6  LAB_ram_0008efc6: mov r11,r12
ram:0008efc8  addi -0x17,r12,r0
ram:0008efcc  bc 0x0008effa
ram:0008efce  ld.w 0x70[r29],r12
ram:0008efd2  addi 0x10,r12,r12
ram:0008efd6  ld.h 0x0[r12],r10
ram:0008efda  mov r10,r11
ram:0008efdc  add r29,r11
ram:0008efde  mov r11,r6
ram:0008efe0  ld.bu 0x2[r13],r17
ram:0008efe4  cmp 0x1,r17
ram:0008efe6  setfe r10
ram:0008efea  mov r10,r16
ram:0008efec  mov r16,r7
ram:0008efee  ld.w 0x4[r12],r15
ram:0008eff2  mov 0x8effa,lp
ram:0008eff8  jmp [r15]
ram:0008effa  LAB_ram_0008effa: ld.w 0x14[sp],lp
ram:0008effe  ld.w 0x8[sp],r29
ram:0008f002  ld.w 0xc[sp],r28
ram:0008f006  ld.w 0x10[sp],r27
ram:0008f00a  addi 0x18,sp,sp
ram:0008f00e  jmp [lp]
*/
