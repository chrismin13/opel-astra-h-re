// FUN_ram_0002a36a @ ram:0002a36a  (254 bytes)

byte * FUN_ram_0002a36a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045916 = DAT_ram_01045916 & 0x9f;
  }
  bVar3 = DAT_ram_01046346 & 2;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ed >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045916 << 0x19) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a36a  mov 0x0,r9
ram:0002a36c  movhi 0x104,r0,r17
ram:0002a370  ld.bu 0x5968[r17],r17
ram:0002a374  mov r17,r16
ram:0002a376  shl 0x18,r16
ram:0002a378  shr 0x1f,r16
ram:0002a37a  mov r16,r17
ram:0002a37c  mov r17,r10
ram:0002a37e  mov r10,r15
ram:0002a380  cmp r0,r15
ram:0002a382  bne 0x0002a39a
ram:0002a384  movhi 0x104,r0,r14
ram:0002a388  ld.b 0x5916[r14],r14
ram:0002a38c  movea 0x9f,r0,r18
ram:0002a390  and r18,r14
ram:0002a392  movhi 0x104,r0,r1
ram:0002a396  st.b r14,0x5916[r1]
ram:0002a39a  LAB_ram_0002a39a: mov r10,r12
ram:0002a39c  cmp r0,r12
ram:0002a39e  be 0x0002a3a4
ram:0002a3a0  mov 0x0,r10
ram:0002a3a2  br 0x0002a3a6
ram:0002a3a4  LAB_ram_0002a3a4: mov 0x1,r10
ram:0002a3a6  LAB_ram_0002a3a6: mov r9,r11
ram:0002a3a8  movea 0xef,r0,r18
ram:0002a3ac  and r18,r11
ram:0002a3ae  andi 0x1,r10,r10
ram:0002a3b2  shl 0x4,r10
ram:0002a3b4  or r10,r11
ram:0002a3b6  mov r11,r9
ram:0002a3b8  zxb r9
ram:0002a3ba  mov 0x104633b,r16
ram:0002a3c0  addi 0xb,r16,r17
ram:0002a3c4  ld.bu 0x0[r17],r14
ram:0002a3c8  andi 0x2,r14,r15
ram:0002a3cc  cmp r0,r15
ram:0002a3ce  be 0x0002a3d4
ram:0002a3d0  mov 0x1,r10
ram:0002a3d2  br 0x0002a3d6
ram:0002a3d4  LAB_ram_0002a3d4: mov 0x0,r10
ram:0002a3d6  LAB_ram_0002a3d6: mov r9,r13
ram:0002a3d8  movea 0xfd,r0,r18
ram:0002a3dc  and r18,r13
ram:0002a3de  andi 0x1,r10,r12
ram:0002a3e2  shl 0x1,r12
ram:0002a3e4  or r12,r13
ram:0002a3e6  mov r13,r9
ram:0002a3e8  zxb r9
ram:0002a3ea  movhi 0x104,r0,r10
ram:0002a3ee  ld.bu 0x6334[r10],r10
ram:0002a3f2  mov r10,r11
ram:0002a3f4  shr 0x5,r11
ram:0002a3f6  mov r11,r17
ram:0002a3f8  zxb r17
ram:0002a3fa  andi 0x1,r17,r16
ram:0002a3fe  cmp r0,r16
ram:0002a400  setfe r10
ram:0002a404  mov r9,r15
ram:0002a406  movea 0xdf,r0,r18
ram:0002a40a  and r18,r15
ram:0002a40c  andi 0x1,r10,r14
ram:0002a410  shl 0x5,r14
ram:0002a412  or r14,r15
ram:0002a414  mov r15,r9
ram:0002a416  zxb r9
ram:0002a418  mov 0x10462e2,r12
ram:0002a41e  addi 0xb,r12,r13
ram:0002a422  ld.bu 0x0[r13],r10
ram:0002a426  mov r10,r11
ram:0002a428  shr 0x1,r11
ram:0002a42a  mov r11,r17
ram:0002a42c  zxb r17
ram:0002a42e  andi 0x1,r17,r16
ram:0002a432  cmp r0,r16
ram:0002a434  setfe r10
ram:0002a438  mov r9,r15
ram:0002a43a  movea 0xfe,r0,r18
ram:0002a43e  and r18,r15
ram:0002a440  andi 0x1,r10,r14
ram:0002a444  or r14,r15
ram:0002a446  mov r15,r9
ram:0002a448  zxb r9
ram:0002a44a  movhi 0x104,r0,r13
ram:0002a44e  ld.bu 0x5916[r13],r13
ram:0002a452  mov r13,r12
ram:0002a454  shl 0x19,r12
ram:0002a456  shr 0x1e,r12
ram:0002a458  mov r12,r13
ram:0002a45a  st.b r13,0x0[r7]
ram:0002a45e  st.b r9,0x0[r6]
ram:0002a462  mov r6,r11
ram:0002a464  mov r11,r10
ram:0002a466  jmp [lp]
*/
