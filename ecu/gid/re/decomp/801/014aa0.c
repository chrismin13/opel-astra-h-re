// FUN_ram_00014aa0 @ ram:00014aa0  (166 bytes)

undefined4 FUN_ram_00014aa0(void)

{
  if ((DAT_ram_010462ba & 0xc) != 0) {
    if (DAT_ram_010458b2 != DAT_ram_01045772) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 0x10;
    }
    if (-(((int)DAT_ram_010458b3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045773 << 0x18) >> 0x1f)) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 0x20;
    }
    if (-(((int)DAT_ram_010458b4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1e) >> 0x1f)) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 0x40;
    }
    if (-(((int)DAT_ram_010458b4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1c) >> 0x1f)) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 0x80;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014aa0  movhi 0x104,r0,r16
ram:00014aa4  ld.bu 0x62ba[r16],r16
ram:00014aa8  andi 0xc,r16,r17
ram:00014aac  cmp r0,r17
ram:00014aae  be 0x00014b40
ram:00014ab0  movhi 0x104,r0,r15
ram:00014ab4  ld.bu 0x58b2[r15],r15
ram:00014ab8  movhi 0x104,r0,r14
ram:00014abc  ld.bu 0x5772[r14],r14
ram:00014ac0  cmp r14,r15
ram:00014ac2  be 0x00014ace
ram:00014ac4  mov 0x10462f9,r13
ram:00014aca  set1 0x4,0x0[r13]
ram:00014ace  LAB_ram_00014ace: movhi 0x104,r0,r12
ram:00014ad2  ld.b 0x58b3[r12],r12
ram:00014ad6  shl 0x18,r12
ram:00014ad8  shr 0x1f,r12
ram:00014ada  movhi 0x104,r0,r11
ram:00014ade  ld.b 0x5773[r11],r11
ram:00014ae2  shl 0x18,r11
ram:00014ae4  shr 0x1f,r11
ram:00014ae6  cmp r11,r12
ram:00014ae8  be 0x00014af4
ram:00014aea  mov 0x10462f9,r10
ram:00014af0  set1 0x5,0x0[r10]
ram:00014af4  LAB_ram_00014af4: movhi 0x104,r0,r17
ram:00014af8  ld.b 0x58b4[r17],r17
ram:00014afc  shl 0x1e,r17
ram:00014afe  shr 0x1f,r17
ram:00014b00  movhi 0x104,r0,r16
ram:00014b04  ld.b 0x5774[r16],r16
ram:00014b08  shl 0x1e,r16
ram:00014b0a  shr 0x1f,r16
ram:00014b0c  cmp r16,r17
ram:00014b0e  be 0x00014b1a
ram:00014b10  mov 0x10462f9,r15
ram:00014b16  set1 0x6,0x0[r15]
ram:00014b1a  LAB_ram_00014b1a: movhi 0x104,r0,r14
ram:00014b1e  ld.b 0x58b4[r14],r14
ram:00014b22  shl 0x1c,r14
ram:00014b24  shr 0x1f,r14
ram:00014b26  movhi 0x104,r0,r13
ram:00014b2a  ld.b 0x5774[r13],r13
ram:00014b2e  shl 0x1c,r13
ram:00014b30  shr 0x1f,r13
ram:00014b32  cmp r13,r14
ram:00014b34  be 0x00014b40
ram:00014b36  mov 0x10462f9,r12
ram:00014b3c  set1 0x7,0x0[r12]
ram:00014b40  LAB_ram_00014b40: mov 0x1,r11
ram:00014b42  mov r11,r10
ram:00014b44  jmp [lp]
*/
