// FUN_ram_0002b0b2 @ ram:0002b0b2  (176 bytes)

byte * FUN_ram_0002b0b2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01045a16 & 0x20;
  bVar3 = -1 < DAT_ram_01045a08;
  bVar1 = DAT_ram_010459bd >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01044fd9 << 0x1e) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b0b2  mov 0x0,r9
ram:0002b0b4  mov 0x1045a0f,r16
ram:0002b0ba  addi 0x7,r16,r17
ram:0002b0be  ld.bu 0x0[r17],r14
ram:0002b0c2  andi 0x20,r14,r15
ram:0002b0c6  cmp r0,r15
ram:0002b0c8  be 0x0002b0ce
ram:0002b0ca  mov 0x1,r10
ram:0002b0cc  br 0x0002b0d0
ram:0002b0ce  LAB_ram_0002b0ce: mov 0x0,r10
ram:0002b0d0  LAB_ram_0002b0d0: mov r9,r13
ram:0002b0d2  movea 0xfd,r0,r18
ram:0002b0d6  and r18,r13
ram:0002b0d8  andi 0x1,r10,r12
ram:0002b0dc  shl 0x1,r12
ram:0002b0de  or r12,r13
ram:0002b0e0  mov r13,r9
ram:0002b0e2  zxb r9
ram:0002b0e4  movhi 0x104,r0,r10
ram:0002b0e8  ld.bu 0x5a08[r10],r10
ram:0002b0ec  mov r10,r11
ram:0002b0ee  shr 0x7,r11
ram:0002b0f0  mov r11,r17
ram:0002b0f2  zxb r17
ram:0002b0f4  andi 0x1,r17,r16
ram:0002b0f8  cmp r0,r16
ram:0002b0fa  setfe r10
ram:0002b0fe  mov r9,r15
ram:0002b100  movea 0xdf,r0,r18
ram:0002b104  and r18,r15
ram:0002b106  andi 0x1,r10,r14
ram:0002b10a  shl 0x5,r14
ram:0002b10c  or r14,r15
ram:0002b10e  mov r15,r9
ram:0002b110  zxb r9
ram:0002b112  mov 0x10459b6,r12
ram:0002b118  addi 0x7,r12,r13
ram:0002b11c  ld.bu 0x0[r13],r10
ram:0002b120  mov r10,r11
ram:0002b122  shr 0x5,r11
ram:0002b124  mov r11,r17
ram:0002b126  zxb r17
ram:0002b128  andi 0x1,r17,r16
ram:0002b12c  cmp r0,r16
ram:0002b12e  setfe r10
ram:0002b132  mov r9,r15
ram:0002b134  movea 0xfe,r0,r18
ram:0002b138  and r18,r15
ram:0002b13a  andi 0x1,r10,r14
ram:0002b13e  or r14,r15
ram:0002b140  mov r15,r9
ram:0002b142  zxb r9
ram:0002b144  movhi 0x104,r0,r13
ram:0002b148  ld.bu 0x4fd9[r13],r13
ram:0002b14c  mov r13,r12
ram:0002b14e  shl 0x1e,r12
ram:0002b150  shr 0x1f,r12
ram:0002b152  mov r12,r13
ram:0002b154  st.b r13,0x0[r7]
ram:0002b158  st.b r9,0x0[r6]
ram:0002b15c  mov r6,r11
ram:0002b15e  mov r11,r10
ram:0002b160  jmp [lp]
*/
