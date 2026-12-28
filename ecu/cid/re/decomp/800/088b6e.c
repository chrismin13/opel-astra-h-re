// CFuCC_StoreHealCounters @ ram:00088b6e  (586 bytes)

/* Writes them back */

void CFuCC_StoreHealCounters(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_2c;
  
  param_3 = param_3 & 0xff;
  memset(&local_2c,0,0x20);
  uVar1 = 0;
  uVar2 = 0;
  while ((uVar2 < 8 && (uVar1 < param_3))) {
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(&local_2c + uVar2) =
             *(byte *)(&local_2c + uVar2) & 0xe0 |
             *(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)(&local_2c + uVar2) =
             *(ushort *)(&local_2c + uVar2) & 0xfc1f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 5;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 1) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 1) & 0x83 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 2;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        (&local_2c)[uVar2] =
             (&local_2c)[uVar2] & 0xfff07fff |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 0xf;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)((int)&local_2c + uVar2 * 4 + 2) =
             *(ushort *)((int)&local_2c + uVar2 * 4 + 2) & 0xfe0f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 4;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 3) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 3) & 0xc1 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  eeprom_write(0x304,&local_2c,0x20);
  return;
}


/* ---- disassembly ----
ram:00088b6e  addi -0x2c,sp,sp
ram:00088b72  st.w lp,0x28[sp]
ram:00088b76  st.w r28,0x24[sp]
ram:00088b7a  st.w r29,0x20[sp]
ram:00088b7e  mov r7,r29
ram:00088b80  mov r8,r28
ram:00088b82  zxb r28
ram:00088b84  movea 0x0,sp,r10
ram:00088b88  mov r10,r6
ram:00088b8a  mov 0x0,r7
ram:00088b8c  movea 0x20,r0,r8
ram:00088b90  jarl 0x000a9e92,lp
ram:00088b94  mov 0x0,r9
ram:00088b96  mov 0x0,lp
ram:00088b98  jr 0x00088d80
ram:00088b9c  LAB_ram_00088b9c: mov r9,r17
ram:00088b9e  mov r28,r16
ram:00088ba0  cmp r16,r17
ram:00088ba2  bnc 0x00088bea
ram:00088ba4  mulhi 0x18,r9,r15
ram:00088ba8  mov r15,r14
ram:00088baa  add r29,r14
ram:00088bac  ld.w 0x8[r14],r13
ram:00088bb0  cmp r0,r13
ram:00088bb2  be 0x00088be6
ram:00088bb4  mulhi 0x18,r9,r12
ram:00088bb8  mov r12,r11
ram:00088bba  add r29,r11
ram:00088bbc  ld.w 0x8[r11],r11
ram:00088bc0  mov lp,r17
ram:00088bc2  shl 0x2,r17
ram:00088bc4  mov r17,r10
ram:00088bc6  movea 0x0,sp,r15
ram:00088bca  mov r10,r16
ram:00088bcc  add r15,r16
ram:00088bce  ld.bu 0x11[r11],r14
ram:00088bd2  ld.b 0x0[r16],r13
ram:00088bd6  movea 0xe0,r0,r18
ram:00088bda  and r18,r13
ram:00088bdc  andi 0x1f,r14,r12
ram:00088be0  or r12,r13
ram:00088be2  st.b r13,0x0[r16]
ram:00088be6  LAB_ram_00088be6: add 0x1,r9
ram:00088be8  zxb r9
ram:00088bea  LAB_ram_00088bea: mov r9,r11
ram:00088bec  mov r28,r10
ram:00088bee  cmp r10,r11
ram:00088bf0  bnc 0x00088c3a
ram:00088bf2  mulhi 0x18,r9,r17
ram:00088bf6  mov r17,r16
ram:00088bf8  add r29,r16
ram:00088bfa  ld.w 0x8[r16],r15
ram:00088bfe  cmp r0,r15
ram:00088c00  be 0x00088c36
ram:00088c02  mulhi 0x18,r9,r14
ram:00088c06  mov r14,r13
ram:00088c08  add r29,r13
ram:00088c0a  ld.w 0x8[r13],r13
ram:00088c0e  mov lp,r11
ram:00088c10  shl 0x2,r11
ram:00088c12  mov r11,r12
ram:00088c14  movea 0x0,sp,r17
ram:00088c18  mov r12,r10
ram:00088c1a  add r17,r10
ram:00088c1c  ld.bu 0x11[r13],r16
ram:00088c20  ld.h 0x0[r10],r15
ram:00088c24  movea -0x3e1,r0,r18
ram:00088c28  and r18,r15
ram:00088c2a  andi 0x1f,r16,r14
ram:00088c2e  shl 0x5,r14
ram:00088c30  or r14,r15
ram:00088c32  st.h r15,0x0[r10]
ram:00088c36  LAB_ram_00088c36: add 0x1,r9
ram:00088c38  zxb r9
ram:00088c3a  LAB_ram_00088c3a: mov r9,r13
ram:00088c3c  mov r28,r12
ram:00088c3e  cmp r12,r13
ram:00088c40  bnc 0x00088c8a
ram:00088c42  mulhi 0x18,r9,r11
ram:00088c46  mov r11,r10
ram:00088c48  add r29,r10
ram:00088c4a  ld.w 0x8[r10],r17
ram:00088c4e  cmp r0,r17
ram:00088c50  be 0x00088c86
ram:00088c52  mulhi 0x18,r9,r16
ram:00088c56  mov r16,r15
ram:00088c58  add r29,r15
ram:00088c5a  ld.w 0x8[r15],r10
ram:00088c5e  mov lp,r13
ram:00088c60  shl 0x2,r13
ram:00088c62  mov r13,r14
ram:00088c64  movea 0x0,sp,r11
ram:00088c68  mov r14,r12
ram:00088c6a  add r11,r12
ram:00088c6c  ld.bu 0x11[r10],r10
ram:00088c70  ld.b 0x1[r12],r17
ram:00088c74  movea 0x83,r0,r18
ram:00088c78  and r18,r17
ram:00088c7a  andi 0x1f,r10,r16
ram:00088c7e  shl 0x2,r16
ram:00088c80  or r16,r17
ram:00088c82  st.b r17,0x1[r12]
ram:00088c86  LAB_ram_00088c86: add 0x1,r9
ram:00088c88  zxb r9
ram:00088c8a  LAB_ram_00088c8a: mov r9,r15
ram:00088c8c  mov r28,r14
ram:00088c8e  cmp r14,r15
ram:00088c90  bnc 0x00088cdc
ram:00088c92  mulhi 0x18,r9,r13
ram:00088c96  mov r13,r12
ram:00088c98  add r29,r12
ram:00088c9a  ld.w 0x8[r12],r11
ram:00088c9e  cmp r0,r11
ram:00088ca0  be 0x00088cd8
ram:00088ca2  mulhi 0x18,r9,r10
ram:00088ca6  mov r10,r17
ram:00088ca8  add r29,r17
ram:00088caa  ld.w 0x8[r17],r10
ram:00088cae  mov lp,r15
ram:00088cb0  shl 0x2,r15
ram:00088cb2  mov r15,r16
ram:00088cb4  movea 0x0,sp,r13
ram:00088cb8  mov r16,r14
ram:00088cba  add r13,r14
ram:00088cbc  ld.bu 0x11[r10],r12
ram:00088cc0  ld.w 0x0[r14],r11
ram:00088cc4  mov 0xfff07fff,r18
ram:00088cca  and r18,r11
ram:00088ccc  andi 0x1f,r12,r10
ram:00088cd0  shl 0xf,r10
ram:00088cd2  or r10,r11
ram:00088cd4  st.w r11,0x0[r14]
ram:00088cd8  LAB_ram_00088cd8: add 0x1,r9
ram:00088cda  zxb r9
ram:00088cdc  LAB_ram_00088cdc: mov r9,r17
ram:00088cde  mov r28,r16
ram:00088ce0  cmp r16,r17
ram:00088ce2  bnc 0x00088d2c
ram:00088ce4  mulhi 0x18,r9,r15
ram:00088ce8  mov r15,r14
ram:00088cea  add r29,r14
ram:00088cec  ld.w 0x8[r14],r13
ram:00088cf0  cmp r0,r13
ram:00088cf2  be 0x00088d28
ram:00088cf4  mulhi 0x18,r9,r12
ram:00088cf8  mov r12,r11
ram:00088cfa  add r29,r11
ram:00088cfc  ld.w 0x8[r11],r11
ram:00088d00  mov lp,r17
ram:00088d02  shl 0x2,r17
ram:00088d04  mov r17,r10
ram:00088d06  movea 0x0,sp,r15
ram:00088d0a  mov r10,r16
ram:00088d0c  add r15,r16
ram:00088d0e  ld.bu 0x11[r11],r14
ram:00088d12  ld.h 0x2[r16],r13
ram:00088d16  movea -0x1f1,r0,r18
ram:00088d1a  and r18,r13
ram:00088d1c  andi 0x1f,r14,r12
ram:00088d20  shl 0x4,r12
ram:00088d22  or r12,r13
ram:00088d24  st.h r13,0x2[r16]
ram:00088d28  LAB_ram_00088d28: add 0x1,r9
ram:00088d2a  zxb r9
ram:00088d2c  LAB_ram_00088d2c: mov r9,r11
ram:00088d2e  mov r28,r10
ram:00088d30  cmp r10,r11
ram:00088d32  bnc 0x00088d7c
ram:00088d34  mulhi 0x18,r9,r17
ram:00088d38  mov r17,r16
ram:00088d3a  add r29,r16
ram:00088d3c  ld.w 0x8[r16],r15
ram:00088d40  cmp r0,r15
ram:00088d42  be 0x00088d78
ram:00088d44  mulhi 0x18,r9,r14
ram:00088d48  mov r14,r13
ram:00088d4a  add r29,r13
ram:00088d4c  ld.w 0x8[r13],r13
ram:00088d50  mov lp,r11
ram:00088d52  shl 0x2,r11
ram:00088d54  mov r11,r12
ram:00088d56  movea 0x0,sp,r17
ram:00088d5a  mov r12,r10
ram:00088d5c  add r17,r10
ram:00088d5e  ld.bu 0x11[r13],r16
ram:00088d62  ld.b 0x3[r10],r15
ram:00088d66  movea 0xc1,r0,r18
ram:00088d6a  and r18,r15
ram:00088d6c  andi 0x1f,r16,r14
ram:00088d70  shl 0x1,r14
ram:00088d72  or r14,r15
ram:00088d74  st.b r15,0x3[r10]
ram:00088d78  LAB_ram_00088d78: add 0x1,r9
ram:00088d7a  zxb r9
ram:00088d7c  LAB_ram_00088d7c: add 0x1,lp
ram:00088d7e  zxb lp
ram:00088d80  LAB_ram_00088d80: mov lp,r13
ram:00088d82  cmp 0x8,r13
ram:00088d84  bc 0x00088d88
ram:00088d86  br 0x00088d94
ram:00088d88  LAB_ram_00088d88: mov r9,r12
ram:00088d8a  mov r28,r11
ram:00088d8c  cmp r11,r12
ram:00088d8e  bnc 0x00088d94
ram:00088d90  jr 0x00088b9c
ram:00088d94  LAB_ram_00088d94: movea 0x0,sp,r10
ram:00088d98  mov r10,r7
ram:00088d9a  movea 0x304,r0,r6
ram:00088d9e  movea 0x20,r0,r8
ram:00088da2  jarl 0x0006904e,lp
ram:00088da6  ld.w 0x28[sp],lp
ram:00088daa  ld.w 0x20[sp],r29
ram:00088dae  ld.w 0x24[sp],r28
ram:00088db2  addi 0x2c,sp,sp
ram:00088db6  jmp [lp]
*/
