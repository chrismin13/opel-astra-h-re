// FUN_ram_000a0b54 @ ram:000a0b54  (418 bytes)

void FUN_ram_000a0b54(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte local_8;
  byte bStack_7;
  undefined2 uStack_6;
  
  FUN_ram_000288da(&local_8,&uStack_6);
  FUN_ram_000194b2(uStack_6);
  bVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar3 = 1;
  }
  bVar6 = DAT_ram_0104581d & 1;
  bVar4 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    bVar4 = 1;
  }
  DAT_ram_0104581d = DAT_ram_0104581d & 0xfe | bVar4;
  if (bVar6 != bVar3) {
    FUN_ram_000120a4(10);
  }
  FUN_ram_00027888(&local_8,&uStack_6);
  FUN_ram_00019500(uStack_6);
  FUN_ram_000120a4(10);
  iVar5 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_0104581d;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_0104581d = DAT_ram_0104581d & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar5) {
    FUN_ram_000120a4(10);
  }
  FUN_ram_000279d4(&local_8,&bStack_7);
  DAT_ram_01045822 = DAT_ram_01045822 & 0xfc | bStack_7 & 3;
  iVar5 = 0;
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    iVar5 = 1;
  }
  iVar2 = (int)(char)DAT_ram_0104581d;
  cVar1 = '\0';
  if (((local_8 & 2) == 0) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_0104581d = DAT_ram_0104581d & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar5) {
    FUN_ram_000120a4(10);
  }
  return;
}


/* ---- disassembly ----
ram:000a0b54  add -0x8,sp
ram:000a0b56  st.w lp,0x4[sp]
ram:000a0b5a  movea 0x0,sp,r6
ram:000a0b5e  movea 0x2,sp,r7
ram:000a0b62  jarl 0x000288da,lp
ram:000a0b66  ld.hu 0x2[sp],r17
ram:000a0b6a  mov r17,r6
ram:000a0b6c  jarl 0x000194b2,lp
ram:000a0b70  mov 0x0,r10
ram:000a0b72  mov 0x0,r11
ram:000a0b74  tst1 0x2,0x0[sp]
ram:000a0b78  bne 0x000a0b88
ram:000a0b7a  tst1 0x1,0x0[sp]
ram:000a0b7e  bne 0x000a0b88
ram:000a0b80  tst1 0x4,0x0[sp]
ram:000a0b84  bne 0x000a0b88
ram:000a0b86  mov 0x1,r11
ram:000a0b88  LAB_ram_000a0b88: movhi 0x104,r0,r16
ram:000a0b8c  ld.b 0x581d[r16],r16
ram:000a0b90  andi 0x1,r16,r16
ram:000a0b94  cmp r11,r16
ram:000a0b96  be 0x000a0b9a
ram:000a0b98  mov 0x1,r10
ram:000a0b9a  LAB_ram_000a0b9a: mov 0x0,r11
ram:000a0b9c  tst1 0x2,0x0[sp]
ram:000a0ba0  bne 0x000a0bb0
ram:000a0ba2  tst1 0x1,0x0[sp]
ram:000a0ba6  bne 0x000a0bb0
ram:000a0ba8  tst1 0x4,0x0[sp]
ram:000a0bac  bne 0x000a0bb0
ram:000a0bae  mov 0x1,r11
ram:000a0bb0  LAB_ram_000a0bb0: mov r11,r15
ram:000a0bb2  movhi 0x104,r0,r14
ram:000a0bb6  ld.b 0x581d[r14],r14
ram:000a0bba  movea 0xfe,r0,r18
ram:000a0bbe  and r18,r14
ram:000a0bc0  andi 0x1,r15,r13
ram:000a0bc4  or r13,r14
ram:000a0bc6  movhi 0x104,r0,r1
ram:000a0bca  st.b r14,0x581d[r1]
ram:000a0bce  mov r10,r12
ram:000a0bd0  cmp r0,r12
ram:000a0bd2  be 0x000a0bda
ram:000a0bd4  mov 0xa,r6
ram:000a0bd6  jarl 0x000120a4,lp
ram:000a0bda  LAB_ram_000a0bda: movea 0x0,sp,r6
ram:000a0bde  movea 0x2,sp,r7
ram:000a0be2  jarl 0x00027888,lp
ram:000a0be6  ld.hu 0x2[sp],r11
ram:000a0bea  mov r11,r6
ram:000a0bec  jarl 0x00019500,lp
ram:000a0bf0  mov 0xa,r6
ram:000a0bf2  jarl 0x000120a4,lp
ram:000a0bf6  mov 0x0,r11
ram:000a0bf8  mov 0x0,r12
ram:000a0bfa  tst1 0x2,0x0[sp]
ram:000a0bfe  bne 0x000a0c0e
ram:000a0c00  tst1 0x1,0x0[sp]
ram:000a0c04  bne 0x000a0c0e
ram:000a0c06  tst1 0x4,0x0[sp]
ram:000a0c0a  bne 0x000a0c0e
ram:000a0c0c  mov 0x1,r12
ram:000a0c0e  LAB_ram_000a0c0e: movhi 0x104,r0,r10
ram:000a0c12  ld.b 0x581d[r10],r10
ram:000a0c16  shl 0x1e,r10
ram:000a0c18  shr 0x1f,r10
ram:000a0c1a  cmp r12,r10
ram:000a0c1c  be 0x000a0c20
ram:000a0c1e  mov 0x1,r11
ram:000a0c20  LAB_ram_000a0c20: mov 0x0,r10
ram:000a0c22  tst1 0x2,0x0[sp]
ram:000a0c26  bne 0x000a0c36
ram:000a0c28  tst1 0x1,0x0[sp]
ram:000a0c2c  bne 0x000a0c36
ram:000a0c2e  tst1 0x4,0x0[sp]
ram:000a0c32  bne 0x000a0c36
ram:000a0c34  mov 0x1,r10
ram:000a0c36  LAB_ram_000a0c36: mov r10,r17
ram:000a0c38  movhi 0x104,r0,r16
ram:000a0c3c  ld.b 0x581d[r16],r16
ram:000a0c40  movea 0xfd,r0,r18
ram:000a0c44  and r18,r16
ram:000a0c46  andi 0x1,r17,r15
ram:000a0c4a  shl 0x1,r15
ram:000a0c4c  or r15,r16
ram:000a0c4e  movhi 0x104,r0,r1
ram:000a0c52  st.b r16,0x581d[r1]
ram:000a0c56  mov r11,r14
ram:000a0c58  cmp r0,r14
ram:000a0c5a  be 0x000a0c62
ram:000a0c5c  mov 0xa,r6
ram:000a0c5e  jarl 0x000120a4,lp
ram:000a0c62  LAB_ram_000a0c62: movea 0x0,sp,r6
ram:000a0c66  movea 0x1,sp,r7
ram:000a0c6a  jarl 0x000279d4,lp
ram:000a0c6e  ld.bu 0x1[sp],r13
ram:000a0c72  movhi 0x104,r0,r12
ram:000a0c76  ld.b 0x5822[r12],r12
ram:000a0c7a  movea 0xfc,r0,r18
ram:000a0c7e  and r18,r12
ram:000a0c80  andi 0x3,r13,r11
ram:000a0c84  or r11,r12
ram:000a0c86  movhi 0x104,r0,r1
ram:000a0c8a  st.b r12,0x5822[r1]
ram:000a0c8e  mov 0x0,r11
ram:000a0c90  mov 0x0,r12
ram:000a0c92  tst1 0x1,0x0[sp]
ram:000a0c96  bne 0x000a0ca0
ram:000a0c98  tst1 0x4,0x0[sp]
ram:000a0c9c  bne 0x000a0ca0
ram:000a0c9e  mov 0x1,r12
ram:000a0ca0  LAB_ram_000a0ca0: movhi 0x104,r0,r10
ram:000a0ca4  ld.b 0x581d[r10],r10
ram:000a0ca8  shl 0x1d,r10
ram:000a0caa  shr 0x1f,r10
ram:000a0cac  cmp r12,r10
ram:000a0cae  be 0x000a0cb2
ram:000a0cb0  mov 0x1,r11
ram:000a0cb2  LAB_ram_000a0cb2: mov 0x0,r10
ram:000a0cb4  tst1 0x1,0x0[sp]
ram:000a0cb8  bne 0x000a0cc2
ram:000a0cba  tst1 0x4,0x0[sp]
ram:000a0cbe  bne 0x000a0cc2
ram:000a0cc0  mov 0x1,r10
ram:000a0cc2  LAB_ram_000a0cc2: mov r10,r17
ram:000a0cc4  movhi 0x104,r0,r16
ram:000a0cc8  ld.b 0x581d[r16],r16
ram:000a0ccc  movea 0xfb,r0,r18
ram:000a0cd0  and r18,r16
ram:000a0cd2  andi 0x1,r17,r15
ram:000a0cd6  shl 0x2,r15
ram:000a0cd8  or r15,r16
ram:000a0cda  movhi 0x104,r0,r1
ram:000a0cde  st.b r16,0x581d[r1]
ram:000a0ce2  mov r11,r14
ram:000a0ce4  cmp r0,r14
ram:000a0ce6  be 0x000a0cee
ram:000a0ce8  mov 0xa,r6
ram:000a0cea  jarl 0x000120a4,lp
ram:000a0cee  LAB_ram_000a0cee: ld.w 0x4[sp],lp
ram:000a0cf2  add 0x8,sp
ram:000a0cf4  jmp [lp]
*/
