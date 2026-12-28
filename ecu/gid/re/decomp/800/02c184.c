// FUN_ram_0002c184 @ ram:0002c184  (198 bytes)

byte * FUN_ram_0002c184(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01045a1c & 0x80;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010459c3;
  *param_2 = (byte)(((uint)DAT_ram_01045001 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002c184  mov 0x0,r12
ram:0002c186  mov 0x1045a0f,r16
ram:0002c18c  addi 0xd,r16,r17
ram:0002c190  ld.bu 0x0[r17],r14
ram:0002c194  andi 0x80,r14,r15
ram:0002c198  cmp r0,r15
ram:0002c19a  be 0x0002c1a0
ram:0002c19c  mov 0x1,r10
ram:0002c19e  br 0x0002c1a2
ram:0002c1a0  LAB_ram_0002c1a0: mov 0x0,r10
ram:0002c1a2  LAB_ram_0002c1a2: mov r12,r13
ram:0002c1a4  movea 0xfd,r0,r18
ram:0002c1a8  and r18,r13
ram:0002c1aa  andi 0x1,r10,r12
ram:0002c1ae  shl 0x1,r12
ram:0002c1b0  or r12,r13
ram:0002c1b2  mov r13,r12
ram:0002c1b4  zxb r12
ram:0002c1b6  mov 0x1,r13
ram:0002c1b8  movhi 0x104,r0,r10
ram:0002c1bc  ld.bu 0x5a08[r10],r10
ram:0002c1c0  andi 0x20,r10,r11
ram:0002c1c4  cmp r0,r11
ram:0002c1c6  bne 0x0002c1e0
ram:0002c1c8  mov 0x1045a08,r16
ram:0002c1ce  addi 0x1,r16,r17
ram:0002c1d2  ld.bu 0x0[r17],r14
ram:0002c1d6  andi 0x20,r14,r15
ram:0002c1da  cmp r0,r15
ram:0002c1dc  bne 0x0002c1e0
ram:0002c1de  mov 0x0,r13
ram:0002c1e0  LAB_ram_0002c1e0: cmp r0,r13
ram:0002c1e2  setfe r10
ram:0002c1e6  mov r12,r13
ram:0002c1e8  movea 0xdf,r0,r18
ram:0002c1ec  and r18,r13
ram:0002c1ee  andi 0x1,r10,r12
ram:0002c1f2  shl 0x5,r12
ram:0002c1f4  or r12,r13
ram:0002c1f6  mov r13,r12
ram:0002c1f8  zxb r12
ram:0002c1fa  mov 0x10459b6,r10
ram:0002c200  addi 0xd,r10,r11
ram:0002c204  ld.bu 0x0[r11],r16
ram:0002c208  mov r16,r17
ram:0002c20a  shr 0x7,r17
ram:0002c20c  mov r17,r15
ram:0002c20e  zxb r15
ram:0002c210  andi 0x1,r15,r14
ram:0002c214  cmp r0,r14
ram:0002c216  setfe r10
ram:0002c21a  mov r12,r13
ram:0002c21c  movea 0xfe,r0,r18
ram:0002c220  and r18,r13
ram:0002c222  andi 0x1,r10,r12
ram:0002c226  or r12,r13
ram:0002c228  mov r13,r12
ram:0002c22a  zxb r12
ram:0002c22c  movhi 0x104,r0,r11
ram:0002c230  ld.bu 0x5001[r11],r11
ram:0002c234  mov r11,r10
ram:0002c236  shl 0x1b,r10
ram:0002c238  shr 0x1f,r10
ram:0002c23a  mov r10,r11
ram:0002c23c  st.b r11,0x0[r7]
ram:0002c240  st.b r12,0x0[r6]
ram:0002c244  mov r6,r11
ram:0002c246  mov r11,r10
ram:0002c248  jmp [lp]
*/
