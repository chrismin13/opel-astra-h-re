// FUN_ram_00015c18 @ ram:00015c18  (172 bytes)

undefined4 FUN_ram_00015c18(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01044ff4 & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 4;
    }
    if (DAT_ram_01044ff5 != DAT_ram_01044e69) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 8;
    }
    if (DAT_ram_01044ff6 != DAT_ram_01044e6a) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 0x10;
    }
  }
  DAT_ram_0104599c = DAT_ram_0104599c | 4;
  return 1;
}


/* ---- disassembly ----
ram:00015c18  mov 0x104598e,r16
ram:00015c1e  addi 0x1,r16,r17
ram:00015c22  ld.bu 0x0[r17],r14
ram:00015c26  andi 0xc,r14,r15
ram:00015c2a  cmp r0,r15
ram:00015c2c  be 0x00015cb4
ram:00015c2e  movhi 0x104,r0,r13
ram:00015c32  ld.b 0x4ff4[r13],r13
ram:00015c36  andi 0x1,r13,r13
ram:00015c3a  mov 0x1044e40,r11
ram:00015c40  addi 0x20,r11,r12
ram:00015c44  ld.b 0x8[r12],r10
ram:00015c48  andi 0x1,r10,r10
ram:00015c4c  cmp r10,r13
ram:00015c4e  be 0x00015c60
ram:00015c50  mov 0x10459cd,r16
ram:00015c56  addi 0xc,r16,r17
ram:00015c5a  mov r17,r15
ram:00015c5c  set1 0x2,0x0[r15]
ram:00015c60  LAB_ram_00015c60: movhi 0x104,r0,r14
ram:00015c64  ld.bu 0x4ff5[r14],r14
ram:00015c68  mov 0x1044e40,r12
ram:00015c6e  addi 0x20,r12,r13
ram:00015c72  ld.bu 0x9[r13],r11
ram:00015c76  cmp r11,r14
ram:00015c78  be 0x00015c8a
ram:00015c7a  mov 0x10459cd,r17
ram:00015c80  addi 0xc,r17,r10
ram:00015c84  mov r10,r16
ram:00015c86  set1 0x3,0x0[r16]
ram:00015c8a  LAB_ram_00015c8a: movhi 0x104,r0,r15
ram:00015c8e  ld.bu 0x4ff6[r15],r15
ram:00015c92  mov 0x1044e40,r13
ram:00015c98  addi 0x20,r13,r14
ram:00015c9c  ld.bu 0xa[r14],r12
ram:00015ca0  cmp r12,r15
ram:00015ca2  be 0x00015cb4
ram:00015ca4  mov 0x10459cd,r10
ram:00015caa  addi 0xc,r10,r11
ram:00015cae  mov r11,r17
ram:00015cb0  set1 0x4,0x0[r17]
ram:00015cb4  LAB_ram_00015cb4: mov 0x104599c,r16
ram:00015cba  set1 0x2,0x0[r16]
ram:00015cbe  mov 0x1,r11
ram:00015cc0  mov r11,r10
ram:00015cc2  jmp [lp]
*/
