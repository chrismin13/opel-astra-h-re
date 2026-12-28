// FUN_ram_0002a332 @ ram:0002a332  (254 bytes)

byte * FUN_ram_0002a332(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fee = DAT_ram_01044fee & 0x9f;
  }
  bVar3 = DAT_ram_01045a1a & 2;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c1 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01044fee << 0x19) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a332  mov 0x0,r9
ram:0002a334  movhi 0x104,r0,r17
ram:0002a338  ld.bu 0x5040[r17],r17
ram:0002a33c  mov r17,r16
ram:0002a33e  shl 0x18,r16
ram:0002a340  shr 0x1f,r16
ram:0002a342  mov r16,r17
ram:0002a344  mov r17,r10
ram:0002a346  mov r10,r15
ram:0002a348  cmp r0,r15
ram:0002a34a  bne 0x0002a362
ram:0002a34c  movhi 0x104,r0,r14
ram:0002a350  ld.b 0x4fee[r14],r14
ram:0002a354  movea 0x9f,r0,r18
ram:0002a358  and r18,r14
ram:0002a35a  movhi 0x104,r0,r1
ram:0002a35e  st.b r14,0x4fee[r1]
ram:0002a362  LAB_ram_0002a362: mov r10,r12
ram:0002a364  cmp r0,r12
ram:0002a366  be 0x0002a36c
ram:0002a368  mov 0x0,r10
ram:0002a36a  br 0x0002a36e
ram:0002a36c  LAB_ram_0002a36c: mov 0x1,r10
ram:0002a36e  LAB_ram_0002a36e: mov r9,r11
ram:0002a370  movea 0xef,r0,r18
ram:0002a374  and r18,r11
ram:0002a376  andi 0x1,r10,r10
ram:0002a37a  shl 0x4,r10
ram:0002a37c  or r10,r11
ram:0002a37e  mov r11,r9
ram:0002a380  zxb r9
ram:0002a382  mov 0x1045a0f,r16
ram:0002a388  addi 0xb,r16,r17
ram:0002a38c  ld.bu 0x0[r17],r14
ram:0002a390  andi 0x2,r14,r15
ram:0002a394  cmp r0,r15
ram:0002a396  be 0x0002a39c
ram:0002a398  mov 0x1,r10
ram:0002a39a  br 0x0002a39e
ram:0002a39c  LAB_ram_0002a39c: mov 0x0,r10
ram:0002a39e  LAB_ram_0002a39e: mov r9,r13
ram:0002a3a0  movea 0xfd,r0,r18
ram:0002a3a4  and r18,r13
ram:0002a3a6  andi 0x1,r10,r12
ram:0002a3aa  shl 0x1,r12
ram:0002a3ac  or r12,r13
ram:0002a3ae  mov r13,r9
ram:0002a3b0  zxb r9
ram:0002a3b2  movhi 0x104,r0,r10
ram:0002a3b6  ld.bu 0x5a08[r10],r10
ram:0002a3ba  mov r10,r11
ram:0002a3bc  shr 0x5,r11
ram:0002a3be  mov r11,r17
ram:0002a3c0  zxb r17
ram:0002a3c2  andi 0x1,r17,r16
ram:0002a3c6  cmp r0,r16
ram:0002a3c8  setfe r10
ram:0002a3cc  mov r9,r15
ram:0002a3ce  movea 0xdf,r0,r18
ram:0002a3d2  and r18,r15
ram:0002a3d4  andi 0x1,r10,r14
ram:0002a3d8  shl 0x5,r14
ram:0002a3da  or r14,r15
ram:0002a3dc  mov r15,r9
ram:0002a3de  zxb r9
ram:0002a3e0  mov 0x10459b6,r12
ram:0002a3e6  addi 0xb,r12,r13
ram:0002a3ea  ld.bu 0x0[r13],r10
ram:0002a3ee  mov r10,r11
ram:0002a3f0  shr 0x1,r11
ram:0002a3f2  mov r11,r17
ram:0002a3f4  zxb r17
ram:0002a3f6  andi 0x1,r17,r16
ram:0002a3fa  cmp r0,r16
ram:0002a3fc  setfe r10
ram:0002a400  mov r9,r15
ram:0002a402  movea 0xfe,r0,r18
ram:0002a406  and r18,r15
ram:0002a408  andi 0x1,r10,r14
ram:0002a40c  or r14,r15
ram:0002a40e  mov r15,r9
ram:0002a410  zxb r9
ram:0002a412  movhi 0x104,r0,r13
ram:0002a416  ld.bu 0x4fee[r13],r13
ram:0002a41a  mov r13,r12
ram:0002a41c  shl 0x19,r12
ram:0002a41e  shr 0x1e,r12
ram:0002a420  mov r12,r13
ram:0002a422  st.b r13,0x0[r7]
ram:0002a426  st.b r9,0x0[r6]
ram:0002a42a  mov r6,r11
ram:0002a42c  mov r11,r10
ram:0002a42e  jmp [lp]
*/
