// FUN_ram_00027bb8 @ ram:00027bb8  (326 bytes)

byte * FUN_ram_00027bb8(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = FUN_ram_0001ad10(auStack_12);
  bVar3 = DAT_ram_01045058 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045058 & 1) == 0)) {
    DAT_ram_01045050 = DAT_ram_01045050 & 0xf7;
  }
  bVar4 = DAT_ram_01045a24 & 0x40;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cb >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045050 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027bb8  addi -0x14,sp,sp
ram:00027bbc  st.w lp,0x10[sp]
ram:00027bc0  st.w r27,0xc[sp]
ram:00027bc4  st.w r28,0x8[sp]
ram:00027bc8  st.w r29,0x4[sp]
ram:00027bcc  mov r6,r28
ram:00027bce  mov r7,r27
ram:00027bd0  mov 0x0,r29
ram:00027bd2  movea 0x2,sp,r6
ram:00027bd6  jarl 0x0001ad10,lp
ram:00027bda  mov r10,r11
ram:00027bdc  movhi 0x104,r0,r17
ram:00027be0  ld.bu 0x5058[r17],r17
ram:00027be4  andi 0x1,r17,r17
ram:00027be8  mov r17,r12
ram:00027bea  mov r11,r16
ram:00027bec  cmp 0x1,r16
ram:00027bee  be 0x00027bf6
ram:00027bf0  mov r12,r15
ram:00027bf2  cmp r0,r15
ram:00027bf4  bne 0x00027bfe
ram:00027bf6  LAB_ram_00027bf6: movhi 0x104,r0,r1
ram:00027bfa  clr1 0x3,0x5050[r1]
ram:00027bfe  LAB_ram_00027bfe: mov r12,r14
ram:00027c00  cmp r0,r14
ram:00027c02  be 0x00027c08
ram:00027c04  mov 0x0,r12
ram:00027c06  br 0x00027c0a
ram:00027c08  LAB_ram_00027c08: mov 0x1,r12
ram:00027c0a  LAB_ram_00027c0a: mov r29,r13
ram:00027c0c  movea 0xef,r0,r18
ram:00027c10  and r18,r13
ram:00027c12  andi 0x1,r12,r12
ram:00027c16  shl 0x4,r12
ram:00027c18  or r12,r13
ram:00027c1a  mov r13,r29
ram:00027c1c  zxb r29
ram:00027c1e  cmp r0,r11
ram:00027c20  be 0x00027c26
ram:00027c22  mov 0x1,r11
ram:00027c24  br 0x00027c28
ram:00027c26  LAB_ram_00027c26: mov 0x0,r11
ram:00027c28  LAB_ram_00027c28: mov r29,r10
ram:00027c2a  movea 0xfb,r0,r18
ram:00027c2e  and r18,r10
ram:00027c30  andi 0x1,r11,r17
ram:00027c34  shl 0x2,r17
ram:00027c36  or r17,r10
ram:00027c38  mov r10,r29
ram:00027c3a  zxb r29
ram:00027c3c  mov 0x1045a0f,r15
ram:00027c42  addi 0x15,r15,r16
ram:00027c46  ld.bu 0x0[r16],r13
ram:00027c4a  andi 0x40,r13,r14
ram:00027c4e  cmp r0,r14
ram:00027c50  be 0x00027c56
ram:00027c52  mov 0x1,r11
ram:00027c54  br 0x00027c58
ram:00027c56  LAB_ram_00027c56: mov 0x0,r11
ram:00027c58  LAB_ram_00027c58: mov r29,r12
ram:00027c5a  movea 0xfd,r0,r18
ram:00027c5e  and r18,r12
ram:00027c60  andi 0x1,r11,r11
ram:00027c64  shl 0x1,r11
ram:00027c66  or r11,r12
ram:00027c68  mov r12,r29
ram:00027c6a  zxb r29
ram:00027c6c  movhi 0x104,r0,r17
ram:00027c70  ld.bu 0x5a08[r17],r17
ram:00027c74  mov r17,r10
ram:00027c76  shr 0x5,r10
ram:00027c78  mov r10,r16
ram:00027c7a  zxb r16
ram:00027c7c  andi 0x1,r16,r15
ram:00027c80  cmp r0,r15
ram:00027c82  setfe r11
ram:00027c86  mov r29,r14
ram:00027c88  movea 0xdf,r0,r18
ram:00027c8c  and r18,r14
ram:00027c8e  andi 0x1,r11,r13
ram:00027c92  shl 0x5,r13
ram:00027c94  or r13,r14
ram:00027c96  mov r14,r29
ram:00027c98  zxb r29
ram:00027c9a  mov 0x10459b6,r11
ram:00027ca0  addi 0x15,r11,r12
ram:00027ca4  ld.bu 0x0[r12],r17
ram:00027ca8  mov r17,r10
ram:00027caa  shr 0x6,r10
ram:00027cac  mov r10,r16
ram:00027cae  zxb r16
ram:00027cb0  andi 0x1,r16,r15
ram:00027cb4  cmp r0,r15
ram:00027cb6  setfe r11
ram:00027cba  mov r29,r14
ram:00027cbc  movea 0xfe,r0,r18
ram:00027cc0  and r18,r14
ram:00027cc2  andi 0x1,r11,r13
ram:00027cc6  or r13,r14
ram:00027cc8  mov r14,r29
ram:00027cca  zxb r29
ram:00027ccc  movhi 0x104,r0,r12
ram:00027cd0  ld.bu 0x5050[r12],r12
ram:00027cd4  mov r12,r11
ram:00027cd6  shl 0x1c,r11
ram:00027cd8  shr 0x1f,r11
ram:00027cda  mov r11,r12
ram:00027cdc  st.b r12,0x0[r27]
ram:00027ce0  st.b r29,0x0[r28]
ram:00027ce4  mov r28,r11
ram:00027ce6  mov r11,r10
ram:00027ce8  ld.w 0x10[sp],lp
ram:00027cec  ld.w 0x4[sp],r29
ram:00027cf0  ld.w 0x8[sp],r28
ram:00027cf4  ld.w 0xc[sp],r27
ram:00027cf8  addi 0x14,sp,sp
ram:00027cfc  jmp [lp]
*/
