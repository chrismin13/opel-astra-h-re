// FUN_ram_0003eb54 @ ram:0003eb54  (578 bytes)

void FUN_ram_0003eb54(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  for (uVar6 = 0; uVar6 < *(byte *)(param_1 + 100); uVar6 = uVar6 + 1 & 0xff) {
    if (*(char *)(uVar6 * 0xc + param_1 + 0x6d) != '\0') {
      uVar5 = (uint)*(byte *)(uVar6 * 0xc + param_1 + 0x6c);
      iVar4 = *(int *)(*(int *)(uVar6 * 4 + param_1) + 4);
      uVar2 = (**(code **)(iVar4 + 0x1c))
                        ((int)*(short *)(iVar4 + 0x18) + *(int *)(uVar6 * 4 + param_1),uVar5,
                         param_2 - *(int *)(uVar6 * 0xc + param_1 + 0x74),param_2 - param_3);
      if (uVar2 != uVar5) {
        bVar1 = false;
        if (uVar2 < uVar5) {
          iVar4 = (int)(char)((char)uVar6 + '\x01');
          while ((!bVar1 && (iVar4 < (int)(uint)*(byte *)(param_1 + 100)))) {
            if (*(byte *)(iVar4 * 0xc + param_1 + 0x6c) == uVar2) {
              bVar1 = true;
            }
            else {
              iVar4 = (int)(char)((char)iVar4 + '\x01');
            }
          }
        }
        else {
          iVar4 = (int)(char)((char)uVar6 + -1);
          while ((!bVar1 && (-1 < iVar4))) {
            if (*(byte *)(iVar4 * 0xc + param_1 + 0x6c) == uVar2) {
              bVar1 = true;
            }
            else {
              iVar4 = (int)(char)((char)iVar4 + -1);
            }
          }
        }
        if (bVar1) {
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6d) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6d);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6f) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6f);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6e) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6e);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x70) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x70);
          *(int *)(iVar4 * 0xc + param_1 + 0x74) = param_2;
          *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6d) = 0;
          FUN_ram_0003ed96(param_1);
        }
        else {
          uVar3 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar3,1);
          log_printf("The new scheduled priority=%d is not found",uVar2);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003eb54  addi -0x20,sp,sp
ram:0003eb58  st.w lp,0x1c[sp]
ram:0003eb5c  st.w r23,0x18[sp]
ram:0003eb60  st.w r24,0x14[sp]
ram:0003eb64  st.w r25,0x10[sp]
ram:0003eb68  st.w r26,0xc[sp]
ram:0003eb6c  st.w r27,0x8[sp]
ram:0003eb70  st.w r28,0x4[sp]
ram:0003eb74  st.w r29,0x0[sp]
ram:0003eb78  mov r6,r29
ram:0003eb7a  mov r7,r24
ram:0003eb7c  mov r8,r23
ram:0003eb7e  mov 0x0,r28
ram:0003eb80  jr 0x0003ed62
ram:0003eb84  LAB_ram_0003eb84: mulhi 0xc,r28,r17
ram:0003eb88  movea 0x6c,r29,r15
ram:0003eb8c  mov r17,r16
ram:0003eb8e  add r15,r16
ram:0003eb90  ld.bu 0x1[r16],r14
ram:0003eb94  cmp r0,r14
ram:0003eb96  bne 0x0003eb9c
ram:0003eb98  jr 0x0003ed5e
ram:0003eb9c  LAB_ram_0003eb9c: mulhi 0xc,r28,r13
ram:0003eba0  movea 0x6c,r29,r11
ram:0003eba4  mov r13,r12
ram:0003eba6  add r11,r12
ram:0003eba8  ld.bu 0x0[r12],r26
ram:0003ebac  mulhi 0xc,r28,r10
ram:0003ebb0  movea 0x6c,r29,r16
ram:0003ebb4  mov r10,r17
ram:0003ebb6  add r16,r17
ram:0003ebb8  ld.w 0x8[r17],r15
ram:0003ebbc  mov r24,r27
ram:0003ebbe  sub r15,r27
ram:0003ebc0  mov r24,r25
ram:0003ebc2  sub r23,r25
ram:0003ebc4  mov r28,r13
ram:0003ebc6  shl 0x2,r13
ram:0003ebc8  mov r13,r14
ram:0003ebca  mov r14,r12
ram:0003ebcc  add r29,r12
ram:0003ebce  ld.w 0x0[r12],r11
ram:0003ebd2  ld.w 0x4[r11],r11
ram:0003ebd6  addi 0x18,r11,r11
ram:0003ebda  mov r28,r17
ram:0003ebdc  shl 0x2,r17
ram:0003ebde  mov r17,r10
ram:0003ebe0  mov r10,r16
ram:0003ebe2  add r29,r16
ram:0003ebe4  ld.h 0x0[r11],r14
ram:0003ebe8  ld.w 0x0[r16],r13
ram:0003ebec  mov r14,r15
ram:0003ebee  add r13,r15
ram:0003ebf0  mov r15,r6
ram:0003ebf2  mov r26,r12
ram:0003ebf4  mov r12,r7
ram:0003ebf6  mov r27,r8
ram:0003ebf8  mov r25,r9
ram:0003ebfa  ld.w 0x4[r11],r11
ram:0003ebfe  mov 0x3ec06,lp
ram:0003ec04  jmp [r11]
ram:0003ec06  mov r10,r27
ram:0003ec08  mov r27,r10
ram:0003ec0a  mov r26,r17
ram:0003ec0c  cmp r17,r10
ram:0003ec0e  bne 0x0003ec14
ram:0003ec10  jr 0x0003ed5e
ram:0003ec14  LAB_ram_0003ec14: mov 0x0,r8
ram:0003ec16  mov 0x0,r9
ram:0003ec18  mov r27,r16
ram:0003ec1a  mov r26,r15
ram:0003ec1c  cmp r15,r16
ram:0003ec1e  bnc 0x0003ec5e
ram:0003ec20  mov r28,r14
ram:0003ec22  addi 0x1,r14,r13
ram:0003ec26  mov r13,r12
ram:0003ec28  sxb r12
ram:0003ec2a  mov r12,r9
ram:0003ec2c  br 0x0003ec4c
ram:0003ec2e  LAB_ram_0003ec2e: mulhi 0xc,r9,r11
ram:0003ec32  movea 0x6c,r29,r17
ram:0003ec36  mov r11,r10
ram:0003ec38  add r17,r10
ram:0003ec3a  ld.bu 0x0[r10],r16
ram:0003ec3e  mov r27,r15
ram:0003ec40  cmp r15,r16
ram:0003ec42  bne 0x0003ec48
ram:0003ec44  mov 0x1,r8
ram:0003ec46  br 0x0003ec4c
ram:0003ec48  LAB_ram_0003ec48: add 0x1,r9
ram:0003ec4a  sxb r9
ram:0003ec4c  LAB_ram_0003ec4c: mov r8,r14
ram:0003ec4e  cmp r0,r14
ram:0003ec50  bne 0x0003ec96
ram:0003ec52  mov r9,r13
ram:0003ec54  ld.bu 0x64[r29],r12
ram:0003ec58  cmp r12,r13
ram:0003ec5a  blt 0x0003ec2e
ram:0003ec5c  br 0x0003ec96
ram:0003ec5e  LAB_ram_0003ec5e: mov r28,r11
ram:0003ec60  addi -0x1,r11,r10
ram:0003ec64  mov r10,r17
ram:0003ec66  sxb r17
ram:0003ec68  mov r17,r9
ram:0003ec6a  br 0x0003ec8a
ram:0003ec6c  LAB_ram_0003ec6c: mulhi 0xc,r9,r16
ram:0003ec70  movea 0x6c,r29,r14
ram:0003ec74  mov r16,r15
ram:0003ec76  add r14,r15
ram:0003ec78  ld.bu 0x0[r15],r13
ram:0003ec7c  mov r27,r12
ram:0003ec7e  cmp r12,r13
ram:0003ec80  bne 0x0003ec86
ram:0003ec82  mov 0x1,r8
ram:0003ec84  br 0x0003ec8a
ram:0003ec86  LAB_ram_0003ec86: add -0x1,r9
ram:0003ec88  sxb r9
ram:0003ec8a  LAB_ram_0003ec8a: mov r8,r11
ram:0003ec8c  cmp r0,r11
ram:0003ec8e  bne 0x0003ec96
ram:0003ec90  mov r9,r10
ram:0003ec92  cmp r0,r10
ram:0003ec94  bge 0x0003ec6c
ram:0003ec96  LAB_ram_0003ec96: mov r8,r17
ram:0003ec98  cmp r0,r17
ram:0003ec9a  be 0x0003ed44
ram:0003ec9c  mulhi 0xc,r9,r16
ram:0003eca0  movea 0x6c,r29,r14
ram:0003eca4  mov r16,r15
ram:0003eca6  add r14,r15
ram:0003eca8  mulhi 0xc,r28,r13
ram:0003ecac  movea 0x6c,r29,r11
ram:0003ecb0  mov r13,r12
ram:0003ecb2  add r11,r12
ram:0003ecb4  ld.bu 0x1[r12],r10
ram:0003ecb8  st.b r10,0x1[r15]
ram:0003ecbc  mulhi 0xc,r9,r17
ram:0003ecc0  movea 0x6c,r29,r15
ram:0003ecc4  mov r17,r16
ram:0003ecc6  add r15,r16
ram:0003ecc8  mulhi 0xc,r28,r14
ram:0003eccc  movea 0x6c,r29,r12
ram:0003ecd0  mov r14,r13
ram:0003ecd2  add r12,r13
ram:0003ecd4  ld.bu 0x3[r13],r11
ram:0003ecd8  st.b r11,0x3[r16]
ram:0003ecdc  mulhi 0xc,r9,r10
ram:0003ece0  movea 0x6c,r29,r16
ram:0003ece4  mov r10,r17
ram:0003ece6  add r16,r17
ram:0003ece8  mulhi 0xc,r28,r15
ram:0003ecec  movea 0x6c,r29,r13
ram:0003ecf0  mov r15,r14
ram:0003ecf2  add r13,r14
ram:0003ecf4  ld.bu 0x2[r14],r12
ram:0003ecf8  st.b r12,0x2[r17]
ram:0003ecfc  mulhi 0xc,r9,r11
ram:0003ed00  movea 0x6c,r29,r17
ram:0003ed04  mov r11,r10
ram:0003ed06  add r17,r10
ram:0003ed08  mulhi 0xc,r28,r16
ram:0003ed0c  movea 0x6c,r29,r14
ram:0003ed10  mov r16,r15
ram:0003ed12  add r14,r15
ram:0003ed14  ld.bu 0x4[r15],r13
ram:0003ed18  st.b r13,0x4[r10]
ram:0003ed1c  mulhi 0xc,r9,r12
ram:0003ed20  movea 0x6c,r29,r10
ram:0003ed24  mov r12,r11
ram:0003ed26  add r10,r11
ram:0003ed28  st.w r24,0x8[r11]
ram:0003ed2c  mulhi 0xc,r28,r17
ram:0003ed30  movea 0x6c,r29,r15
ram:0003ed34  mov r17,r16
ram:0003ed36  add r15,r16
ram:0003ed38  st.b r0,0x1[r16]
ram:0003ed3c  mov r29,r6
ram:0003ed3e  jarl 0x0003ed96,lp
ram:0003ed42  br 0x0003ed5e
ram:0003ed44  LAB_ram_0003ed44: jarl 0x0003c7e0,lp
ram:0003ed48  mov r10,r6
ram:0003ed4a  mov 0x1,r7
ram:0003ed4c  jarl 0x0002ed06,lp
ram:0003ed50  mov r27,r14
ram:0003ed52  mov r14,r7
ram:0003ed54  mov 0xca9d0,r6
ram:0003ed5a  jarl 0x0002ed62,lp
ram:0003ed5e  LAB_ram_0003ed5e: add 0x1,r28
ram:0003ed60  zxb r28
ram:0003ed62  LAB_ram_0003ed62: mov r28,r13
ram:0003ed64  ld.bu 0x64[r29],r12
ram:0003ed68  cmp r12,r13
ram:0003ed6a  bnc 0x0003ed70
ram:0003ed6c  jr 0x0003eb84
ram:0003ed70  LAB_ram_0003ed70: ld.w 0x1c[sp],lp
ram:0003ed74  ld.w 0x0[sp],r29
ram:0003ed78  ld.w 0x4[sp],r28
ram:0003ed7c  ld.w 0x8[sp],r27
ram:0003ed80  ld.w 0xc[sp],r26
ram:0003ed84  ld.w 0x10[sp],r25
ram:0003ed88  ld.w 0x14[sp],r24
ram:0003ed8c  ld.w 0x18[sp],r23
ram:0003ed90  addi 0x20,sp,sp
ram:0003ed94  jmp [lp]
*/
