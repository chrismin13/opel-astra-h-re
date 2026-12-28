// FUN_ram_00032ac4 @ ram:00032ac4  (478 bytes)

void FUN_ram_00032ac4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  
  param_2 = param_2 & 0xff;
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((uVar2 & 7) == 0) {
      if (uVar2 != 0) {
        shell_print(&DAT_ram_000c61a4);
        for (uVar1 = uVar2 - 8; uVar1 = uVar1 & 0xff, uVar1 < uVar2; uVar1 = uVar1 + 1) {
          if ((*(byte *)(uVar1 + param_1) < 0x31) || (0x7d < *(byte *)(uVar1 + param_1))) {
            shell_print(&DAT_ram_000c61a6);
          }
          else {
            FUN_ram_000bd96e(auStack_28,&DAT_ram_000c61b0,*(undefined1 *)(uVar1 + param_1));
            shell_print(auStack_28);
          }
        }
        shell_print(&DAT_ram_000c61b3);
      }
      FUN_ram_000bd96e(auStack_28,"0x%08x: ",uVar2 + param_3);
      shell_print(auStack_28);
    }
    FUN_ram_000bd96e(auStack_28,"0x%02x ",*(undefined1 *)(uVar2 + param_1));
    shell_print(auStack_28);
  }
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3) * 8 + 8;
      param_2 < (uVar2 & 0xff); uVar2 = (uVar2 & 0xff) - 1) {
    shell_print("     ");
  }
  shell_print(&DAT_ram_000c61a4);
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3 & 0x1fU) <<
               3; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((*(byte *)(uVar2 + param_1) < 0x31) || (0x7d < *(byte *)(uVar2 + param_1))) {
      shell_print(&DAT_ram_000c61a6);
    }
    else {
      FUN_ram_000bd96e(auStack_28,&DAT_ram_000c61b0,*(undefined1 *)(uVar2 + param_1));
      shell_print(auStack_28);
    }
  }
  shell_print(&DAT_ram_000c61b3);
  return;
}


/* ---- disassembly ----
ram:00032ac4  addi -0x28,sp,sp
ram:00032ac8  st.w lp,0x24[sp]
ram:00032acc  st.w r25,0x20[sp]
ram:00032ad0  st.w r26,0x1c[sp]
ram:00032ad4  st.w r27,0x18[sp]
ram:00032ad8  st.w r28,0x14[sp]
ram:00032adc  st.w r29,0x10[sp]
ram:00032ae0  mov r6,r27
ram:00032ae2  mov r7,r26
ram:00032ae4  zxb r26
ram:00032ae6  mov r8,r25
ram:00032ae8  mov 0x0,r28
ram:00032aea  br 0x00032bb4
ram:00032aec  LAB_ram_00032aec: mov r28,r17
ram:00032aee  andi 0x7,r17,r16
ram:00032af2  cmp r0,r16
ram:00032af4  bne 0x00032b90
ram:00032af6  mov r28,r15
ram:00032af8  cmp r0,r15
ram:00032afa  be 0x00032b72
ram:00032afc  mov 0xc61a4,r6
ram:00032b02  jarl 0x0002efe2,lp
ram:00032b06  mov r28,r14
ram:00032b08  addi -0x8,r14,r13
ram:00032b0c  mov r13,r12
ram:00032b0e  zxb r12
ram:00032b10  mov r12,r29
ram:00032b12  br 0x00032b60
ram:00032b14  LAB_ram_00032b14: mov r29,r11
ram:00032b16  add r27,r11
ram:00032b18  ld.bu 0x0[r11],r10
ram:00032b1c  addi -0x31,r10,r0
ram:00032b20  bnc 0x00032b52
ram:00032b22  mov r29,r17
ram:00032b24  add r27,r17
ram:00032b26  ld.bu 0x0[r17],r16
ram:00032b2a  addi -0x7e,r16,r0
ram:00032b2e  bc 0x00032b52
ram:00032b30  mov r29,r15
ram:00032b32  add r27,r15
ram:00032b34  ld.bu 0x0[r15],r14
ram:00032b38  mov r14,r8
ram:00032b3a  movea 0x0,sp,r6
ram:00032b3e  mov 0xc61b0,r7
ram:00032b44  jarl 0x000bd96e,lp
ram:00032b48  movea 0x0,sp,r6
ram:00032b4c  jarl 0x0002efe2,lp
ram:00032b50  br 0x00032b5c
ram:00032b52  LAB_ram_00032b52: mov 0xc61a6,r6
ram:00032b58  jarl 0x0002efe2,lp
ram:00032b5c  LAB_ram_00032b5c: add 0x1,r29
ram:00032b5e  zxb r29
ram:00032b60  LAB_ram_00032b60: mov r29,r13
ram:00032b62  mov r28,r12
ram:00032b64  cmp r12,r13
ram:00032b66  bc 0x00032b14
ram:00032b68  mov 0xc61b3,r6
ram:00032b6e  jarl 0x0002efe2,lp
ram:00032b72  LAB_ram_00032b72: mov r28,r11
ram:00032b74  mov r11,r10
ram:00032b76  add r25,r10
ram:00032b78  mov r10,r8
ram:00032b7a  movea 0x0,sp,r6
ram:00032b7e  mov 0xc61b8,r7
ram:00032b84  jarl 0x000bd96e,lp
ram:00032b88  movea 0x0,sp,r6
ram:00032b8c  jarl 0x0002efe2,lp
ram:00032b90  LAB_ram_00032b90: mov r28,r17
ram:00032b92  add r27,r17
ram:00032b94  ld.bu 0x0[r17],r16
ram:00032b98  mov r16,r8
ram:00032b9a  movea 0x0,sp,r6
ram:00032b9e  mov 0xc619c,r7
ram:00032ba4  jarl 0x000bd96e,lp
ram:00032ba8  movea 0x0,sp,r6
ram:00032bac  jarl 0x0002efe2,lp
ram:00032bb0  add 0x1,r28
ram:00032bb2  zxb r28
ram:00032bb4  LAB_ram_00032bb4: mov r28,r15
ram:00032bb6  mov r26,r14
ram:00032bb8  cmp r14,r15
ram:00032bba  bc 0x00032aec
ram:00032bbc  mov r26,r13
ram:00032bbe  addi -0x1,r13,r10
ram:00032bc2  mov r10,r12
ram:00032bc4  sar 0x1f,r12
ram:00032bc6  mov r12,r11
ram:00032bc8  shr 0x1d,r11
ram:00032bca  add r11,r10
ram:00032bcc  mov r10,r17
ram:00032bce  sar 0x3,r17
ram:00032bd0  mov r17,r15
ram:00032bd2  shl 0x3,r15
ram:00032bd4  mov r15,r16
ram:00032bd6  addi 0x8,r16,r14
ram:00032bda  mov r14,r13
ram:00032bdc  zxb r13
ram:00032bde  mov r13,r29
ram:00032be0  br 0x00032bf0
ram:00032be2  LAB_ram_00032be2: mov 0xc61a8,r6
ram:00032be8  jarl 0x0002efe2,lp
ram:00032bec  add -0x1,r29
ram:00032bee  zxb r29
ram:00032bf0  LAB_ram_00032bf0: mov r29,r12
ram:00032bf2  mov r26,r11
ram:00032bf4  cmp r11,r12
ram:00032bf6  bh 0x00032be2
ram:00032bf8  mov 0xc61a4,r6
ram:00032bfe  jarl 0x0002efe2,lp
ram:00032c02  mov r26,r10
ram:00032c04  addi -0x1,r10,r10
ram:00032c08  mov r10,r17
ram:00032c0a  sar 0x1f,r17
ram:00032c0c  mov r17,r16
ram:00032c0e  shr 0x1d,r16
ram:00032c10  mov r10,r15
ram:00032c12  add r16,r15
ram:00032c14  mov r15,r14
ram:00032c16  sar 0x3,r14
ram:00032c18  mov r14,r12
ram:00032c1a  shl 0x3,r12
ram:00032c1c  mov r12,r13
ram:00032c1e  mov r13,r11
ram:00032c20  zxb r11
ram:00032c22  mov r11,r29
ram:00032c24  br 0x00032c72
ram:00032c26  LAB_ram_00032c26: mov r29,r10
ram:00032c28  add r27,r10
ram:00032c2a  ld.bu 0x0[r10],r17
ram:00032c2e  addi -0x31,r17,r0
ram:00032c32  bnc 0x00032c64
ram:00032c34  mov r29,r16
ram:00032c36  add r27,r16
ram:00032c38  ld.bu 0x0[r16],r15
ram:00032c3c  addi -0x7e,r15,r0
ram:00032c40  bc 0x00032c64
ram:00032c42  mov r29,r14
ram:00032c44  add r27,r14
ram:00032c46  ld.bu 0x0[r14],r13
ram:00032c4a  mov r13,r8
ram:00032c4c  movea 0x0,sp,r6
ram:00032c50  mov 0xc61b0,r7
ram:00032c56  jarl 0x000bd96e,lp
ram:00032c5a  movea 0x0,sp,r6
ram:00032c5e  jarl 0x0002efe2,lp
ram:00032c62  br 0x00032c6e
ram:00032c64  LAB_ram_00032c64: mov 0xc61a6,r6
ram:00032c6a  jarl 0x0002efe2,lp
ram:00032c6e  LAB_ram_00032c6e: add 0x1,r29
ram:00032c70  zxb r29
ram:00032c72  LAB_ram_00032c72: mov r29,r12
ram:00032c74  mov r26,r11
ram:00032c76  cmp r11,r12
ram:00032c78  bc 0x00032c26
ram:00032c7a  mov 0xc61b3,r6
ram:00032c80  jarl 0x0002efe2,lp
ram:00032c84  ld.w 0x24[sp],lp
ram:00032c88  ld.w 0x10[sp],r29
ram:00032c8c  ld.w 0x14[sp],r28
ram:00032c90  ld.w 0x18[sp],r27
ram:00032c94  ld.w 0x1c[sp],r26
ram:00032c98  ld.w 0x20[sp],r25
ram:00032c9c  addi 0x28,sp,sp
ram:00032ca0  jmp [lp]
*/
