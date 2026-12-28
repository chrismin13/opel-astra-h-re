// FUN_ram_00029a6a @ ram:00029a6a  (336 bytes)

byte * FUN_ram_00029a6a(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_00019e60(param_2);
  uVar5 = (uint)DAT_ram_01045040;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_00019fb0(0,1);
  }
  bVar3 = DAT_ram_01045a19 & 0x40;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c0 >> 6;
  FUN_ram_00019e60(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029a6a  addi -0x18,sp,sp
ram:00029a6e  st.w lp,0x14[sp]
ram:00029a72  st.w r25,0x10[sp]
ram:00029a76  st.w r26,0xc[sp]
ram:00029a7a  st.w r27,0x8[sp]
ram:00029a7e  st.w r28,0x4[sp]
ram:00029a82  st.w r29,0x0[sp]
ram:00029a86  mov r6,r26
ram:00029a88  mov r7,r25
ram:00029a8a  mov 0x0,r29
ram:00029a8c  mov r25,r6
ram:00029a8e  jarl 0x00019e60,lp
ram:00029a92  mov r10,r28
ram:00029a94  movhi 0x104,r0,r17
ram:00029a98  ld.bu 0x5040[r17],r17
ram:00029a9c  mov r17,r16
ram:00029a9e  shl 0x18,r16
ram:00029aa0  shr 0x1f,r16
ram:00029aa2  mov r16,r17
ram:00029aa4  mov r17,r27
ram:00029aa6  mov r28,r15
ram:00029aa8  cmp 0x1,r15
ram:00029aaa  be 0x00029ab2
ram:00029aac  mov r27,r14
ram:00029aae  cmp r0,r14
ram:00029ab0  bne 0x00029abe
ram:00029ab2  LAB_ram_00029ab2: mov 0x1,r28
ram:00029ab4  mov r28,r13
ram:00029ab6  mov r13,r7
ram:00029ab8  mov 0x0,r6
ram:00029aba  jarl 0x00019fb0,lp
ram:00029abe  LAB_ram_00029abe: mov r27,r12
ram:00029ac0  cmp r0,r12
ram:00029ac2  be 0x00029ac8
ram:00029ac4  mov 0x0,r10
ram:00029ac6  br 0x00029aca
ram:00029ac8  LAB_ram_00029ac8: mov 0x1,r10
ram:00029aca  LAB_ram_00029aca: mov r29,r11
ram:00029acc  movea 0xef,r0,r18
ram:00029ad0  and r18,r11
ram:00029ad2  andi 0x1,r10,r10
ram:00029ad6  shl 0x4,r10
ram:00029ad8  or r10,r11
ram:00029ada  mov r11,r29
ram:00029adc  zxb r29
ram:00029ade  mov r28,r17
ram:00029ae0  cmp r0,r17
ram:00029ae2  be 0x00029ae8
ram:00029ae4  mov 0x1,r10
ram:00029ae6  br 0x00029aea
ram:00029ae8  LAB_ram_00029ae8: mov 0x0,r10
ram:00029aea  LAB_ram_00029aea: mov r29,r16
ram:00029aec  movea 0xfb,r0,r18
ram:00029af0  and r18,r16
ram:00029af2  andi 0x1,r10,r15
ram:00029af6  shl 0x2,r15
ram:00029af8  or r15,r16
ram:00029afa  mov r16,r29
ram:00029afc  zxb r29
ram:00029afe  mov 0x1045a0f,r13
ram:00029b04  addi 0xa,r13,r14
ram:00029b08  ld.bu 0x0[r14],r11
ram:00029b0c  andi 0x40,r11,r12
ram:00029b10  cmp r0,r12
ram:00029b12  be 0x00029b18
ram:00029b14  mov 0x1,r11
ram:00029b16  br 0x00029b1a
ram:00029b18  LAB_ram_00029b18: mov 0x0,r11
ram:00029b1a  LAB_ram_00029b1a: mov r29,r10
ram:00029b1c  movea 0xfd,r0,r18
ram:00029b20  and r18,r10
ram:00029b22  andi 0x1,r11,r17
ram:00029b26  shl 0x1,r17
ram:00029b28  or r17,r10
ram:00029b2a  mov r10,r29
ram:00029b2c  zxb r29
ram:00029b2e  movhi 0x104,r0,r15
ram:00029b32  ld.bu 0x5a08[r15],r15
ram:00029b36  mov r15,r16
ram:00029b38  shr 0x5,r16
ram:00029b3a  mov r16,r14
ram:00029b3c  zxb r14
ram:00029b3e  andi 0x1,r14,r13
ram:00029b42  cmp r0,r13
ram:00029b44  setfe r10
ram:00029b48  mov r29,r12
ram:00029b4a  movea 0xdf,r0,r18
ram:00029b4e  and r18,r12
ram:00029b50  andi 0x1,r10,r11
ram:00029b54  shl 0x5,r11
ram:00029b56  or r11,r12
ram:00029b58  mov r12,r29
ram:00029b5a  zxb r29
ram:00029b5c  mov 0x10459b6,r17
ram:00029b62  addi 0xa,r17,r10
ram:00029b66  ld.bu 0x0[r10],r15
ram:00029b6a  mov r15,r16
ram:00029b6c  shr 0x6,r16
ram:00029b6e  mov r16,r14
ram:00029b70  zxb r14
ram:00029b72  andi 0x1,r14,r13
ram:00029b76  cmp r0,r13
ram:00029b78  setfe r10
ram:00029b7c  mov r29,r12
ram:00029b7e  movea 0xfe,r0,r18
ram:00029b82  and r18,r12
ram:00029b84  andi 0x1,r10,r11
ram:00029b88  or r11,r12
ram:00029b8a  mov r12,r29
ram:00029b8c  zxb r29
ram:00029b8e  mov r25,r6
ram:00029b90  jarl 0x00019e60,lp
ram:00029b94  st.b r29,0x0[r26]
ram:00029b98  mov r26,r11
ram:00029b9a  mov r11,r10
ram:00029b9c  ld.w 0x14[sp],lp
ram:00029ba0  ld.w 0x0[sp],r29
ram:00029ba4  ld.w 0x4[sp],r28
ram:00029ba8  ld.w 0x8[sp],r27
ram:00029bac  ld.w 0xc[sp],r26
ram:00029bb0  ld.w 0x10[sp],r25
ram:00029bb4  addi 0x18,sp,sp
ram:00029bb8  jmp [lp]
*/
