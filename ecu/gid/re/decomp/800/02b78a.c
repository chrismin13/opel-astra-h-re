// FUN_ram_0002b78a @ ram:0002b78a  (190 bytes)

byte * FUN_ram_0002b78a(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1c & 1;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010459c3 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045000 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b78a  mov 0x0,r9
ram:0002b78c  mov 0x1045a0f,r16
ram:0002b792  addi 0xd,r16,r17
ram:0002b796  ld.bu 0x0[r17],r14
ram:0002b79a  andi 0x1,r14,r15
ram:0002b79e  cmp r0,r15
ram:0002b7a0  be 0x0002b7a6
ram:0002b7a2  mov 0x1,r10
ram:0002b7a4  br 0x0002b7a8
ram:0002b7a6  LAB_ram_0002b7a6: mov 0x0,r10
ram:0002b7a8  LAB_ram_0002b7a8: mov r9,r13
ram:0002b7aa  movea 0xfd,r0,r18
ram:0002b7ae  and r18,r13
ram:0002b7b0  andi 0x1,r10,r12
ram:0002b7b4  shl 0x1,r12
ram:0002b7b6  or r12,r13
ram:0002b7b8  mov r13,r9
ram:0002b7ba  zxb r9
ram:0002b7bc  mov 0x1,r12
ram:0002b7be  movhi 0x104,r0,r10
ram:0002b7c2  ld.bu 0x5a08[r10],r10
ram:0002b7c6  andi 0x20,r10,r11
ram:0002b7ca  cmp r0,r11
ram:0002b7cc  bne 0x0002b7e6
ram:0002b7ce  mov 0x1045a08,r16
ram:0002b7d4  addi 0x1,r16,r17
ram:0002b7d8  ld.bu 0x0[r17],r14
ram:0002b7dc  andi 0x20,r14,r15
ram:0002b7e0  cmp r0,r15
ram:0002b7e2  bne 0x0002b7e6
ram:0002b7e4  mov 0x0,r12
ram:0002b7e6  LAB_ram_0002b7e6: cmp r0,r12
ram:0002b7e8  setfe r10
ram:0002b7ec  mov r9,r13
ram:0002b7ee  movea 0xdf,r0,r18
ram:0002b7f2  and r18,r13
ram:0002b7f4  andi 0x1,r10,r12
ram:0002b7f8  shl 0x5,r12
ram:0002b7fa  or r12,r13
ram:0002b7fc  mov r13,r9
ram:0002b7fe  zxb r9
ram:0002b800  mov 0x10459b6,r10
ram:0002b806  addi 0xd,r10,r11
ram:0002b80a  ld.bu 0x0[r11],r16
ram:0002b80e  andi 0x1,r16,r17
ram:0002b812  cmp r0,r17
ram:0002b814  setfe r10
ram:0002b818  mov r9,r15
ram:0002b81a  movea 0xfe,r0,r18
ram:0002b81e  and r18,r15
ram:0002b820  andi 0x1,r10,r14
ram:0002b824  or r14,r15
ram:0002b826  mov r15,r9
ram:0002b828  zxb r9
ram:0002b82a  movhi 0x104,r0,r13
ram:0002b82e  ld.bu 0x5000[r13],r13
ram:0002b832  mov r13,r12
ram:0002b834  shl 0x1a,r12
ram:0002b836  shr 0x1f,r12
ram:0002b838  mov r12,r13
ram:0002b83a  st.b r13,0x0[r7]
ram:0002b83e  st.b r9,0x0[r6]
ram:0002b842  mov r6,r11
ram:0002b844  mov r11,r10
ram:0002b846  jmp [lp]
*/
