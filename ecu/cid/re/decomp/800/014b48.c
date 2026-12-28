// rx_ms_69e_changed @ ram:00014b48  (166 bytes)

/* MS-CAN 69E received: marks the signals whose value changed */

undefined4 rx_ms_69e_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d4156 != DAT_ram_010d4016) {
      DAT_ram_010d4be1 = DAT_ram_010d4be1 | 0x10;
    }
    if (-(((int)DAT_ram_010d4157 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be1 = DAT_ram_010d4be1 | 0x20;
    }
    if (-(((int)DAT_ram_010d4158 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be1 = DAT_ram_010d4be1 | 0x40;
    }
    if (-(((int)DAT_ram_010d4158 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be1 = DAT_ram_010d4be1 | 0x80;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014b48  movhi 0x10d,r0,r16
ram:00014b4c  ld.bu 0x4ba2[r16],r16
ram:00014b50  andi 0xc,r16,r17
ram:00014b54  cmp r0,r17
ram:00014b56  be 0x00014be8
ram:00014b58  movhi 0x10d,r0,r15
ram:00014b5c  ld.bu 0x4156[r15],r15
ram:00014b60  movhi 0x10d,r0,r14
ram:00014b64  ld.bu 0x4016[r14],r14
ram:00014b68  cmp r14,r15
ram:00014b6a  be 0x00014b76
ram:00014b6c  mov 0x10d4be1,r13
ram:00014b72  set1 0x4,0x0[r13]
ram:00014b76  LAB_ram_00014b76: movhi 0x10d,r0,r12
ram:00014b7a  ld.b 0x4157[r12],r12
ram:00014b7e  shl 0x18,r12
ram:00014b80  shr 0x1f,r12
ram:00014b82  movhi 0x10d,r0,r11
ram:00014b86  ld.b 0x4017[r11],r11
ram:00014b8a  shl 0x18,r11
ram:00014b8c  shr 0x1f,r11
ram:00014b8e  cmp r11,r12
ram:00014b90  be 0x00014b9c
ram:00014b92  mov 0x10d4be1,r10
ram:00014b98  set1 0x5,0x0[r10]
ram:00014b9c  LAB_ram_00014b9c: movhi 0x10d,r0,r17
ram:00014ba0  ld.b 0x4158[r17],r17
ram:00014ba4  shl 0x1e,r17
ram:00014ba6  shr 0x1f,r17
ram:00014ba8  movhi 0x10d,r0,r16
ram:00014bac  ld.b 0x4018[r16],r16
ram:00014bb0  shl 0x1e,r16
ram:00014bb2  shr 0x1f,r16
ram:00014bb4  cmp r16,r17
ram:00014bb6  be 0x00014bc2
ram:00014bb8  mov 0x10d4be1,r15
ram:00014bbe  set1 0x6,0x0[r15]
ram:00014bc2  LAB_ram_00014bc2: movhi 0x10d,r0,r14
ram:00014bc6  ld.b 0x4158[r14],r14
ram:00014bca  shl 0x1c,r14
ram:00014bcc  shr 0x1f,r14
ram:00014bce  movhi 0x10d,r0,r13
ram:00014bd2  ld.b 0x4018[r13],r13
ram:00014bd6  shl 0x1c,r13
ram:00014bd8  shr 0x1f,r13
ram:00014bda  cmp r13,r14
ram:00014bdc  be 0x00014be8
ram:00014bde  mov 0x10d4be1,r12
ram:00014be4  set1 0x7,0x0[r12]
ram:00014be8  LAB_ram_00014be8: mov 0x1,r11
ram:00014bea  mov r11,r10
ram:00014bec  jmp [lp]
*/
