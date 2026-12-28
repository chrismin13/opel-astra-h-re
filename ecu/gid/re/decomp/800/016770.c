// FUN_ram_00016770 @ ram:00016770  (136 bytes)

undefined4 FUN_ram_00016770(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if (-(((int)DAT_ram_01045014 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e68 << 0x18) >> 0x1f)) {
      DAT_ram_010459df = DAT_ram_010459df | 0x20;
    }
    if (DAT_ram_01045015 != DAT_ram_01044e69) {
      DAT_ram_010459df = DAT_ram_010459df | 0x40;
    }
  }
  DAT_ram_0104599d = DAT_ram_0104599d | 2;
  return 1;
}


/* ---- disassembly ----
ram:00016770  mov 0x104598e,r16
ram:00016776  addi 0x1,r16,r17
ram:0001677a  ld.bu 0x0[r17],r14
ram:0001677e  andi 0xc,r14,r15
ram:00016782  cmp r0,r15
ram:00016784  be 0x000167e2
ram:00016786  movhi 0x104,r0,r13
ram:0001678a  ld.b 0x5014[r13],r13
ram:0001678e  shl 0x18,r13
ram:00016790  shr 0x1f,r13
ram:00016792  mov 0x1044e40,r11
ram:00016798  addi 0x20,r11,r12
ram:0001679c  ld.b 0x8[r12],r10
ram:000167a0  shl 0x18,r10
ram:000167a2  shr 0x1f,r10
ram:000167a4  cmp r10,r13
ram:000167a6  be 0x000167b8
ram:000167a8  mov 0x10459cd,r16
ram:000167ae  addi 0x12,r16,r17
ram:000167b2  mov r17,r15
ram:000167b4  set1 0x5,0x0[r15]
ram:000167b8  LAB_ram_000167b8: movhi 0x104,r0,r14
ram:000167bc  ld.bu 0x5015[r14],r14
ram:000167c0  mov 0x1044e40,r12
ram:000167c6  addi 0x20,r12,r13
ram:000167ca  ld.bu 0x9[r13],r11
ram:000167ce  cmp r11,r14
ram:000167d0  be 0x000167e2
ram:000167d2  mov 0x10459cd,r17
ram:000167d8  addi 0x12,r17,r10
ram:000167dc  mov r10,r16
ram:000167de  set1 0x6,0x0[r16]
ram:000167e2  LAB_ram_000167e2: mov 0x104599c,r14
ram:000167e8  addi 0x1,r14,r15
ram:000167ec  mov r15,r13
ram:000167ee  set1 0x1,0x0[r13]
ram:000167f2  mov 0x1,r11
ram:000167f4  mov r11,r10
ram:000167f6  jmp [lp]
*/
