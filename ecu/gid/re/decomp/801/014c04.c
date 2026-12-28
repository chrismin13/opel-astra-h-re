// FUN_ram_00014c04 @ ram:00014c04  (190 bytes)

undefined4 FUN_ram_00014c04(void)

{
  if ((DAT_ram_010462ba & 0xc) != 0) {
    if (DAT_ram_010458c2 != DAT_ram_01045772) {
      DAT_ram_010462fa = DAT_ram_010462fa | 0x10;
    }
    if (-(((int)DAT_ram_010458c3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045773 << 0x18) >> 0x1f)) {
      DAT_ram_010462fa = DAT_ram_010462fa | 0x20;
    }
    if (-(((int)DAT_ram_010458c4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1e) >> 0x1f)) {
      DAT_ram_010462fa = DAT_ram_010462fa | 0x40;
    }
    if (-(((int)DAT_ram_010458c4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1c) >> 0x1f)) {
      DAT_ram_010462fa = DAT_ram_010462fa | 0x80;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014c04  movhi 0x104,r0,r16
ram:00014c08  ld.bu 0x62ba[r16],r16
ram:00014c0c  andi 0xc,r16,r17
ram:00014c10  cmp r0,r17
ram:00014c12  be 0x00014cbc
ram:00014c14  movhi 0x104,r0,r15
ram:00014c18  ld.bu 0x58c2[r15],r15
ram:00014c1c  movhi 0x104,r0,r14
ram:00014c20  ld.bu 0x5772[r14],r14
ram:00014c24  cmp r14,r15
ram:00014c26  be 0x00014c38
ram:00014c28  mov 0x10462f9,r12
ram:00014c2e  addi 0x1,r12,r13
ram:00014c32  mov r13,r11
ram:00014c34  set1 0x4,0x0[r11]
ram:00014c38  LAB_ram_00014c38: movhi 0x104,r0,r10
ram:00014c3c  ld.b 0x58c3[r10],r10
ram:00014c40  shl 0x18,r10
ram:00014c42  shr 0x1f,r10
ram:00014c44  movhi 0x104,r0,r17
ram:00014c48  ld.b 0x5773[r17],r17
ram:00014c4c  shl 0x18,r17
ram:00014c4e  shr 0x1f,r17
ram:00014c50  cmp r17,r10
ram:00014c52  be 0x00014c64
ram:00014c54  mov 0x10462f9,r15
ram:00014c5a  addi 0x1,r15,r16
ram:00014c5e  mov r16,r14
ram:00014c60  set1 0x5,0x0[r14]
ram:00014c64  LAB_ram_00014c64: movhi 0x104,r0,r13
ram:00014c68  ld.b 0x58c4[r13],r13
ram:00014c6c  shl 0x1e,r13
ram:00014c6e  shr 0x1f,r13
ram:00014c70  movhi 0x104,r0,r12
ram:00014c74  ld.b 0x5774[r12],r12
ram:00014c78  shl 0x1e,r12
ram:00014c7a  shr 0x1f,r12
ram:00014c7c  cmp r12,r13
ram:00014c7e  be 0x00014c90
ram:00014c80  mov 0x10462f9,r10
ram:00014c86  addi 0x1,r10,r11
ram:00014c8a  mov r11,r17
ram:00014c8c  set1 0x6,0x0[r17]
ram:00014c90  LAB_ram_00014c90: movhi 0x104,r0,r16
ram:00014c94  ld.b 0x58c4[r16],r16
ram:00014c98  shl 0x1c,r16
ram:00014c9a  shr 0x1f,r16
ram:00014c9c  movhi 0x104,r0,r15
ram:00014ca0  ld.b 0x5774[r15],r15
ram:00014ca4  shl 0x1c,r15
ram:00014ca6  shr 0x1f,r15
ram:00014ca8  cmp r15,r16
ram:00014caa  be 0x00014cbc
ram:00014cac  mov 0x10462f9,r13
ram:00014cb2  addi 0x1,r13,r14
ram:00014cb6  mov r14,r12
ram:00014cb8  set1 0x7,0x0[r12]
ram:00014cbc  LAB_ram_00014cbc: mov 0x1,r11
ram:00014cbe  mov r11,r10
ram:00014cc0  jmp [lp]
*/
