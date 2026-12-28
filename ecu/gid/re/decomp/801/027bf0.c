// FUN_ram_00027bf0 @ ram:00027bf0  (326 bytes)

byte * FUN_ram_00027bf0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = FUN_ram_0001ad10(auStack_12);
  bVar3 = DAT_ram_01045980 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045980 & 1) == 0)) {
    DAT_ram_01045978 = DAT_ram_01045978 & 0xf7;
  }
  bVar4 = DAT_ram_01046350 & 0x40;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f7 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045978 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027bf0  addi -0x14,sp,sp
ram:00027bf4  st.w lp,0x10[sp]
ram:00027bf8  st.w r27,0xc[sp]
ram:00027bfc  st.w r28,0x8[sp]
ram:00027c00  st.w r29,0x4[sp]
ram:00027c04  mov r6,r28
ram:00027c06  mov r7,r27
ram:00027c08  mov 0x0,r29
ram:00027c0a  movea 0x2,sp,r6
ram:00027c0e  jarl 0x0001ad10,lp
ram:00027c12  mov r10,r11
ram:00027c14  movhi 0x104,r0,r17
ram:00027c18  ld.bu 0x5980[r17],r17
ram:00027c1c  andi 0x1,r17,r17
ram:00027c20  mov r17,r12
ram:00027c22  mov r11,r16
ram:00027c24  cmp 0x1,r16
ram:00027c26  be 0x00027c2e
ram:00027c28  mov r12,r15
ram:00027c2a  cmp r0,r15
ram:00027c2c  bne 0x00027c36
ram:00027c2e  LAB_ram_00027c2e: movhi 0x104,r0,r1
ram:00027c32  clr1 0x3,0x5978[r1]
ram:00027c36  LAB_ram_00027c36: mov r12,r14
ram:00027c38  cmp r0,r14
ram:00027c3a  be 0x00027c40
ram:00027c3c  mov 0x0,r12
ram:00027c3e  br 0x00027c42
ram:00027c40  LAB_ram_00027c40: mov 0x1,r12
ram:00027c42  LAB_ram_00027c42: mov r29,r13
ram:00027c44  movea 0xef,r0,r18
ram:00027c48  and r18,r13
ram:00027c4a  andi 0x1,r12,r12
ram:00027c4e  shl 0x4,r12
ram:00027c50  or r12,r13
ram:00027c52  mov r13,r29
ram:00027c54  zxb r29
ram:00027c56  cmp r0,r11
ram:00027c58  be 0x00027c5e
ram:00027c5a  mov 0x1,r11
ram:00027c5c  br 0x00027c60
ram:00027c5e  LAB_ram_00027c5e: mov 0x0,r11
ram:00027c60  LAB_ram_00027c60: mov r29,r10
ram:00027c62  movea 0xfb,r0,r18
ram:00027c66  and r18,r10
ram:00027c68  andi 0x1,r11,r17
ram:00027c6c  shl 0x2,r17
ram:00027c6e  or r17,r10
ram:00027c70  mov r10,r29
ram:00027c72  zxb r29
ram:00027c74  mov 0x104633b,r15
ram:00027c7a  addi 0x15,r15,r16
ram:00027c7e  ld.bu 0x0[r16],r13
ram:00027c82  andi 0x40,r13,r14
ram:00027c86  cmp r0,r14
ram:00027c88  be 0x00027c8e
ram:00027c8a  mov 0x1,r11
ram:00027c8c  br 0x00027c90
ram:00027c8e  LAB_ram_00027c8e: mov 0x0,r11
ram:00027c90  LAB_ram_00027c90: mov r29,r12
ram:00027c92  movea 0xfd,r0,r18
ram:00027c96  and r18,r12
ram:00027c98  andi 0x1,r11,r11
ram:00027c9c  shl 0x1,r11
ram:00027c9e  or r11,r12
ram:00027ca0  mov r12,r29
ram:00027ca2  zxb r29
ram:00027ca4  movhi 0x104,r0,r17
ram:00027ca8  ld.bu 0x6334[r17],r17
ram:00027cac  mov r17,r10
ram:00027cae  shr 0x5,r10
ram:00027cb0  mov r10,r16
ram:00027cb2  zxb r16
ram:00027cb4  andi 0x1,r16,r15
ram:00027cb8  cmp r0,r15
ram:00027cba  setfe r11
ram:00027cbe  mov r29,r14
ram:00027cc0  movea 0xdf,r0,r18
ram:00027cc4  and r18,r14
ram:00027cc6  andi 0x1,r11,r13
ram:00027cca  shl 0x5,r13
ram:00027ccc  or r13,r14
ram:00027cce  mov r14,r29
ram:00027cd0  zxb r29
ram:00027cd2  mov 0x10462e2,r11
ram:00027cd8  addi 0x15,r11,r12
ram:00027cdc  ld.bu 0x0[r12],r17
ram:00027ce0  mov r17,r10
ram:00027ce2  shr 0x6,r10
ram:00027ce4  mov r10,r16
ram:00027ce6  zxb r16
ram:00027ce8  andi 0x1,r16,r15
ram:00027cec  cmp r0,r15
ram:00027cee  setfe r11
ram:00027cf2  mov r29,r14
ram:00027cf4  movea 0xfe,r0,r18
ram:00027cf8  and r18,r14
ram:00027cfa  andi 0x1,r11,r13
ram:00027cfe  or r13,r14
ram:00027d00  mov r14,r29
ram:00027d02  zxb r29
ram:00027d04  movhi 0x104,r0,r12
ram:00027d08  ld.bu 0x5978[r12],r12
ram:00027d0c  mov r12,r11
ram:00027d0e  shl 0x1c,r11
ram:00027d10  shr 0x1f,r11
ram:00027d12  mov r11,r12
ram:00027d14  st.b r12,0x0[r27]
ram:00027d18  st.b r29,0x0[r28]
ram:00027d1c  mov r28,r11
ram:00027d1e  mov r11,r10
ram:00027d20  ld.w 0x10[sp],lp
ram:00027d24  ld.w 0x4[sp],r29
ram:00027d28  ld.w 0x8[sp],r28
ram:00027d2c  ld.w 0xc[sp],r27
ram:00027d30  addi 0x14,sp,sp
ram:00027d34  jmp [lp]
*/
