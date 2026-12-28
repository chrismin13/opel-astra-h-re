// FUN_ram_0002ba96 @ ram:0002ba96  (198 bytes)

byte * FUN_ram_0002ba96(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1c & 2;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c3 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045000 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ba96  mov 0x0,r12
ram:0002ba98  mov 0x1045a0f,r16
ram:0002ba9e  addi 0xd,r16,r17
ram:0002baa2  ld.bu 0x0[r17],r14
ram:0002baa6  andi 0x2,r14,r15
ram:0002baaa  cmp r0,r15
ram:0002baac  be 0x0002bab2
ram:0002baae  mov 0x1,r10
ram:0002bab0  br 0x0002bab4
ram:0002bab2  LAB_ram_0002bab2: mov 0x0,r10
ram:0002bab4  LAB_ram_0002bab4: mov r12,r13
ram:0002bab6  movea 0xfd,r0,r18
ram:0002baba  and r18,r13
ram:0002babc  andi 0x1,r10,r12
ram:0002bac0  shl 0x1,r12
ram:0002bac2  or r12,r13
ram:0002bac4  mov r13,r12
ram:0002bac6  zxb r12
ram:0002bac8  mov 0x1,r13
ram:0002baca  movhi 0x104,r0,r10
ram:0002bace  ld.bu 0x5a08[r10],r10
ram:0002bad2  andi 0x20,r10,r11
ram:0002bad6  cmp r0,r11
ram:0002bad8  bne 0x0002baf2
ram:0002bada  mov 0x1045a08,r16
ram:0002bae0  addi 0x1,r16,r17
ram:0002bae4  ld.bu 0x0[r17],r14
ram:0002bae8  andi 0x20,r14,r15
ram:0002baec  cmp r0,r15
ram:0002baee  bne 0x0002baf2
ram:0002baf0  mov 0x0,r13
ram:0002baf2  LAB_ram_0002baf2: cmp r0,r13
ram:0002baf4  setfe r10
ram:0002baf8  mov r12,r13
ram:0002bafa  movea 0xdf,r0,r18
ram:0002bafe  and r18,r13
ram:0002bb00  andi 0x1,r10,r12
ram:0002bb04  shl 0x5,r12
ram:0002bb06  or r12,r13
ram:0002bb08  mov r13,r12
ram:0002bb0a  zxb r12
ram:0002bb0c  mov 0x10459b6,r10
ram:0002bb12  addi 0xd,r10,r11
ram:0002bb16  ld.bu 0x0[r11],r16
ram:0002bb1a  mov r16,r17
ram:0002bb1c  shr 0x1,r17
ram:0002bb1e  mov r17,r15
ram:0002bb20  zxb r15
ram:0002bb22  andi 0x1,r15,r14
ram:0002bb26  cmp r0,r14
ram:0002bb28  setfe r10
ram:0002bb2c  mov r12,r13
ram:0002bb2e  movea 0xfe,r0,r18
ram:0002bb32  and r18,r13
ram:0002bb34  andi 0x1,r10,r12
ram:0002bb38  or r12,r13
ram:0002bb3a  mov r13,r12
ram:0002bb3c  zxb r12
ram:0002bb3e  movhi 0x104,r0,r11
ram:0002bb42  ld.bu 0x5000[r11],r11
ram:0002bb46  mov r11,r10
ram:0002bb48  shl 0x19,r10
ram:0002bb4a  shr 0x1f,r10
ram:0002bb4c  mov r10,r11
ram:0002bb4e  st.b r11,0x0[r7]
ram:0002bb52  st.b r12,0x0[r6]
ram:0002bb56  mov r6,r11
ram:0002bb58  mov r11,r10
ram:0002bb5a  jmp [lp]
*/
