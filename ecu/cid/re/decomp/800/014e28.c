// rx_ms_69a_changed @ ram:00014e28  (190 bytes)

/* MS-CAN 69A received: marks the signals whose value changed */

undefined4 rx_ms_69a_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d4176 != DAT_ram_010d4016) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 0x10;
    }
    if (-(((int)DAT_ram_010d4177 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 0x20;
    }
    if (-(((int)DAT_ram_010d4178 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 0x40;
    }
    if (-(((int)DAT_ram_010d4178 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 0x80;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014e28  movhi 0x10d,r0,r16
ram:00014e2c  ld.bu 0x4ba2[r16],r16
ram:00014e30  andi 0xc,r16,r17
ram:00014e34  cmp r0,r17
ram:00014e36  be 0x00014ee0
ram:00014e38  movhi 0x10d,r0,r15
ram:00014e3c  ld.bu 0x4176[r15],r15
ram:00014e40  movhi 0x10d,r0,r14
ram:00014e44  ld.bu 0x4016[r14],r14
ram:00014e48  cmp r14,r15
ram:00014e4a  be 0x00014e5c
ram:00014e4c  mov 0x10d4be1,r12
ram:00014e52  addi 0x2,r12,r13
ram:00014e56  mov r13,r11
ram:00014e58  set1 0x4,0x0[r11]
ram:00014e5c  LAB_ram_00014e5c: movhi 0x10d,r0,r10
ram:00014e60  ld.b 0x4177[r10],r10
ram:00014e64  shl 0x18,r10
ram:00014e66  shr 0x1f,r10
ram:00014e68  movhi 0x10d,r0,r17
ram:00014e6c  ld.b 0x4017[r17],r17
ram:00014e70  shl 0x18,r17
ram:00014e72  shr 0x1f,r17
ram:00014e74  cmp r17,r10
ram:00014e76  be 0x00014e88
ram:00014e78  mov 0x10d4be1,r15
ram:00014e7e  addi 0x2,r15,r16
ram:00014e82  mov r16,r14
ram:00014e84  set1 0x5,0x0[r14]
ram:00014e88  LAB_ram_00014e88: movhi 0x10d,r0,r13
ram:00014e8c  ld.b 0x4178[r13],r13
ram:00014e90  shl 0x1e,r13
ram:00014e92  shr 0x1f,r13
ram:00014e94  movhi 0x10d,r0,r12
ram:00014e98  ld.b 0x4018[r12],r12
ram:00014e9c  shl 0x1e,r12
ram:00014e9e  shr 0x1f,r12
ram:00014ea0  cmp r12,r13
ram:00014ea2  be 0x00014eb4
ram:00014ea4  mov 0x10d4be1,r10
ram:00014eaa  addi 0x2,r10,r11
ram:00014eae  mov r11,r17
ram:00014eb0  set1 0x6,0x0[r17]
ram:00014eb4  LAB_ram_00014eb4: movhi 0x10d,r0,r16
ram:00014eb8  ld.b 0x4178[r16],r16
ram:00014ebc  shl 0x1c,r16
ram:00014ebe  shr 0x1f,r16
ram:00014ec0  movhi 0x10d,r0,r15
ram:00014ec4  ld.b 0x4018[r15],r15
ram:00014ec8  shl 0x1c,r15
ram:00014eca  shr 0x1f,r15
ram:00014ecc  cmp r15,r16
ram:00014ece  be 0x00014ee0
ram:00014ed0  mov 0x10d4be1,r13
ram:00014ed6  addi 0x2,r13,r14
ram:00014eda  mov r14,r12
ram:00014edc  set1 0x7,0x0[r12]
ram:00014ee0  LAB_ram_00014ee0: mov 0x1,r11
ram:00014ee2  mov r11,r10
ram:00014ee4  jmp [lp]
*/
