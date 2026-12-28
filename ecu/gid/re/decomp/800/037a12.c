// FUN_ram_00037a12 @ ram:00037a12  (464 bytes)

void FUN_ram_00037a12(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bStack_15;
  uint uStack_14;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    bStack_15 = 0;
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) {
      uVar1 = *(byte *)(uVar3 * 0x10 + param_1 + 8) | 0xff00;
      uStack_14 = 0xffff;
      bStack_15 = 0x7f;
    }
    else {
      uVar1 = (uint)CONCAT11(*(undefined1 *)(uVar3 * 0x10 + param_1 + 5),
                             *(undefined1 *)(uVar3 * 0x10 + param_1 + 8));
      uStack_14 = (*(byte *)(uVar3 * 0x10 + param_1 + 3) & 0x1f |
                  (*(byte *)(uVar3 * 0x10 + param_1 + 4) & 0x3f) << 5) << 5 |
                  *(byte *)(uVar3 * 0x10 + param_1 + 2) & 0x1f;
      if (*(char *)(uVar3 * 0x10 + param_1 + 6) != '\0') {
        bStack_15 = 0x80;
      }
      bStack_15 = *(byte *)(uVar3 * 0x10 + param_1 + 7) | bStack_15;
    }
    uStack_14 = uStack_14 | uVar1 << 0x10;
    FUN_ram_000a828c(uVar2 + 0x69,&bStack_15,1);
    uVar2 = uVar2 + 1 & 0xff;
    FUN_ram_000a828c(uVar2 + 0x69,&uStack_14,4);
    uVar2 = uVar2 + 4 & 0xff;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 9);
  return;
}


/* ---- disassembly ----
ram:00037a12  addi -0x18,sp,sp
ram:00037a16  st.w lp,0x14[sp]
ram:00037a1a  st.w r27,0x10[sp]
ram:00037a1e  st.w r28,0xc[sp]
ram:00037a22  st.w r29,0x8[sp]
ram:00037a26  mov r6,r27
ram:00037a28  mov 0x0,r28
ram:00037a2a  mov 0x0,r29
ram:00037a2c  LAB_ram_00037a2c: st.b r0,0x3[sp]
ram:00037a30  mov 0x0,r11
ram:00037a32  st.w r0,0x4[sp]
ram:00037a36  mov 0x0,r10
ram:00037a38  mov r29,r16
ram:00037a3a  shl 0x4,r16
ram:00037a3c  mov r16,r17
ram:00037a3e  mov r17,r15
ram:00037a40  add r27,r15
ram:00037a42  ld.bu 0x7[r15],r14
ram:00037a46  addi -0xff,r14,r0
ram:00037a4a  be 0x00037b40
ram:00037a4c  mov 0x0,r10
ram:00037a4e  mov 0x0,r10
ram:00037a50  mov 0x0,lp
ram:00037a52  mov 0x0,r9
ram:00037a54  mov r29,r12
ram:00037a56  shl 0x4,r12
ram:00037a58  mov r12,r13
ram:00037a5a  mov r13,r11
ram:00037a5c  add r27,r11
ram:00037a5e  ld.bu 0x5[r11],r10
ram:00037a62  mov r10,lp
ram:00037a64  mov lp,r17
ram:00037a66  mov r17,r16
ram:00037a68  shl 0x8,r16
ram:00037a6a  mov r16,r15
ram:00037a6c  zxh r15
ram:00037a6e  mov r15,lp
ram:00037a70  mov r29,r13
ram:00037a72  shl 0x4,r13
ram:00037a74  mov r13,r14
ram:00037a76  mov r14,r12
ram:00037a78  add r27,r12
ram:00037a7a  ld.bu 0x8[r12],r11
ram:00037a7e  mov lp,r10
ram:00037a80  mov r11,r17
ram:00037a82  mov r17,r16
ram:00037a84  or r10,r16
ram:00037a86  mov r16,r15
ram:00037a88  zxh r15
ram:00037a8a  mov r15,lp
ram:00037a8c  mov r29,r13
ram:00037a8e  shl 0x4,r13
ram:00037a90  mov r13,r14
ram:00037a92  mov r14,r12
ram:00037a94  add r27,r12
ram:00037a96  ld.bu 0x4[r12],r11
ram:00037a9a  andi 0x3f,r11,r10
ram:00037a9e  mov r10,r17
ram:00037aa0  zxh r17
ram:00037aa2  mov r17,r9
ram:00037aa4  mov r9,r16
ram:00037aa6  mov r16,r15
ram:00037aa8  shl 0x5,r15
ram:00037aaa  mov r15,r14
ram:00037aac  zxh r14
ram:00037aae  mov r14,r9
ram:00037ab0  mov r29,r12
ram:00037ab2  shl 0x4,r12
ram:00037ab4  mov r12,r13
ram:00037ab6  mov r13,r11
ram:00037ab8  add r27,r11
ram:00037aba  ld.bu 0x3[r11],r10
ram:00037abe  andi 0x1f,r10,r17
ram:00037ac2  mov r17,r16
ram:00037ac4  zxh r16
ram:00037ac6  mov r16,r10
ram:00037ac8  mov r9,r15
ram:00037aca  mov r10,r14
ram:00037acc  mov r14,r13
ram:00037ace  or r15,r13
ram:00037ad0  mov r13,r12
ram:00037ad2  zxh r12
ram:00037ad4  mov r12,r9
ram:00037ad6  mov r9,r11
ram:00037ad8  mov r11,r10
ram:00037ada  shl 0x5,r10
ram:00037adc  mov r10,r17
ram:00037ade  zxh r17
ram:00037ae0  mov r17,r9
ram:00037ae2  mov r29,r15
ram:00037ae4  shl 0x4,r15
ram:00037ae6  mov r15,r16
ram:00037ae8  mov r16,r14
ram:00037aea  add r27,r14
ram:00037aec  ld.bu 0x2[r14],r13
ram:00037af0  andi 0x1f,r13,r12
ram:00037af4  mov r12,r11
ram:00037af6  zxh r11
ram:00037af8  mov r11,r10
ram:00037afa  mov r9,r17
ram:00037afc  mov r17,r16
ram:00037afe  or r10,r16
ram:00037b00  mov r16,r15
ram:00037b02  zxh r15
ram:00037b04  mov r15,r9
ram:00037b06  mov r29,r13
ram:00037b08  shl 0x4,r13
ram:00037b0a  mov r13,r14
ram:00037b0c  mov r14,r12
ram:00037b0e  add r27,r12
ram:00037b10  ld.bu 0x6[r12],r11
ram:00037b14  cmp r0,r11
ram:00037b16  be 0x00037b20
ram:00037b18  movea 0x80,r0,r10
ram:00037b1c  st.b r10,0x3[sp]
ram:00037b20  LAB_ram_00037b20: ld.bu 0x3[sp],r17
ram:00037b24  mov r29,r15
ram:00037b26  shl 0x4,r15
ram:00037b28  mov r15,r16
ram:00037b2a  mov r16,r14
ram:00037b2c  add r27,r14
ram:00037b2e  ld.bu 0x7[r14],r13
ram:00037b32  mov r13,r12
ram:00037b34  or r17,r12
ram:00037b36  mov r12,r11
ram:00037b38  zxb r11
ram:00037b3a  st.b r11,0x3[sp]
ram:00037b3e  br 0x00037b6e
ram:00037b40  LAB_ram_00037b40: ori 0xff00,r0,lp
ram:00037b44  mov r29,r17
ram:00037b46  shl 0x4,r17
ram:00037b48  mov r17,r10
ram:00037b4a  mov r10,r16
ram:00037b4c  add r27,r16
ram:00037b4e  ld.bu 0x8[r16],r15
ram:00037b52  mov r15,r11
ram:00037b54  mov lp,r14
ram:00037b56  mov r11,r13
ram:00037b58  mov r13,r12
ram:00037b5a  or r14,r12
ram:00037b5c  mov r12,r11
ram:00037b5e  zxh r11
ram:00037b60  mov r11,lp
ram:00037b62  ori 0xffff,r0,r9
ram:00037b66  movea 0x7f,r0,r10
ram:00037b6a  st.b r10,0x3[sp]
ram:00037b6e  LAB_ram_00037b6e: mov lp,r17
ram:00037b70  st.w r17,0x4[sp]
ram:00037b74  mov r9,r10
ram:00037b76  ld.w 0x4[sp],r15
ram:00037b7a  mov r15,r16
ram:00037b7c  shl 0x10,r16
ram:00037b7e  mov r10,r14
ram:00037b80  or r16,r14
ram:00037b82  st.w r14,0x4[sp]
ram:00037b86  mov r28,r13
ram:00037b88  addi 0x69,r13,r12
ram:00037b8c  mov r12,r11
ram:00037b8e  zxh r11
ram:00037b90  mov r11,r10
ram:00037b92  mov r10,r6
ram:00037b94  movea 0x3,sp,r7
ram:00037b98  mov 0x1,r8
ram:00037b9a  jarl 0x000a828c,lp
ram:00037b9e  add 0x1,r28
ram:00037ba0  zxb r28
ram:00037ba2  mov r28,r17
ram:00037ba4  addi 0x69,r17,r16
ram:00037ba8  mov r16,r15
ram:00037baa  zxh r15
ram:00037bac  mov r15,r14
ram:00037bae  mov r14,r6
ram:00037bb0  movea 0x4,sp,r7
ram:00037bb4  mov 0x4,r8
ram:00037bb6  jarl 0x000a828c,lp
ram:00037bba  add 0x4,r28
ram:00037bbc  zxb r28
ram:00037bbe  add 0x1,r29
ram:00037bc0  zxb r29
ram:00037bc2  mov r29,r13
ram:00037bc4  cmp 0x9,r13
ram:00037bc6  bnc 0x00037bcc
ram:00037bc8  jr 0x00037a2c
ram:00037bcc  LAB_ram_00037bcc: ld.w 0x14[sp],lp
ram:00037bd0  ld.w 0x8[sp],r29
ram:00037bd4  ld.w 0xc[sp],r28
ram:00037bd8  ld.w 0x10[sp],r27
ram:00037bdc  addi 0x18,sp,sp
ram:00037be0  jmp [lp]
*/
