// FUN_ram_00014e3e @ ram:00014e3e  (190 bytes)

undefined4 FUN_ram_00014e3e(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044fb2 != DAT_ram_01044e4a) {
      DAT_ram_010459d0 = DAT_ram_010459d0 | 1;
    }
    if (-(((int)DAT_ram_01044fb3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459d0 = DAT_ram_010459d0 | 2;
    }
    if (-(((int)DAT_ram_01044fb4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459d0 = DAT_ram_010459d0 | 4;
    }
    if (-(((int)DAT_ram_01044fb4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459d0 = DAT_ram_010459d0 | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014e3e  movhi 0x104,r0,r16
ram:00014e42  ld.bu 0x598e[r16],r16
ram:00014e46  andi 0xc,r16,r17
ram:00014e4a  cmp r0,r17
ram:00014e4c  be 0x00014ef6
ram:00014e4e  movhi 0x104,r0,r15
ram:00014e52  ld.bu 0x4fb2[r15],r15
ram:00014e56  movhi 0x104,r0,r14
ram:00014e5a  ld.bu 0x4e4a[r14],r14
ram:00014e5e  cmp r14,r15
ram:00014e60  be 0x00014e72
ram:00014e62  mov 0x10459cd,r12
ram:00014e68  addi 0x3,r12,r13
ram:00014e6c  mov r13,r11
ram:00014e6e  set1 0x0,0x0[r11]
ram:00014e72  LAB_ram_00014e72: movhi 0x104,r0,r10
ram:00014e76  ld.b 0x4fb3[r10],r10
ram:00014e7a  shl 0x18,r10
ram:00014e7c  shr 0x1f,r10
ram:00014e7e  movhi 0x104,r0,r17
ram:00014e82  ld.b 0x4e4b[r17],r17
ram:00014e86  shl 0x18,r17
ram:00014e88  shr 0x1f,r17
ram:00014e8a  cmp r17,r10
ram:00014e8c  be 0x00014e9e
ram:00014e8e  mov 0x10459cd,r15
ram:00014e94  addi 0x3,r15,r16
ram:00014e98  mov r16,r14
ram:00014e9a  set1 0x1,0x0[r14]
ram:00014e9e  LAB_ram_00014e9e: movhi 0x104,r0,r13
ram:00014ea2  ld.b 0x4fb4[r13],r13
ram:00014ea6  shl 0x1e,r13
ram:00014ea8  shr 0x1f,r13
ram:00014eaa  movhi 0x104,r0,r12
ram:00014eae  ld.b 0x4e4c[r12],r12
ram:00014eb2  shl 0x1e,r12
ram:00014eb4  shr 0x1f,r12
ram:00014eb6  cmp r12,r13
ram:00014eb8  be 0x00014eca
ram:00014eba  mov 0x10459cd,r10
ram:00014ec0  addi 0x3,r10,r11
ram:00014ec4  mov r11,r17
ram:00014ec6  set1 0x2,0x0[r17]
ram:00014eca  LAB_ram_00014eca: movhi 0x104,r0,r16
ram:00014ece  ld.b 0x4fb4[r16],r16
ram:00014ed2  shl 0x1c,r16
ram:00014ed4  shr 0x1f,r16
ram:00014ed6  movhi 0x104,r0,r15
ram:00014eda  ld.b 0x4e4c[r15],r15
ram:00014ede  shl 0x1c,r15
ram:00014ee0  shr 0x1f,r15
ram:00014ee2  cmp r15,r16
ram:00014ee4  be 0x00014ef6
ram:00014ee6  mov 0x10459cd,r13
ram:00014eec  addi 0x3,r13,r14
ram:00014ef0  mov r14,r12
ram:00014ef2  set1 0x3,0x0[r12]
ram:00014ef6  LAB_ram_00014ef6: mov 0x1,r11
ram:00014ef8  mov r11,r10
ram:00014efa  jmp [lp]
*/
