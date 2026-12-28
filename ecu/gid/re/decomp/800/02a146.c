// FUN_ram_0002a146 @ ram:0002a146  (242 bytes)

byte * FUN_ram_0002a146(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01044fe8 = DAT_ram_01044fe8 & 0xf8;
  }
  bVar2 = DAT_ram_01045a19 & 1;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar3 = DAT_ram_010459c0 & 1;
  *param_2 = DAT_ram_01044fe8 & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a146  mov 0x0,r9
ram:0002a148  movhi 0x104,r0,r17
ram:0002a14c  ld.bu 0x5040[r17],r17
ram:0002a150  mov r17,r16
ram:0002a152  shl 0x18,r16
ram:0002a154  shr 0x1f,r16
ram:0002a156  mov r16,r17
ram:0002a158  mov r17,r10
ram:0002a15a  mov r10,r15
ram:0002a15c  cmp r0,r15
ram:0002a15e  bne 0x0002a176
ram:0002a160  movhi 0x104,r0,r14
ram:0002a164  ld.b 0x4fe8[r14],r14
ram:0002a168  movea 0xf8,r0,r18
ram:0002a16c  and r18,r14
ram:0002a16e  movhi 0x104,r0,r1
ram:0002a172  st.b r14,0x4fe8[r1]
ram:0002a176  LAB_ram_0002a176: mov r10,r12
ram:0002a178  cmp r0,r12
ram:0002a17a  be 0x0002a180
ram:0002a17c  mov 0x0,r10
ram:0002a17e  br 0x0002a182
ram:0002a180  LAB_ram_0002a180: mov 0x1,r10
ram:0002a182  LAB_ram_0002a182: mov r9,r11
ram:0002a184  movea 0xef,r0,r18
ram:0002a188  and r18,r11
ram:0002a18a  andi 0x1,r10,r10
ram:0002a18e  shl 0x4,r10
ram:0002a190  or r10,r11
ram:0002a192  mov r11,r9
ram:0002a194  zxb r9
ram:0002a196  mov 0x1045a0f,r16
ram:0002a19c  addi 0xa,r16,r17
ram:0002a1a0  ld.bu 0x0[r17],r14
ram:0002a1a4  andi 0x1,r14,r15
ram:0002a1a8  cmp r0,r15
ram:0002a1aa  be 0x0002a1b0
ram:0002a1ac  mov 0x1,r10
ram:0002a1ae  br 0x0002a1b2
ram:0002a1b0  LAB_ram_0002a1b0: mov 0x0,r10
ram:0002a1b2  LAB_ram_0002a1b2: mov r9,r13
ram:0002a1b4  movea 0xfd,r0,r18
ram:0002a1b8  and r18,r13
ram:0002a1ba  andi 0x1,r10,r12
ram:0002a1be  shl 0x1,r12
ram:0002a1c0  or r12,r13
ram:0002a1c2  mov r13,r9
ram:0002a1c4  zxb r9
ram:0002a1c6  movhi 0x104,r0,r10
ram:0002a1ca  ld.bu 0x5a08[r10],r10
ram:0002a1ce  mov r10,r11
ram:0002a1d0  shr 0x5,r11
ram:0002a1d2  mov r11,r17
ram:0002a1d4  zxb r17
ram:0002a1d6  andi 0x1,r17,r16
ram:0002a1da  cmp r0,r16
ram:0002a1dc  setfe r10
ram:0002a1e0  mov r9,r15
ram:0002a1e2  movea 0xdf,r0,r18
ram:0002a1e6  and r18,r15
ram:0002a1e8  andi 0x1,r10,r14
ram:0002a1ec  shl 0x5,r14
ram:0002a1ee  or r14,r15
ram:0002a1f0  mov r15,r9
ram:0002a1f2  zxb r9
ram:0002a1f4  mov 0x10459b6,r12
ram:0002a1fa  addi 0xa,r12,r13
ram:0002a1fe  ld.bu 0x0[r13],r10
ram:0002a202  andi 0x1,r10,r11
ram:0002a206  cmp r0,r11
ram:0002a208  setfe r10
ram:0002a20c  mov r9,r17
ram:0002a20e  movea 0xfe,r0,r18
ram:0002a212  and r18,r17
ram:0002a214  andi 0x1,r10,r16
ram:0002a218  or r16,r17
ram:0002a21a  mov r17,r9
ram:0002a21c  zxb r9
ram:0002a21e  movhi 0x104,r0,r15
ram:0002a222  ld.bu 0x4fe8[r15],r15
ram:0002a226  andi 0x7,r15,r15
ram:0002a22a  st.b r15,0x0[r7]
ram:0002a22e  st.b r9,0x0[r6]
ram:0002a232  mov r6,r11
ram:0002a234  mov r11,r10
ram:0002a236  jmp [lp]
*/
