// FUN_ram_0002a048 @ ram:0002a048  (254 bytes)

byte * FUN_ram_0002a048(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fe9 = DAT_ram_01044fe9 & 0x8f;
  }
  bVar3 = DAT_ram_01045a19 & 8;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c0 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_01044fe9 << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a048  mov 0x0,r9
ram:0002a04a  movhi 0x104,r0,r17
ram:0002a04e  ld.bu 0x5040[r17],r17
ram:0002a052  mov r17,r16
ram:0002a054  shl 0x18,r16
ram:0002a056  shr 0x1f,r16
ram:0002a058  mov r16,r17
ram:0002a05a  mov r17,r10
ram:0002a05c  mov r10,r15
ram:0002a05e  cmp r0,r15
ram:0002a060  bne 0x0002a078
ram:0002a062  movhi 0x104,r0,r14
ram:0002a066  ld.b 0x4fe9[r14],r14
ram:0002a06a  movea 0x8f,r0,r18
ram:0002a06e  and r18,r14
ram:0002a070  movhi 0x104,r0,r1
ram:0002a074  st.b r14,0x4fe9[r1]
ram:0002a078  LAB_ram_0002a078: mov r10,r12
ram:0002a07a  cmp r0,r12
ram:0002a07c  be 0x0002a082
ram:0002a07e  mov 0x0,r10
ram:0002a080  br 0x0002a084
ram:0002a082  LAB_ram_0002a082: mov 0x1,r10
ram:0002a084  LAB_ram_0002a084: mov r9,r11
ram:0002a086  movea 0xef,r0,r18
ram:0002a08a  and r18,r11
ram:0002a08c  andi 0x1,r10,r10
ram:0002a090  shl 0x4,r10
ram:0002a092  or r10,r11
ram:0002a094  mov r11,r9
ram:0002a096  zxb r9
ram:0002a098  mov 0x1045a0f,r16
ram:0002a09e  addi 0xa,r16,r17
ram:0002a0a2  ld.bu 0x0[r17],r14
ram:0002a0a6  andi 0x8,r14,r15
ram:0002a0aa  cmp r0,r15
ram:0002a0ac  be 0x0002a0b2
ram:0002a0ae  mov 0x1,r10
ram:0002a0b0  br 0x0002a0b4
ram:0002a0b2  LAB_ram_0002a0b2: mov 0x0,r10
ram:0002a0b4  LAB_ram_0002a0b4: mov r9,r13
ram:0002a0b6  movea 0xfd,r0,r18
ram:0002a0ba  and r18,r13
ram:0002a0bc  andi 0x1,r10,r12
ram:0002a0c0  shl 0x1,r12
ram:0002a0c2  or r12,r13
ram:0002a0c4  mov r13,r9
ram:0002a0c6  zxb r9
ram:0002a0c8  movhi 0x104,r0,r10
ram:0002a0cc  ld.bu 0x5a08[r10],r10
ram:0002a0d0  mov r10,r11
ram:0002a0d2  shr 0x5,r11
ram:0002a0d4  mov r11,r17
ram:0002a0d6  zxb r17
ram:0002a0d8  andi 0x1,r17,r16
ram:0002a0dc  cmp r0,r16
ram:0002a0de  setfe r10
ram:0002a0e2  mov r9,r15
ram:0002a0e4  movea 0xdf,r0,r18
ram:0002a0e8  and r18,r15
ram:0002a0ea  andi 0x1,r10,r14
ram:0002a0ee  shl 0x5,r14
ram:0002a0f0  or r14,r15
ram:0002a0f2  mov r15,r9
ram:0002a0f4  zxb r9
ram:0002a0f6  mov 0x10459b6,r12
ram:0002a0fc  addi 0xa,r12,r13
ram:0002a100  ld.bu 0x0[r13],r10
ram:0002a104  mov r10,r11
ram:0002a106  shr 0x3,r11
ram:0002a108  mov r11,r17
ram:0002a10a  zxb r17
ram:0002a10c  andi 0x1,r17,r16
ram:0002a110  cmp r0,r16
ram:0002a112  setfe r10
ram:0002a116  mov r9,r15
ram:0002a118  movea 0xfe,r0,r18
ram:0002a11c  and r18,r15
ram:0002a11e  andi 0x1,r10,r14
ram:0002a122  or r14,r15
ram:0002a124  mov r15,r9
ram:0002a126  zxb r9
ram:0002a128  movhi 0x104,r0,r13
ram:0002a12c  ld.bu 0x4fe9[r13],r13
ram:0002a130  mov r13,r12
ram:0002a132  shl 0x19,r12
ram:0002a134  shr 0x1d,r12
ram:0002a136  mov r12,r13
ram:0002a138  st.b r13,0x0[r7]
ram:0002a13c  st.b r9,0x0[r6]
ram:0002a140  mov r6,r11
ram:0002a142  mov r11,r10
ram:0002a144  jmp [lp]
*/
