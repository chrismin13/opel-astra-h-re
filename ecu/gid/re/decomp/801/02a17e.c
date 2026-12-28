// FUN_ram_0002a17e @ ram:0002a17e  (242 bytes)

byte * FUN_ram_0002a17e(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045910 = DAT_ram_01045910 & 0xf8;
  }
  bVar2 = DAT_ram_01046345 & 1;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar3 = DAT_ram_010462ec & 1;
  *param_2 = DAT_ram_01045910 & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a17e  mov 0x0,r9
ram:0002a180  movhi 0x104,r0,r17
ram:0002a184  ld.bu 0x5968[r17],r17
ram:0002a188  mov r17,r16
ram:0002a18a  shl 0x18,r16
ram:0002a18c  shr 0x1f,r16
ram:0002a18e  mov r16,r17
ram:0002a190  mov r17,r10
ram:0002a192  mov r10,r15
ram:0002a194  cmp r0,r15
ram:0002a196  bne 0x0002a1ae
ram:0002a198  movhi 0x104,r0,r14
ram:0002a19c  ld.b 0x5910[r14],r14
ram:0002a1a0  movea 0xf8,r0,r18
ram:0002a1a4  and r18,r14
ram:0002a1a6  movhi 0x104,r0,r1
ram:0002a1aa  st.b r14,0x5910[r1]
ram:0002a1ae  LAB_ram_0002a1ae: mov r10,r12
ram:0002a1b0  cmp r0,r12
ram:0002a1b2  be 0x0002a1b8
ram:0002a1b4  mov 0x0,r10
ram:0002a1b6  br 0x0002a1ba
ram:0002a1b8  LAB_ram_0002a1b8: mov 0x1,r10
ram:0002a1ba  LAB_ram_0002a1ba: mov r9,r11
ram:0002a1bc  movea 0xef,r0,r18
ram:0002a1c0  and r18,r11
ram:0002a1c2  andi 0x1,r10,r10
ram:0002a1c6  shl 0x4,r10
ram:0002a1c8  or r10,r11
ram:0002a1ca  mov r11,r9
ram:0002a1cc  zxb r9
ram:0002a1ce  mov 0x104633b,r16
ram:0002a1d4  addi 0xa,r16,r17
ram:0002a1d8  ld.bu 0x0[r17],r14
ram:0002a1dc  andi 0x1,r14,r15
ram:0002a1e0  cmp r0,r15
ram:0002a1e2  be 0x0002a1e8
ram:0002a1e4  mov 0x1,r10
ram:0002a1e6  br 0x0002a1ea
ram:0002a1e8  LAB_ram_0002a1e8: mov 0x0,r10
ram:0002a1ea  LAB_ram_0002a1ea: mov r9,r13
ram:0002a1ec  movea 0xfd,r0,r18
ram:0002a1f0  and r18,r13
ram:0002a1f2  andi 0x1,r10,r12
ram:0002a1f6  shl 0x1,r12
ram:0002a1f8  or r12,r13
ram:0002a1fa  mov r13,r9
ram:0002a1fc  zxb r9
ram:0002a1fe  movhi 0x104,r0,r10
ram:0002a202  ld.bu 0x6334[r10],r10
ram:0002a206  mov r10,r11
ram:0002a208  shr 0x5,r11
ram:0002a20a  mov r11,r17
ram:0002a20c  zxb r17
ram:0002a20e  andi 0x1,r17,r16
ram:0002a212  cmp r0,r16
ram:0002a214  setfe r10
ram:0002a218  mov r9,r15
ram:0002a21a  movea 0xdf,r0,r18
ram:0002a21e  and r18,r15
ram:0002a220  andi 0x1,r10,r14
ram:0002a224  shl 0x5,r14
ram:0002a226  or r14,r15
ram:0002a228  mov r15,r9
ram:0002a22a  zxb r9
ram:0002a22c  mov 0x10462e2,r12
ram:0002a232  addi 0xa,r12,r13
ram:0002a236  ld.bu 0x0[r13],r10
ram:0002a23a  andi 0x1,r10,r11
ram:0002a23e  cmp r0,r11
ram:0002a240  setfe r10
ram:0002a244  mov r9,r17
ram:0002a246  movea 0xfe,r0,r18
ram:0002a24a  and r18,r17
ram:0002a24c  andi 0x1,r10,r16
ram:0002a250  or r16,r17
ram:0002a252  mov r17,r9
ram:0002a254  zxb r9
ram:0002a256  movhi 0x104,r0,r15
ram:0002a25a  ld.bu 0x5910[r15],r15
ram:0002a25e  andi 0x7,r15,r15
ram:0002a262  st.b r15,0x0[r7]
ram:0002a266  st.b r9,0x0[r6]
ram:0002a26a  mov r6,r11
ram:0002a26c  mov r11,r10
ram:0002a26e  jmp [lp]
*/
