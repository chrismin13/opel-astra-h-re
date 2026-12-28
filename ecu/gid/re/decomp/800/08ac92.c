// FUN_ram_0008ac92 @ ram:0008ac92  (502 bytes)

int FUN_ram_0008ac92(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar6 = 0;
  iVar5 = 0xbe;
  bVar1 = true;
  if (*(int *)(param_1 + 0xa00) == 0) {
    if (*(char *)(param_1 + 0x1070) == '\0') {
      if (*(char *)(param_1 + 0x1072) == '\0') {
        if (*(char *)(param_1 + 0x1071) == '\0') {
          if (*(char *)(param_1 + 0x1073) == '\0') {
            bVar1 = false;
          }
          else {
            iVar6 = 2;
            iVar5 = 0x46;
          }
        }
        else {
          iVar6 = 1;
          iVar5 = 0x46;
        }
      }
      else {
        iVar6 = 2;
        iVar5 = 0xbe;
      }
    }
    else {
      iVar6 = 1;
      iVar5 = 0xbe;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xa00) + 4);
    if (iVar3 == 1) {
      if (*(char *)(param_1 + 0x1070) == '\0') {
        if (*(char *)(param_1 + 0x1072) == '\0') {
          if ((*(char *)(param_1 + 0x1071) == '\0') ||
             (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
            if ((*(char *)(param_1 + 0x1073) == '\0') ||
               (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
              bVar1 = false;
            }
            else {
              iVar6 = 2;
              iVar5 = 0x46;
            }
          }
          else {
            iVar6 = 1;
            iVar5 = 0x46;
          }
        }
        else {
          iVar6 = 2;
          iVar5 = 0xbe;
        }
      }
      else {
        iVar6 = 1;
        iVar5 = 0xbe;
      }
    }
    else if (iVar3 == 2) {
      if (*(char *)(param_1 + 0x1070) == '\0') {
        if ((*(char *)(param_1 + 0x1071) == '\0') ||
           (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
          bVar1 = false;
        }
        else {
          iVar6 = 1;
          iVar5 = 0x46;
        }
      }
      else {
        iVar6 = 1;
        iVar5 = 0xbe;
      }
    }
    else {
      FUN_ram_0002ed1a(0x10,2);
      log_printf("Wrong message state");
    }
  }
  uVar2 = 0;
  while ((uVar2 < 0x2e && (bVar1))) {
    if ((*(int *)(param_1 + 0xa00) != uVar2 * 0x18 + param_1 + 0x5b0) &&
       ((*(int *)(uVar2 * 0x18 + param_1 + 0x5b4) == iVar6 &&
        (*(int *)(*(int *)(uVar2 * 0x18 + param_1 + 0x5b8) + 0xc) == iVar5)))) {
      if (iVar4 == 0) {
        iVar4 = uVar2 * 0x18 + param_1 + 0x5b0;
      }
      else if (*(byte *)(*(int *)(uVar2 * 0x18 + param_1 + 0x5b8) + 9) <
               *(byte *)(*(int *)(iVar4 + 8) + 9)) {
        iVar4 = uVar2 * 0x18 + param_1 + 0x5b0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  FUN_ram_00008a18();
  return iVar4;
}


/* ---- disassembly ----
ram:0008ac92  addi -0x18,sp,sp
ram:0008ac96  st.w lp,0x14[sp]
ram:0008ac9a  st.w r25,0x10[sp]
ram:0008ac9e  st.w r26,0xc[sp]
ram:0008aca2  st.w r27,0x8[sp]
ram:0008aca6  st.w r28,0x4[sp]
ram:0008acaa  st.w r29,0x0[sp]
ram:0008acae  mov r6,r29
ram:0008acb0  mov 0x0,r26
ram:0008acb2  mov 0x0,r28
ram:0008acb4  movea 0xbe,r0,r27
ram:0008acb8  mov 0x1,r25
ram:0008acba  ld.w 0xa00[r29],r17
ram:0008acbe  cmp r0,r17
ram:0008acc0  bne 0x0008ad08
ram:0008acc2  ld.bu 0x1070[r29],r16
ram:0008acc6  cmp r0,r16
ram:0008acc8  bnh 0x0008acd4
ram:0008acca  mov 0x1,r28
ram:0008accc  movea 0xbe,r0,r27
ram:0008acd0  jr 0x0008adcc
ram:0008acd4  LAB_ram_0008acd4: ld.bu 0x1072[r29],r15
ram:0008acd8  cmp r0,r15
ram:0008acda  bnh 0x0008ace4
ram:0008acdc  mov 0x2,r28
ram:0008acde  movea 0xbe,r0,r27
ram:0008ace2  br 0x0008adcc
ram:0008ace4  LAB_ram_0008ace4: ld.bu 0x1071[r29],r14
ram:0008ace8  cmp r0,r14
ram:0008acea  bnh 0x0008acf4
ram:0008acec  mov 0x1,r28
ram:0008acee  movea 0x46,r0,r27
ram:0008acf2  br 0x0008adcc
ram:0008acf4  LAB_ram_0008acf4: ld.bu 0x1073[r29],r13
ram:0008acf8  cmp r0,r13
ram:0008acfa  bnh 0x0008ad04
ram:0008acfc  mov 0x2,r28
ram:0008acfe  movea 0x46,r0,r27
ram:0008ad02  br 0x0008adcc
ram:0008ad04  LAB_ram_0008ad04: mov 0x0,r25
ram:0008ad06  br 0x0008adcc
ram:0008ad08  LAB_ram_0008ad08: ld.w 0xa00[r29],r12
ram:0008ad0c  ld.w 0x4[r12],r10
ram:0008ad10  cmp 0x1,r10
ram:0008ad12  be 0x0008ad1a
ram:0008ad14  cmp 0x2,r10
ram:0008ad16  be 0x0008ad82
ram:0008ad18  br 0x0008adb8
ram:0008ad1a  LAB_ram_0008ad1a: ld.bu 0x1070[r29],r11
ram:0008ad1e  cmp r0,r11
ram:0008ad20  bnh 0x0008ad2a
ram:0008ad22  mov 0x1,r28
ram:0008ad24  movea 0xbe,r0,r27
ram:0008ad28  br 0x0008adcc
ram:0008ad2a  LAB_ram_0008ad2a: ld.bu 0x1072[r29],r10
ram:0008ad2e  cmp r0,r10
ram:0008ad30  bnh 0x0008ad3a
ram:0008ad32  mov 0x2,r28
ram:0008ad34  movea 0xbe,r0,r27
ram:0008ad38  br 0x0008adcc
ram:0008ad3a  LAB_ram_0008ad3a: ld.bu 0x1071[r29],r17
ram:0008ad3e  cmp r0,r17
ram:0008ad40  bnh 0x0008ad5c
ram:0008ad42  ld.w 0xa00[r29],r16
ram:0008ad46  ld.w 0x8[r16],r10
ram:0008ad4a  ld.w 0xc[r10],r15
ram:0008ad4e  addi -0xbe,r15,r0
ram:0008ad52  be 0x0008ad5c
ram:0008ad54  mov 0x1,r28
ram:0008ad56  movea 0x46,r0,r27
ram:0008ad5a  br 0x0008adcc
ram:0008ad5c  LAB_ram_0008ad5c: ld.bu 0x1073[r29],r14
ram:0008ad60  cmp r0,r14
ram:0008ad62  bnh 0x0008ad7e
ram:0008ad64  ld.w 0xa00[r29],r13
ram:0008ad68  ld.w 0x8[r13],r10
ram:0008ad6c  ld.w 0xc[r10],r12
ram:0008ad70  addi -0xbe,r12,r0
ram:0008ad74  be 0x0008ad7e
ram:0008ad76  mov 0x2,r28
ram:0008ad78  movea 0x46,r0,r27
ram:0008ad7c  br 0x0008adcc
ram:0008ad7e  LAB_ram_0008ad7e: mov 0x0,r25
ram:0008ad80  br 0x0008adcc
ram:0008ad82  LAB_ram_0008ad82: ld.bu 0x1070[r29],r11
ram:0008ad86  cmp r0,r11
ram:0008ad88  bnh 0x0008ad92
ram:0008ad8a  mov 0x1,r28
ram:0008ad8c  movea 0xbe,r0,r27
ram:0008ad90  br 0x0008adcc
ram:0008ad92  LAB_ram_0008ad92: ld.bu 0x1071[r29],r10
ram:0008ad96  cmp r0,r10
ram:0008ad98  bnh 0x0008adb4
ram:0008ad9a  ld.w 0xa00[r29],r17
ram:0008ad9e  ld.w 0x8[r17],r10
ram:0008ada2  ld.w 0xc[r10],r16
ram:0008ada6  addi -0xbe,r16,r0
ram:0008adaa  be 0x0008adb4
ram:0008adac  mov 0x1,r28
ram:0008adae  movea 0x46,r0,r27
ram:0008adb2  br 0x0008adcc
ram:0008adb4  LAB_ram_0008adb4: mov 0x0,r25
ram:0008adb6  br 0x0008adcc
ram:0008adb8  LAB_ram_0008adb8: movea 0x10,r0,r6
ram:0008adbc  mov 0x2,r7
ram:0008adbe  jarl 0x0002ed1a,lp
ram:0008adc2  mov 0xd881c,r6
ram:0008adc8  jarl 0x0002ed62,lp
ram:0008adcc  LAB_ram_0008adcc: mov 0x0,r9
ram:0008adce  br 0x0008ae52
ram:0008add0  LAB_ram_0008add0: mulhi 0x18,r9,r15
ram:0008add4  movea 0x5b0,r29,r13
ram:0008add8  mov r15,r14
ram:0008adda  add r13,r14
ram:0008addc  ld.w 0xa00[r29],r12
ram:0008ade0  cmp r14,r12
ram:0008ade2  be 0x0008ae4e
ram:0008ade4  mulhi 0x18,r9,r11
ram:0008ade8  movea 0x5b0,r29,r17
ram:0008adec  mov r11,r10
ram:0008adee  add r17,r10
ram:0008adf0  ld.w 0x4[r10],r16
ram:0008adf4  cmp r28,r16
ram:0008adf6  bne 0x0008ae4e
ram:0008adf8  mulhi 0x18,r9,r15
ram:0008adfc  movea 0x5b0,r29,r13
ram:0008ae00  mov r15,r14
ram:0008ae02  add r13,r14
ram:0008ae04  ld.w 0x8[r14],r10
ram:0008ae08  ld.w 0xc[r10],r12
ram:0008ae0c  cmp r27,r12
ram:0008ae0e  bne 0x0008ae4e
ram:0008ae10  cmp r0,r26
ram:0008ae12  bne 0x0008ae22
ram:0008ae14  mulhi 0x18,r9,r11
ram:0008ae18  movea 0x5b0,r29,r10
ram:0008ae1c  mov r11,r26
ram:0008ae1e  add r10,r26
ram:0008ae20  br 0x0008ae4e
ram:0008ae22  LAB_ram_0008ae22: mulhi 0x18,r9,r17
ram:0008ae26  movea 0x5b0,r29,r15
ram:0008ae2a  mov r17,r16
ram:0008ae2c  add r15,r16
ram:0008ae2e  ld.w 0x8[r16],r10
ram:0008ae32  ld.w 0x8[r26],r11
ram:0008ae36  ld.bu 0x9[r10],r14
ram:0008ae3a  ld.bu 0x9[r11],r13
ram:0008ae3e  cmp r13,r14
ram:0008ae40  bnc 0x0008ae4e
ram:0008ae42  mulhi 0x18,r9,r12
ram:0008ae46  movea 0x5b0,r29,r11
ram:0008ae4a  mov r12,r26
ram:0008ae4c  add r11,r26
ram:0008ae4e  LAB_ram_0008ae4e: add 0x1,r9
ram:0008ae50  zxb r9
ram:0008ae52  LAB_ram_0008ae52: mov r9,r10
ram:0008ae54  addi -0x2e,r10,r0
ram:0008ae58  bnc 0x0008ae5c
ram:0008ae5a  br 0x0008ae62
ram:0008ae5c  LAB_ram_0008ae5c: mov r25,r17
ram:0008ae5e  cmp r0,r17
ram:0008ae60  bne 0x0008add0
ram:0008ae62  LAB_ram_0008ae62: jarl 0x00008a18,lp
ram:0008ae66  mov r26,r11
ram:0008ae68  mov r11,r10
ram:0008ae6a  ld.w 0x14[sp],lp
ram:0008ae6e  ld.w 0x0[sp],r29
ram:0008ae72  ld.w 0x4[sp],r28
ram:0008ae76  ld.w 0x8[sp],r27
ram:0008ae7a  ld.w 0xc[sp],r26
ram:0008ae7e  ld.w 0x10[sp],r25
ram:0008ae82  addi 0x18,sp,sp
ram:0008ae86  jmp [lp]
*/
