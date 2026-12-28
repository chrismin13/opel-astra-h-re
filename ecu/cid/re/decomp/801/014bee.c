// rx_ms_69d_changed @ ram:00014bee  (190 bytes)

/* MS-CAN 69D received: marks the signals whose value changed */

undefined4 rx_ms_69d_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (DAT_ram_010d4a86 != DAT_ram_010d493e) {
      DAT_ram_010d550a = DAT_ram_010d550a | 1;
    }
    if (-(((int)DAT_ram_010d4a87 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d493f << 0x18) >> 0x1f)) {
      DAT_ram_010d550a = DAT_ram_010d550a | 2;
    }
    if (-(((int)DAT_ram_010d4a88 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1e) >> 0x1f)) {
      DAT_ram_010d550a = DAT_ram_010d550a | 4;
    }
    if (-(((int)DAT_ram_010d4a88 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1c) >> 0x1f)) {
      DAT_ram_010d550a = DAT_ram_010d550a | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014bee  movhi 0x10d,r0,r16
ram:00014bf2  ld.bu 0x54ca[r16],r16
ram:00014bf6  andi 0xc,r16,r17
ram:00014bfa  cmp r0,r17
ram:00014bfc  be 0x00014ca6
ram:00014bfe  movhi 0x10d,r0,r15
ram:00014c02  ld.bu 0x4a86[r15],r15
ram:00014c06  movhi 0x10d,r0,r14
ram:00014c0a  ld.bu 0x493e[r14],r14
ram:00014c0e  cmp r14,r15
ram:00014c10  be 0x00014c22
ram:00014c12  mov 0x10d5509,r12
ram:00014c18  addi 0x1,r12,r13
ram:00014c1c  mov r13,r11
ram:00014c1e  set1 0x0,0x0[r11]
ram:00014c22  LAB_ram_00014c22: movhi 0x10d,r0,r10
ram:00014c26  ld.b 0x4a87[r10],r10
ram:00014c2a  shl 0x18,r10
ram:00014c2c  shr 0x1f,r10
ram:00014c2e  movhi 0x10d,r0,r17
ram:00014c32  ld.b 0x493f[r17],r17
ram:00014c36  shl 0x18,r17
ram:00014c38  shr 0x1f,r17
ram:00014c3a  cmp r17,r10
ram:00014c3c  be 0x00014c4e
ram:00014c3e  mov 0x10d5509,r15
ram:00014c44  addi 0x1,r15,r16
ram:00014c48  mov r16,r14
ram:00014c4a  set1 0x1,0x0[r14]
ram:00014c4e  LAB_ram_00014c4e: movhi 0x10d,r0,r13
ram:00014c52  ld.b 0x4a88[r13],r13
ram:00014c56  shl 0x1e,r13
ram:00014c58  shr 0x1f,r13
ram:00014c5a  movhi 0x10d,r0,r12
ram:00014c5e  ld.b 0x4940[r12],r12
ram:00014c62  shl 0x1e,r12
ram:00014c64  shr 0x1f,r12
ram:00014c66  cmp r12,r13
ram:00014c68  be 0x00014c7a
ram:00014c6a  mov 0x10d5509,r10
ram:00014c70  addi 0x1,r10,r11
ram:00014c74  mov r11,r17
ram:00014c76  set1 0x2,0x0[r17]
ram:00014c7a  LAB_ram_00014c7a: movhi 0x10d,r0,r16
ram:00014c7e  ld.b 0x4a88[r16],r16
ram:00014c82  shl 0x1c,r16
ram:00014c84  shr 0x1f,r16
ram:00014c86  movhi 0x10d,r0,r15
ram:00014c8a  ld.b 0x4940[r15],r15
ram:00014c8e  shl 0x1c,r15
ram:00014c90  shr 0x1f,r15
ram:00014c92  cmp r15,r16
ram:00014c94  be 0x00014ca6
ram:00014c96  mov 0x10d5509,r13
ram:00014c9c  addi 0x1,r13,r14
ram:00014ca0  mov r14,r12
ram:00014ca2  set1 0x3,0x0[r12]
ram:00014ca6  LAB_ram_00014ca6: mov 0x1,r11
ram:00014ca8  mov r11,r10
ram:00014caa  jmp [lp]
*/
