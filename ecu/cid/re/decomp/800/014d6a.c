// rx_ms_69b_changed @ ram:00014d6a  (190 bytes)

/* MS-CAN 69B received: marks the signals whose value changed */

undefined4 rx_ms_69b_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d416e != DAT_ram_010d4016) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 1;
    }
    if (-(((int)DAT_ram_010d416f << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 2;
    }
    if (-(((int)DAT_ram_010d4170 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 4;
    }
    if (-(((int)DAT_ram_010d4170 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be3 = DAT_ram_010d4be3 | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014d6a  movhi 0x10d,r0,r16
ram:00014d6e  ld.bu 0x4ba2[r16],r16
ram:00014d72  andi 0xc,r16,r17
ram:00014d76  cmp r0,r17
ram:00014d78  be 0x00014e22
ram:00014d7a  movhi 0x10d,r0,r15
ram:00014d7e  ld.bu 0x416e[r15],r15
ram:00014d82  movhi 0x10d,r0,r14
ram:00014d86  ld.bu 0x4016[r14],r14
ram:00014d8a  cmp r14,r15
ram:00014d8c  be 0x00014d9e
ram:00014d8e  mov 0x10d4be1,r12
ram:00014d94  addi 0x2,r12,r13
ram:00014d98  mov r13,r11
ram:00014d9a  set1 0x0,0x0[r11]
ram:00014d9e  LAB_ram_00014d9e: movhi 0x10d,r0,r10
ram:00014da2  ld.b 0x416f[r10],r10
ram:00014da6  shl 0x18,r10
ram:00014da8  shr 0x1f,r10
ram:00014daa  movhi 0x10d,r0,r17
ram:00014dae  ld.b 0x4017[r17],r17
ram:00014db2  shl 0x18,r17
ram:00014db4  shr 0x1f,r17
ram:00014db6  cmp r17,r10
ram:00014db8  be 0x00014dca
ram:00014dba  mov 0x10d4be1,r15
ram:00014dc0  addi 0x2,r15,r16
ram:00014dc4  mov r16,r14
ram:00014dc6  set1 0x1,0x0[r14]
ram:00014dca  LAB_ram_00014dca: movhi 0x10d,r0,r13
ram:00014dce  ld.b 0x4170[r13],r13
ram:00014dd2  shl 0x1e,r13
ram:00014dd4  shr 0x1f,r13
ram:00014dd6  movhi 0x10d,r0,r12
ram:00014dda  ld.b 0x4018[r12],r12
ram:00014dde  shl 0x1e,r12
ram:00014de0  shr 0x1f,r12
ram:00014de2  cmp r12,r13
ram:00014de4  be 0x00014df6
ram:00014de6  mov 0x10d4be1,r10
ram:00014dec  addi 0x2,r10,r11
ram:00014df0  mov r11,r17
ram:00014df2  set1 0x2,0x0[r17]
ram:00014df6  LAB_ram_00014df6: movhi 0x10d,r0,r16
ram:00014dfa  ld.b 0x4170[r16],r16
ram:00014dfe  shl 0x1c,r16
ram:00014e00  shr 0x1f,r16
ram:00014e02  movhi 0x10d,r0,r15
ram:00014e06  ld.b 0x4018[r15],r15
ram:00014e0a  shl 0x1c,r15
ram:00014e0c  shr 0x1f,r15
ram:00014e0e  cmp r15,r16
ram:00014e10  be 0x00014e22
ram:00014e12  mov 0x10d4be1,r13
ram:00014e18  addi 0x2,r13,r14
ram:00014e1c  mov r14,r12
ram:00014e1e  set1 0x3,0x0[r12]
ram:00014e22  LAB_ram_00014e22: mov 0x1,r11
ram:00014e24  mov r11,r10
ram:00014e26  jmp [lp]
*/
