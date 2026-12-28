// FUN_ram_0002b31e @ ram:0002b31e  (198 bytes)

byte * FUN_ram_0002b31e(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634a & 0x20;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f1 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045930 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b31e  mov 0x0,r12
ram:0002b320  mov 0x104633b,r16
ram:0002b326  addi 0xf,r16,r17
ram:0002b32a  ld.bu 0x0[r17],r14
ram:0002b32e  andi 0x20,r14,r15
ram:0002b332  cmp r0,r15
ram:0002b334  be 0x0002b33a
ram:0002b336  mov 0x1,r10
ram:0002b338  br 0x0002b33c
ram:0002b33a  LAB_ram_0002b33a: mov 0x0,r10
ram:0002b33c  LAB_ram_0002b33c: mov r12,r13
ram:0002b33e  movea 0xfd,r0,r18
ram:0002b342  and r18,r13
ram:0002b344  andi 0x1,r10,r12
ram:0002b348  shl 0x1,r12
ram:0002b34a  or r12,r13
ram:0002b34c  mov r13,r12
ram:0002b34e  zxb r12
ram:0002b350  mov 0x1,r13
ram:0002b352  movhi 0x104,r0,r10
ram:0002b356  ld.bu 0x6334[r10],r10
ram:0002b35a  andi 0x20,r10,r11
ram:0002b35e  cmp r0,r11
ram:0002b360  bne 0x0002b37a
ram:0002b362  mov 0x1046334,r16
ram:0002b368  addi 0x1,r16,r17
ram:0002b36c  ld.bu 0x0[r17],r14
ram:0002b370  andi 0x20,r14,r15
ram:0002b374  cmp r0,r15
ram:0002b376  bne 0x0002b37a
ram:0002b378  mov 0x0,r13
ram:0002b37a  LAB_ram_0002b37a: cmp r0,r13
ram:0002b37c  setfe r10
ram:0002b380  mov r12,r13
ram:0002b382  movea 0xdf,r0,r18
ram:0002b386  and r18,r13
ram:0002b388  andi 0x1,r10,r12
ram:0002b38c  shl 0x5,r12
ram:0002b38e  or r12,r13
ram:0002b390  mov r13,r12
ram:0002b392  zxb r12
ram:0002b394  mov 0x10462e2,r10
ram:0002b39a  addi 0xf,r10,r11
ram:0002b39e  ld.bu 0x0[r11],r16
ram:0002b3a2  mov r16,r17
ram:0002b3a4  shr 0x5,r17
ram:0002b3a6  mov r17,r15
ram:0002b3a8  zxb r15
ram:0002b3aa  andi 0x1,r15,r14
ram:0002b3ae  cmp r0,r14
ram:0002b3b0  setfe r10
ram:0002b3b4  mov r12,r13
ram:0002b3b6  movea 0xfe,r0,r18
ram:0002b3ba  and r18,r13
ram:0002b3bc  andi 0x1,r10,r12
ram:0002b3c0  or r12,r13
ram:0002b3c2  mov r13,r12
ram:0002b3c4  zxb r12
ram:0002b3c6  movhi 0x104,r0,r11
ram:0002b3ca  ld.bu 0x5930[r11],r11
ram:0002b3ce  mov r11,r10
ram:0002b3d0  shl 0x1d,r10
ram:0002b3d2  shr 0x1f,r10
ram:0002b3d4  mov r10,r11
ram:0002b3d6  st.b r11,0x0[r7]
ram:0002b3da  st.b r12,0x0[r6]
ram:0002b3de  mov r6,r11
ram:0002b3e0  mov r11,r10
ram:0002b3e2  jmp [lp]
*/
