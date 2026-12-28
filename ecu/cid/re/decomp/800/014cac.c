// rx_ms_69c_changed @ ram:00014cac  (190 bytes)

/* MS-CAN 69C received: marks the signals whose value changed */

undefined4 rx_ms_69c_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d4166 != DAT_ram_010d4016) {
      DAT_ram_010d4be2 = DAT_ram_010d4be2 | 0x10;
    }
    if (-(((int)DAT_ram_010d4167 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be2 = DAT_ram_010d4be2 | 0x20;
    }
    if (-(((int)DAT_ram_010d4168 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be2 = DAT_ram_010d4be2 | 0x40;
    }
    if (-(((int)DAT_ram_010d4168 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be2 = DAT_ram_010d4be2 | 0x80;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014cac  movhi 0x10d,r0,r16
ram:00014cb0  ld.bu 0x4ba2[r16],r16
ram:00014cb4  andi 0xc,r16,r17
ram:00014cb8  cmp r0,r17
ram:00014cba  be 0x00014d64
ram:00014cbc  movhi 0x10d,r0,r15
ram:00014cc0  ld.bu 0x4166[r15],r15
ram:00014cc4  movhi 0x10d,r0,r14
ram:00014cc8  ld.bu 0x4016[r14],r14
ram:00014ccc  cmp r14,r15
ram:00014cce  be 0x00014ce0
ram:00014cd0  mov 0x10d4be1,r12
ram:00014cd6  addi 0x1,r12,r13
ram:00014cda  mov r13,r11
ram:00014cdc  set1 0x4,0x0[r11]
ram:00014ce0  LAB_ram_00014ce0: movhi 0x10d,r0,r10
ram:00014ce4  ld.b 0x4167[r10],r10
ram:00014ce8  shl 0x18,r10
ram:00014cea  shr 0x1f,r10
ram:00014cec  movhi 0x10d,r0,r17
ram:00014cf0  ld.b 0x4017[r17],r17
ram:00014cf4  shl 0x18,r17
ram:00014cf6  shr 0x1f,r17
ram:00014cf8  cmp r17,r10
ram:00014cfa  be 0x00014d0c
ram:00014cfc  mov 0x10d4be1,r15
ram:00014d02  addi 0x1,r15,r16
ram:00014d06  mov r16,r14
ram:00014d08  set1 0x5,0x0[r14]
ram:00014d0c  LAB_ram_00014d0c: movhi 0x10d,r0,r13
ram:00014d10  ld.b 0x4168[r13],r13
ram:00014d14  shl 0x1e,r13
ram:00014d16  shr 0x1f,r13
ram:00014d18  movhi 0x10d,r0,r12
ram:00014d1c  ld.b 0x4018[r12],r12
ram:00014d20  shl 0x1e,r12
ram:00014d22  shr 0x1f,r12
ram:00014d24  cmp r12,r13
ram:00014d26  be 0x00014d38
ram:00014d28  mov 0x10d4be1,r10
ram:00014d2e  addi 0x1,r10,r11
ram:00014d32  mov r11,r17
ram:00014d34  set1 0x6,0x0[r17]
ram:00014d38  LAB_ram_00014d38: movhi 0x10d,r0,r16
ram:00014d3c  ld.b 0x4168[r16],r16
ram:00014d40  shl 0x1c,r16
ram:00014d42  shr 0x1f,r16
ram:00014d44  movhi 0x10d,r0,r15
ram:00014d48  ld.b 0x4018[r15],r15
ram:00014d4c  shl 0x1c,r15
ram:00014d4e  shr 0x1f,r15
ram:00014d50  cmp r15,r16
ram:00014d52  be 0x00014d64
ram:00014d54  mov 0x10d4be1,r13
ram:00014d5a  addi 0x1,r13,r14
ram:00014d5e  mov r14,r12
ram:00014d60  set1 0x7,0x0[r12]
ram:00014d64  LAB_ram_00014d64: mov 0x1,r11
ram:00014d66  mov r11,r10
ram:00014d68  jmp [lp]
*/
