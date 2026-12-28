// FUN_ram_0008ac24 @ ram:0008ac24  (516 bytes)

void FUN_ram_0008ac24(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte local_2c [2];
  undefined2 uStack_2a;
  
  param_3 = param_3 & 0xff;
  eeprom_read(0x304,local_2c,0x20);
  uVar2 = 0;
  uVar1 = 0;
  while ((uVar1 < 8 && (uVar2 < param_3))) {
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) = local_2c[uVar1 * 4] & 0x1f;
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4) << 0x16) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 1] << 0x19) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)(*(int *)(local_2c + uVar1 * 4) << 0xc) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4 + 2) << 0x17) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 3] << 0x1a) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:0008ac24  addi -0x2c,sp,sp
ram:0008ac28  st.w lp,0x28[sp]
ram:0008ac2c  st.w r28,0x24[sp]
ram:0008ac30  st.w r29,0x20[sp]
ram:0008ac34  mov r7,r29
ram:0008ac36  mov r8,r28
ram:0008ac38  zxb r28
ram:0008ac3a  movea 0x0,sp,r10
ram:0008ac3e  mov r10,r7
ram:0008ac40  movea 0x304,r0,r6
ram:0008ac44  movea 0x20,r0,r8
ram:0008ac48  jarl 0x0006aab0,lp
ram:0008ac4c  mov 0x0,r9
ram:0008ac4e  mov 0x0,r8
ram:0008ac50  jr 0x0008ae02
ram:0008ac54  LAB_ram_0008ac54: mov r9,r17
ram:0008ac56  mov r28,r16
ram:0008ac58  cmp r16,r17
ram:0008ac5a  bnc 0x0008ac98
ram:0008ac5c  mulhi 0x18,r9,r15
ram:0008ac60  mov r15,r14
ram:0008ac62  add r29,r14
ram:0008ac64  ld.w 0x8[r14],r13
ram:0008ac68  cmp r0,r13
ram:0008ac6a  be 0x0008ac94
ram:0008ac6c  mulhi 0x18,r9,r12
ram:0008ac70  mov r12,r11
ram:0008ac72  add r29,r11
ram:0008ac74  ld.w 0x8[r11],r11
ram:0008ac78  mov r8,r17
ram:0008ac7a  shl 0x2,r17
ram:0008ac7c  mov r17,r10
ram:0008ac7e  movea 0x0,sp,r15
ram:0008ac82  mov r10,r16
ram:0008ac84  add r15,r16
ram:0008ac86  ld.bu 0x0[r16],r14
ram:0008ac8a  andi 0x1f,r14,r14
ram:0008ac8e  mov r14,r10
ram:0008ac90  st.b r10,0x11[r11]
ram:0008ac94  LAB_ram_0008ac94: add 0x1,r9
ram:0008ac96  zxb r9
ram:0008ac98  LAB_ram_0008ac98: mov r9,r13
ram:0008ac9a  mov r28,r12
ram:0008ac9c  cmp r12,r13
ram:0008ac9e  bnc 0x0008acde
ram:0008aca0  mulhi 0x18,r9,r11
ram:0008aca4  mov r11,r10
ram:0008aca6  add r29,r10
ram:0008aca8  ld.w 0x8[r10],r17
ram:0008acac  cmp r0,r17
ram:0008acae  be 0x0008acda
ram:0008acb0  mulhi 0x18,r9,r16
ram:0008acb4  mov r16,r15
ram:0008acb6  add r29,r15
ram:0008acb8  ld.w 0x8[r15],r15
ram:0008acbc  mov r8,r13
ram:0008acbe  shl 0x2,r13
ram:0008acc0  mov r13,r14
ram:0008acc2  movea 0x0,sp,r11
ram:0008acc6  mov r14,r12
ram:0008acc8  add r11,r12
ram:0008acca  ld.h 0x0[r12],r17
ram:0008acce  mov r17,r16
ram:0008acd0  shl 0x16,r16
ram:0008acd2  shr 0x1b,r16
ram:0008acd4  mov r16,r10
ram:0008acd6  st.b r10,0x11[r15]
ram:0008acda  LAB_ram_0008acda: add 0x1,r9
ram:0008acdc  zxb r9
ram:0008acde  LAB_ram_0008acde: mov r9,r15
ram:0008ace0  mov r28,r14
ram:0008ace2  cmp r14,r15
ram:0008ace4  bnc 0x0008ad26
ram:0008ace6  mulhi 0x18,r9,r13
ram:0008acea  mov r13,r12
ram:0008acec  add r29,r12
ram:0008acee  ld.w 0x8[r12],r11
ram:0008acf2  cmp r0,r11
ram:0008acf4  be 0x0008ad22
ram:0008acf6  mulhi 0x18,r9,r10
ram:0008acfa  mov r10,r17
ram:0008acfc  add r29,r17
ram:0008acfe  ld.w 0x8[r17],r10
ram:0008ad02  mov r8,r15
ram:0008ad04  shl 0x2,r15
ram:0008ad06  mov r15,r16
ram:0008ad08  movea 0x0,sp,r13
ram:0008ad0c  mov r16,r14
ram:0008ad0e  add r13,r14
ram:0008ad10  ld.bu 0x1[r14],r12
ram:0008ad14  mov r12,r11
ram:0008ad16  shl 0x19,r11
ram:0008ad18  shr 0x1b,r11
ram:0008ad1a  mov r11,r12
ram:0008ad1c  mov r12,r11
ram:0008ad1e  st.b r11,0x11[r10]
ram:0008ad22  LAB_ram_0008ad22: add 0x1,r9
ram:0008ad24  zxb r9
ram:0008ad26  LAB_ram_0008ad26: mov r9,r10
ram:0008ad28  mov r28,r17
ram:0008ad2a  cmp r17,r10
ram:0008ad2c  bnc 0x0008ad6e
ram:0008ad2e  mulhi 0x18,r9,r16
ram:0008ad32  mov r16,r15
ram:0008ad34  add r29,r15
ram:0008ad36  ld.w 0x8[r15],r14
ram:0008ad3a  cmp r0,r14
ram:0008ad3c  be 0x0008ad6a
ram:0008ad3e  mulhi 0x18,r9,r13
ram:0008ad42  mov r13,r12
ram:0008ad44  add r29,r12
ram:0008ad46  ld.w 0x8[r12],r12
ram:0008ad4a  mov r8,r10
ram:0008ad4c  shl 0x2,r10
ram:0008ad4e  mov r10,r11
ram:0008ad50  movea 0x0,sp,r16
ram:0008ad54  mov r11,r17
ram:0008ad56  add r16,r17
ram:0008ad58  ld.w 0x0[r17],r14
ram:0008ad5c  mov r14,r13
ram:0008ad5e  shl 0xc,r13
ram:0008ad60  shr 0x1b,r13
ram:0008ad62  mov r13,r15
ram:0008ad64  mov r15,r10
ram:0008ad66  st.b r10,0x11[r12]
ram:0008ad6a  LAB_ram_0008ad6a: add 0x1,r9
ram:0008ad6c  zxb r9
ram:0008ad6e  LAB_ram_0008ad6e: mov r9,r12
ram:0008ad70  mov r28,r11
ram:0008ad72  cmp r11,r12
ram:0008ad74  bnc 0x0008adb6
ram:0008ad76  mulhi 0x18,r9,r10
ram:0008ad7a  mov r10,r17
ram:0008ad7c  add r29,r17
ram:0008ad7e  ld.w 0x8[r17],r16
ram:0008ad82  cmp r0,r16
ram:0008ad84  be 0x0008adb2
ram:0008ad86  mulhi 0x18,r9,r15
ram:0008ad8a  mov r15,r14
ram:0008ad8c  add r29,r14
ram:0008ad8e  ld.w 0x8[r14],r14
ram:0008ad92  mov r8,r12
ram:0008ad94  shl 0x2,r12
ram:0008ad96  mov r12,r13
ram:0008ad98  movea 0x0,sp,r10
ram:0008ad9c  mov r13,r11
ram:0008ad9e  add r10,r11
ram:0008ada0  ld.h 0x2[r11],r16
ram:0008ada4  mov r16,r15
ram:0008ada6  shl 0x17,r15
ram:0008ada8  shr 0x1b,r15
ram:0008adaa  mov r15,r17
ram:0008adac  mov r17,r10
ram:0008adae  st.b r10,0x11[r14]
ram:0008adb2  LAB_ram_0008adb2: add 0x1,r9
ram:0008adb4  zxb r9
ram:0008adb6  LAB_ram_0008adb6: mov r9,r14
ram:0008adb8  mov r28,r13
ram:0008adba  cmp r13,r14
ram:0008adbc  bnc 0x0008adfe
ram:0008adbe  mulhi 0x18,r9,r12
ram:0008adc2  mov r12,r11
ram:0008adc4  add r29,r11
ram:0008adc6  ld.w 0x8[r11],r10
ram:0008adca  cmp r0,r10
ram:0008adcc  be 0x0008adfa
ram:0008adce  mulhi 0x18,r9,r17
ram:0008add2  mov r17,r16
ram:0008add4  add r29,r16
ram:0008add6  ld.w 0x8[r16],r16
ram:0008adda  mov r8,r14
ram:0008addc  shl 0x2,r14
ram:0008adde  mov r14,r15
ram:0008ade0  movea 0x0,sp,r12
ram:0008ade4  mov r15,r13
ram:0008ade6  add r12,r13
ram:0008ade8  ld.bu 0x3[r13],r11
ram:0008adec  mov r11,r10
ram:0008adee  shl 0x1a,r10
ram:0008adf0  shr 0x1b,r10
ram:0008adf2  mov r10,r11
ram:0008adf4  mov r11,r10
ram:0008adf6  st.b r10,0x11[r16]
ram:0008adfa  LAB_ram_0008adfa: add 0x1,r9
ram:0008adfc  zxb r9
ram:0008adfe  LAB_ram_0008adfe: add 0x1,r8
ram:0008ae00  zxb r8
ram:0008ae02  LAB_ram_0008ae02: mov r8,r17
ram:0008ae04  cmp 0x8,r17
ram:0008ae06  bc 0x0008ae0a
ram:0008ae08  br 0x0008ae16
ram:0008ae0a  LAB_ram_0008ae0a: mov r9,r16
ram:0008ae0c  mov r28,r15
ram:0008ae0e  cmp r15,r16
ram:0008ae10  bnc 0x0008ae16
ram:0008ae12  jr 0x0008ac54
ram:0008ae16  LAB_ram_0008ae16: ld.w 0x28[sp],lp
ram:0008ae1a  ld.w 0x20[sp],r29
ram:0008ae1e  ld.w 0x24[sp],r28
ram:0008ae22  addi 0x2c,sp,sp
ram:0008ae26  jmp [lp]
*/
