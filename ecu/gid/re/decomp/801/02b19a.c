// FUN_ram_0002b19a @ ram:0002b19a  (190 bytes)

byte * FUN_ram_0002b19a(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_0104634b & 1;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010462f2 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045930 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b19a  mov 0x0,r9
ram:0002b19c  mov 0x104633b,r16
ram:0002b1a2  addi 0x10,r16,r17
ram:0002b1a6  ld.bu 0x0[r17],r14
ram:0002b1aa  andi 0x1,r14,r15
ram:0002b1ae  cmp r0,r15
ram:0002b1b0  be 0x0002b1b6
ram:0002b1b2  mov 0x1,r10
ram:0002b1b4  br 0x0002b1b8
ram:0002b1b6  LAB_ram_0002b1b6: mov 0x0,r10
ram:0002b1b8  LAB_ram_0002b1b8: mov r9,r13
ram:0002b1ba  movea 0xfd,r0,r18
ram:0002b1be  and r18,r13
ram:0002b1c0  andi 0x1,r10,r12
ram:0002b1c4  shl 0x1,r12
ram:0002b1c6  or r12,r13
ram:0002b1c8  mov r13,r9
ram:0002b1ca  zxb r9
ram:0002b1cc  mov 0x1,r12
ram:0002b1ce  movhi 0x104,r0,r10
ram:0002b1d2  ld.bu 0x6334[r10],r10
ram:0002b1d6  andi 0x20,r10,r11
ram:0002b1da  cmp r0,r11
ram:0002b1dc  bne 0x0002b1f6
ram:0002b1de  mov 0x1046334,r16
ram:0002b1e4  addi 0x1,r16,r17
ram:0002b1e8  ld.bu 0x0[r17],r14
ram:0002b1ec  andi 0x20,r14,r15
ram:0002b1f0  cmp r0,r15
ram:0002b1f2  bne 0x0002b1f6
ram:0002b1f4  mov 0x0,r12
ram:0002b1f6  LAB_ram_0002b1f6: cmp r0,r12
ram:0002b1f8  setfe r10
ram:0002b1fc  mov r9,r13
ram:0002b1fe  movea 0xdf,r0,r18
ram:0002b202  and r18,r13
ram:0002b204  andi 0x1,r10,r12
ram:0002b208  shl 0x5,r12
ram:0002b20a  or r12,r13
ram:0002b20c  mov r13,r9
ram:0002b20e  zxb r9
ram:0002b210  mov 0x10462e2,r10
ram:0002b216  addi 0x10,r10,r11
ram:0002b21a  ld.bu 0x0[r11],r16
ram:0002b21e  andi 0x1,r16,r17
ram:0002b222  cmp r0,r17
ram:0002b224  setfe r10
ram:0002b228  mov r9,r15
ram:0002b22a  movea 0xfe,r0,r18
ram:0002b22e  and r18,r15
ram:0002b230  andi 0x1,r10,r14
ram:0002b234  or r14,r15
ram:0002b236  mov r15,r9
ram:0002b238  zxb r9
ram:0002b23a  movhi 0x104,r0,r13
ram:0002b23e  ld.bu 0x5930[r13],r13
ram:0002b242  mov r13,r12
ram:0002b244  shl 0x1a,r12
ram:0002b246  shr 0x1f,r12
ram:0002b248  mov r12,r13
ram:0002b24a  st.b r13,0x0[r7]
ram:0002b24e  st.b r9,0x0[r6]
ram:0002b252  mov r6,r11
ram:0002b254  mov r11,r10
ram:0002b256  jmp [lp]
*/
