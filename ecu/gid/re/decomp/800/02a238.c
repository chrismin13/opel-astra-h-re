// FUN_ram_0002a238 @ ram:0002a238  (250 bytes)

byte * FUN_ram_0002a238(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fe9 = DAT_ram_01044fe9 & 0xf8;
  }
  bVar3 = DAT_ram_01045a19 & 4;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c0 >> 2;
  *param_2 = DAT_ram_01044fe9 & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a238  mov 0x0,r9
ram:0002a23a  movhi 0x104,r0,r17
ram:0002a23e  ld.bu 0x5040[r17],r17
ram:0002a242  mov r17,r16
ram:0002a244  shl 0x18,r16
ram:0002a246  shr 0x1f,r16
ram:0002a248  mov r16,r17
ram:0002a24a  mov r17,r10
ram:0002a24c  mov r10,r15
ram:0002a24e  cmp r0,r15
ram:0002a250  bne 0x0002a268
ram:0002a252  movhi 0x104,r0,r14
ram:0002a256  ld.b 0x4fe9[r14],r14
ram:0002a25a  movea 0xf8,r0,r18
ram:0002a25e  and r18,r14
ram:0002a260  movhi 0x104,r0,r1
ram:0002a264  st.b r14,0x4fe9[r1]
ram:0002a268  LAB_ram_0002a268: mov r10,r12
ram:0002a26a  cmp r0,r12
ram:0002a26c  be 0x0002a272
ram:0002a26e  mov 0x0,r10
ram:0002a270  br 0x0002a274
ram:0002a272  LAB_ram_0002a272: mov 0x1,r10
ram:0002a274  LAB_ram_0002a274: mov r9,r11
ram:0002a276  movea 0xef,r0,r18
ram:0002a27a  and r18,r11
ram:0002a27c  andi 0x1,r10,r10
ram:0002a280  shl 0x4,r10
ram:0002a282  or r10,r11
ram:0002a284  mov r11,r9
ram:0002a286  zxb r9
ram:0002a288  mov 0x1045a0f,r16
ram:0002a28e  addi 0xa,r16,r17
ram:0002a292  ld.bu 0x0[r17],r14
ram:0002a296  andi 0x4,r14,r15
ram:0002a29a  cmp r0,r15
ram:0002a29c  be 0x0002a2a2
ram:0002a29e  mov 0x1,r10
ram:0002a2a0  br 0x0002a2a4
ram:0002a2a2  LAB_ram_0002a2a2: mov 0x0,r10
ram:0002a2a4  LAB_ram_0002a2a4: mov r9,r13
ram:0002a2a6  movea 0xfd,r0,r18
ram:0002a2aa  and r18,r13
ram:0002a2ac  andi 0x1,r10,r12
ram:0002a2b0  shl 0x1,r12
ram:0002a2b2  or r12,r13
ram:0002a2b4  mov r13,r9
ram:0002a2b6  zxb r9
ram:0002a2b8  movhi 0x104,r0,r10
ram:0002a2bc  ld.bu 0x5a08[r10],r10
ram:0002a2c0  mov r10,r11
ram:0002a2c2  shr 0x5,r11
ram:0002a2c4  mov r11,r17
ram:0002a2c6  zxb r17
ram:0002a2c8  andi 0x1,r17,r16
ram:0002a2cc  cmp r0,r16
ram:0002a2ce  setfe r10
ram:0002a2d2  mov r9,r15
ram:0002a2d4  movea 0xdf,r0,r18
ram:0002a2d8  and r18,r15
ram:0002a2da  andi 0x1,r10,r14
ram:0002a2de  shl 0x5,r14
ram:0002a2e0  or r14,r15
ram:0002a2e2  mov r15,r9
ram:0002a2e4  zxb r9
ram:0002a2e6  mov 0x10459b6,r12
ram:0002a2ec  addi 0xa,r12,r13
ram:0002a2f0  ld.bu 0x0[r13],r10
ram:0002a2f4  mov r10,r11
ram:0002a2f6  shr 0x2,r11
ram:0002a2f8  mov r11,r17
ram:0002a2fa  zxb r17
ram:0002a2fc  andi 0x1,r17,r16
ram:0002a300  cmp r0,r16
ram:0002a302  setfe r10
ram:0002a306  mov r9,r15
ram:0002a308  movea 0xfe,r0,r18
ram:0002a30c  and r18,r15
ram:0002a30e  andi 0x1,r10,r14
ram:0002a312  or r14,r15
ram:0002a314  mov r15,r9
ram:0002a316  zxb r9
ram:0002a318  movhi 0x104,r0,r13
ram:0002a31c  ld.bu 0x4fe9[r13],r13
ram:0002a320  andi 0x7,r13,r13
ram:0002a324  st.b r13,0x0[r7]
ram:0002a328  st.b r9,0x0[r6]
ram:0002a32c  mov r6,r11
ram:0002a32e  mov r11,r10
ram:0002a330  jmp [lp]
*/
