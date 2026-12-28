// FUN_ram_00016bb0 @ ram:00016bb0  (298 bytes)

undefined4 FUN_ram_00016bb0(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if (((int)DAT_ram_01045954 & 7U) >> 1 != ((int)DAT_ram_01045790 & 7U) >> 1) {
      DAT_ram_0104630d = DAT_ram_0104630d | 0x20;
    }
    if (-(((int)DAT_ram_01045954 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1c) >> 0x1f)) {
      DAT_ram_0104630d = DAT_ram_0104630d | 0x40;
    }
    if (-(((int)DAT_ram_01045954 << 0x1a) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1a) >> 0x1f)) {
      DAT_ram_0104630d = DAT_ram_0104630d | 0x80;
    }
    if (-(((int)DAT_ram_01045954 << 0x19) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x19) >> 0x1f)) {
      DAT_ram_0104630e = DAT_ram_0104630e | 1;
    }
    if (-(((int)DAT_ram_01045954 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_0104630e = DAT_ram_0104630e | 2;
    }
  }
  DAT_ram_010462c9 = DAT_ram_010462c9 | 0x20;
  return 1;
}


/* ---- disassembly ----
ram:00016bb0  mov 0x10462ba,r16
ram:00016bb6  addi 0x1,r16,r17
ram:00016bba  ld.bu 0x0[r17],r14
ram:00016bbe  andi 0xc,r14,r15
ram:00016bc2  cmp r0,r15
ram:00016bc4  bne 0x00016bca
ram:00016bc6  jr 0x00016cc4
ram:00016bca  LAB_ram_00016bca: movhi 0x104,r0,r13
ram:00016bce  ld.b 0x5954[r13],r13
ram:00016bd2  shl 0x1d,r13
ram:00016bd4  shr 0x1e,r13
ram:00016bd6  mov 0x1045768,r11
ram:00016bdc  addi 0x20,r11,r12
ram:00016be0  ld.b 0x8[r12],r10
ram:00016be4  shl 0x1d,r10
ram:00016be6  shr 0x1e,r10
ram:00016be8  cmp r10,r13
ram:00016bea  be 0x00016bfc
ram:00016bec  mov 0x10462f9,r16
ram:00016bf2  addi 0x14,r16,r17
ram:00016bf6  mov r17,r15
ram:00016bf8  set1 0x5,0x0[r15]
ram:00016bfc  LAB_ram_00016bfc: movhi 0x104,r0,r14
ram:00016c00  ld.b 0x5954[r14],r14
ram:00016c04  shl 0x1c,r14
ram:00016c06  shr 0x1f,r14
ram:00016c08  mov 0x1045768,r12
ram:00016c0e  addi 0x20,r12,r13
ram:00016c12  ld.b 0x8[r13],r11
ram:00016c16  shl 0x1c,r11
ram:00016c18  shr 0x1f,r11
ram:00016c1a  cmp r11,r14
ram:00016c1c  be 0x00016c2e
ram:00016c1e  mov 0x10462f9,r17
ram:00016c24  addi 0x14,r17,r10
ram:00016c28  mov r10,r16
ram:00016c2a  set1 0x6,0x0[r16]
ram:00016c2e  LAB_ram_00016c2e: movhi 0x104,r0,r15
ram:00016c32  ld.b 0x5954[r15],r15
ram:00016c36  shl 0x1a,r15
ram:00016c38  shr 0x1f,r15
ram:00016c3a  mov 0x1045768,r13
ram:00016c40  addi 0x20,r13,r14
ram:00016c44  ld.b 0x8[r14],r12
ram:00016c48  shl 0x1a,r12
ram:00016c4a  shr 0x1f,r12
ram:00016c4c  cmp r12,r15
ram:00016c4e  be 0x00016c60
ram:00016c50  mov 0x10462f9,r10
ram:00016c56  addi 0x14,r10,r11
ram:00016c5a  mov r11,r17
ram:00016c5c  set1 0x7,0x0[r17]
ram:00016c60  LAB_ram_00016c60: movhi 0x104,r0,r16
ram:00016c64  ld.b 0x5954[r16],r16
ram:00016c68  shl 0x19,r16
ram:00016c6a  shr 0x1f,r16
ram:00016c6c  mov 0x1045768,r14
ram:00016c72  addi 0x20,r14,r15
ram:00016c76  ld.b 0x8[r15],r13
ram:00016c7a  shl 0x19,r13
ram:00016c7c  shr 0x1f,r13
ram:00016c7e  cmp r13,r16
ram:00016c80  be 0x00016c92
ram:00016c82  mov 0x10462f9,r11
ram:00016c88  addi 0x15,r11,r12
ram:00016c8c  mov r12,r10
ram:00016c8e  set1 0x0,0x0[r10]
ram:00016c92  LAB_ram_00016c92: movhi 0x104,r0,r17
ram:00016c96  ld.b 0x5954[r17],r17
ram:00016c9a  shl 0x18,r17
ram:00016c9c  shr 0x1f,r17
ram:00016c9e  mov 0x1045768,r15
ram:00016ca4  addi 0x20,r15,r16
ram:00016ca8  ld.b 0x8[r16],r14
ram:00016cac  shl 0x18,r14
ram:00016cae  shr 0x1f,r14
ram:00016cb0  cmp r14,r17
ram:00016cb2  be 0x00016cc4
ram:00016cb4  mov 0x10462f9,r12
ram:00016cba  addi 0x15,r12,r13
ram:00016cbe  mov r13,r11
ram:00016cc0  set1 0x1,0x0[r11]
ram:00016cc4  LAB_ram_00016cc4: mov 0x10462c8,r17
ram:00016cca  addi 0x1,r17,r10
ram:00016cce  mov r10,r16
ram:00016cd0  set1 0x5,0x0[r16]
ram:00016cd4  mov 0x1,r11
ram:00016cd6  mov r11,r10
ram:00016cd8  jmp [lp]
*/
