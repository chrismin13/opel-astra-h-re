// FUN_ram_00029bba @ ram:00029bba  (336 bytes)

byte * FUN_ram_00029bba(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_00019e10(param_2);
  uVar5 = (uint)DAT_ram_01045040;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_00019f58(0,1);
  }
  bVar3 = DAT_ram_01045a19 & 0x20;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c0 >> 5;
  FUN_ram_00019e10(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029bba  addi -0x18,sp,sp
ram:00029bbe  st.w lp,0x14[sp]
ram:00029bc2  st.w r25,0x10[sp]
ram:00029bc6  st.w r26,0xc[sp]
ram:00029bca  st.w r27,0x8[sp]
ram:00029bce  st.w r28,0x4[sp]
ram:00029bd2  st.w r29,0x0[sp]
ram:00029bd6  mov r6,r26
ram:00029bd8  mov r7,r25
ram:00029bda  mov 0x0,r29
ram:00029bdc  mov r25,r6
ram:00029bde  jarl 0x00019e10,lp
ram:00029be2  mov r10,r28
ram:00029be4  movhi 0x104,r0,r17
ram:00029be8  ld.bu 0x5040[r17],r17
ram:00029bec  mov r17,r16
ram:00029bee  shl 0x18,r16
ram:00029bf0  shr 0x1f,r16
ram:00029bf2  mov r16,r17
ram:00029bf4  mov r17,r27
ram:00029bf6  mov r28,r15
ram:00029bf8  cmp 0x1,r15
ram:00029bfa  be 0x00029c02
ram:00029bfc  mov r27,r14
ram:00029bfe  cmp r0,r14
ram:00029c00  bne 0x00029c0e
ram:00029c02  LAB_ram_00029c02: mov 0x1,r28
ram:00029c04  mov r28,r13
ram:00029c06  mov r13,r7
ram:00029c08  mov 0x0,r6
ram:00029c0a  jarl 0x00019f58,lp
ram:00029c0e  LAB_ram_00029c0e: mov r27,r12
ram:00029c10  cmp r0,r12
ram:00029c12  be 0x00029c18
ram:00029c14  mov 0x0,r10
ram:00029c16  br 0x00029c1a
ram:00029c18  LAB_ram_00029c18: mov 0x1,r10
ram:00029c1a  LAB_ram_00029c1a: mov r29,r11
ram:00029c1c  movea 0xef,r0,r18
ram:00029c20  and r18,r11
ram:00029c22  andi 0x1,r10,r10
ram:00029c26  shl 0x4,r10
ram:00029c28  or r10,r11
ram:00029c2a  mov r11,r29
ram:00029c2c  zxb r29
ram:00029c2e  mov r28,r17
ram:00029c30  cmp r0,r17
ram:00029c32  be 0x00029c38
ram:00029c34  mov 0x1,r10
ram:00029c36  br 0x00029c3a
ram:00029c38  LAB_ram_00029c38: mov 0x0,r10
ram:00029c3a  LAB_ram_00029c3a: mov r29,r16
ram:00029c3c  movea 0xfb,r0,r18
ram:00029c40  and r18,r16
ram:00029c42  andi 0x1,r10,r15
ram:00029c46  shl 0x2,r15
ram:00029c48  or r15,r16
ram:00029c4a  mov r16,r29
ram:00029c4c  zxb r29
ram:00029c4e  mov 0x1045a0f,r13
ram:00029c54  addi 0xa,r13,r14
ram:00029c58  ld.bu 0x0[r14],r11
ram:00029c5c  andi 0x20,r11,r12
ram:00029c60  cmp r0,r12
ram:00029c62  be 0x00029c68
ram:00029c64  mov 0x1,r11
ram:00029c66  br 0x00029c6a
ram:00029c68  LAB_ram_00029c68: mov 0x0,r11
ram:00029c6a  LAB_ram_00029c6a: mov r29,r10
ram:00029c6c  movea 0xfd,r0,r18
ram:00029c70  and r18,r10
ram:00029c72  andi 0x1,r11,r17
ram:00029c76  shl 0x1,r17
ram:00029c78  or r17,r10
ram:00029c7a  mov r10,r29
ram:00029c7c  zxb r29
ram:00029c7e  movhi 0x104,r0,r15
ram:00029c82  ld.bu 0x5a08[r15],r15
ram:00029c86  mov r15,r16
ram:00029c88  shr 0x5,r16
ram:00029c8a  mov r16,r14
ram:00029c8c  zxb r14
ram:00029c8e  andi 0x1,r14,r13
ram:00029c92  cmp r0,r13
ram:00029c94  setfe r10
ram:00029c98  mov r29,r12
ram:00029c9a  movea 0xdf,r0,r18
ram:00029c9e  and r18,r12
ram:00029ca0  andi 0x1,r10,r11
ram:00029ca4  shl 0x5,r11
ram:00029ca6  or r11,r12
ram:00029ca8  mov r12,r29
ram:00029caa  zxb r29
ram:00029cac  mov 0x10459b6,r17
ram:00029cb2  addi 0xa,r17,r10
ram:00029cb6  ld.bu 0x0[r10],r15
ram:00029cba  mov r15,r16
ram:00029cbc  shr 0x5,r16
ram:00029cbe  mov r16,r14
ram:00029cc0  zxb r14
ram:00029cc2  andi 0x1,r14,r13
ram:00029cc6  cmp r0,r13
ram:00029cc8  setfe r10
ram:00029ccc  mov r29,r12
ram:00029cce  movea 0xfe,r0,r18
ram:00029cd2  and r18,r12
ram:00029cd4  andi 0x1,r10,r11
ram:00029cd8  or r11,r12
ram:00029cda  mov r12,r29
ram:00029cdc  zxb r29
ram:00029cde  mov r25,r6
ram:00029ce0  jarl 0x00019e10,lp
ram:00029ce4  st.b r29,0x0[r26]
ram:00029ce8  mov r26,r11
ram:00029cea  mov r11,r10
ram:00029cec  ld.w 0x14[sp],lp
ram:00029cf0  ld.w 0x0[sp],r29
ram:00029cf4  ld.w 0x4[sp],r28
ram:00029cf8  ld.w 0x8[sp],r27
ram:00029cfc  ld.w 0xc[sp],r26
ram:00029d00  ld.w 0x10[sp],r25
ram:00029d04  addi 0x18,sp,sp
ram:00029d08  jmp [lp]
*/
