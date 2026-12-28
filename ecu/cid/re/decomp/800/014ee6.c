// rx_ms_699_changed @ ram:00014ee6  (190 bytes)

/* MS-CAN 699 received: marks the signals whose value changed */

undefined4 rx_ms_699_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d417e != DAT_ram_010d4016) {
      DAT_ram_010d4be4 = DAT_ram_010d4be4 | 1;
    }
    if (-(((int)DAT_ram_010d417f << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be4 = DAT_ram_010d4be4 | 2;
    }
    if (-(((int)DAT_ram_010d4180 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be4 = DAT_ram_010d4be4 | 4;
    }
    if (-(((int)DAT_ram_010d4180 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be4 = DAT_ram_010d4be4 | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014ee6  movhi 0x10d,r0,r16
ram:00014eea  ld.bu 0x4ba2[r16],r16
ram:00014eee  andi 0xc,r16,r17
ram:00014ef2  cmp r0,r17
ram:00014ef4  be 0x00014f9e
ram:00014ef6  movhi 0x10d,r0,r15
ram:00014efa  ld.bu 0x417e[r15],r15
ram:00014efe  movhi 0x10d,r0,r14
ram:00014f02  ld.bu 0x4016[r14],r14
ram:00014f06  cmp r14,r15
ram:00014f08  be 0x00014f1a
ram:00014f0a  mov 0x10d4be1,r12
ram:00014f10  addi 0x3,r12,r13
ram:00014f14  mov r13,r11
ram:00014f16  set1 0x0,0x0[r11]
ram:00014f1a  LAB_ram_00014f1a: movhi 0x10d,r0,r10
ram:00014f1e  ld.b 0x417f[r10],r10
ram:00014f22  shl 0x18,r10
ram:00014f24  shr 0x1f,r10
ram:00014f26  movhi 0x10d,r0,r17
ram:00014f2a  ld.b 0x4017[r17],r17
ram:00014f2e  shl 0x18,r17
ram:00014f30  shr 0x1f,r17
ram:00014f32  cmp r17,r10
ram:00014f34  be 0x00014f46
ram:00014f36  mov 0x10d4be1,r15
ram:00014f3c  addi 0x3,r15,r16
ram:00014f40  mov r16,r14
ram:00014f42  set1 0x1,0x0[r14]
ram:00014f46  LAB_ram_00014f46: movhi 0x10d,r0,r13
ram:00014f4a  ld.b 0x4180[r13],r13
ram:00014f4e  shl 0x1e,r13
ram:00014f50  shr 0x1f,r13
ram:00014f52  movhi 0x10d,r0,r12
ram:00014f56  ld.b 0x4018[r12],r12
ram:00014f5a  shl 0x1e,r12
ram:00014f5c  shr 0x1f,r12
ram:00014f5e  cmp r12,r13
ram:00014f60  be 0x00014f72
ram:00014f62  mov 0x10d4be1,r10
ram:00014f68  addi 0x3,r10,r11
ram:00014f6c  mov r11,r17
ram:00014f6e  set1 0x2,0x0[r17]
ram:00014f72  LAB_ram_00014f72: movhi 0x10d,r0,r16
ram:00014f76  ld.b 0x4180[r16],r16
ram:00014f7a  shl 0x1c,r16
ram:00014f7c  shr 0x1f,r16
ram:00014f7e  movhi 0x10d,r0,r15
ram:00014f82  ld.b 0x4018[r15],r15
ram:00014f86  shl 0x1c,r15
ram:00014f88  shr 0x1f,r15
ram:00014f8a  cmp r15,r16
ram:00014f8c  be 0x00014f9e
ram:00014f8e  mov 0x10d4be1,r13
ram:00014f94  addi 0x3,r13,r14
ram:00014f98  mov r14,r12
ram:00014f9a  set1 0x3,0x0[r12]
ram:00014f9e  LAB_ram_00014f9e: mov 0x1,r11
ram:00014fa0  mov r11,r10
ram:00014fa2  jmp [lp]
*/
