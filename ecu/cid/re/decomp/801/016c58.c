// rx_ls_170_changed @ ram:00016c58  (298 bytes)

/* LS-CAN 170 received: marks the signals whose value changed */

undefined4 rx_ls_170_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if (((int)DAT_ram_010d4b20 & 7U) >> 1 != ((int)DAT_ram_010d495c & 7U) >> 1) {
      DAT_ram_010d551d = DAT_ram_010d551d | 0x20;
    }
    if (-(((int)DAT_ram_010d4b20 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1c) >> 0x1f)) {
      DAT_ram_010d551d = DAT_ram_010d551d | 0x40;
    }
    if (-(((int)DAT_ram_010d4b20 << 0x1a) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1a) >> 0x1f)) {
      DAT_ram_010d551d = DAT_ram_010d551d | 0x80;
    }
    if (-(((int)DAT_ram_010d4b20 << 0x19) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x19) >> 0x1f)) {
      DAT_ram_010d551e = DAT_ram_010d551e | 1;
    }
    if (-(((int)DAT_ram_010d4b20 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x18) >> 0x1f)) {
      DAT_ram_010d551e = DAT_ram_010d551e | 2;
    }
  }
  DAT_ram_010d54d9 = DAT_ram_010d54d9 | 0x20;
  return 1;
}


/* ---- disassembly ----
ram:00016c58  mov 0x10d54ca,r16
ram:00016c5e  addi 0x1,r16,r17
ram:00016c62  ld.bu 0x0[r17],r14
ram:00016c66  andi 0xc,r14,r15
ram:00016c6a  cmp r0,r15
ram:00016c6c  bne 0x00016c72
ram:00016c6e  jr 0x00016d6c
ram:00016c72  LAB_ram_00016c72: movhi 0x10d,r0,r13
ram:00016c76  ld.b 0x4b20[r13],r13
ram:00016c7a  shl 0x1d,r13
ram:00016c7c  shr 0x1e,r13
ram:00016c7e  mov 0x10d4934,r11
ram:00016c84  addi 0x20,r11,r12
ram:00016c88  ld.b 0x8[r12],r10
ram:00016c8c  shl 0x1d,r10
ram:00016c8e  shr 0x1e,r10
ram:00016c90  cmp r10,r13
ram:00016c92  be 0x00016ca4
ram:00016c94  mov 0x10d5509,r16
ram:00016c9a  addi 0x14,r16,r17
ram:00016c9e  mov r17,r15
ram:00016ca0  set1 0x5,0x0[r15]
ram:00016ca4  LAB_ram_00016ca4: movhi 0x10d,r0,r14
ram:00016ca8  ld.b 0x4b20[r14],r14
ram:00016cac  shl 0x1c,r14
ram:00016cae  shr 0x1f,r14
ram:00016cb0  mov 0x10d4934,r12
ram:00016cb6  addi 0x20,r12,r13
ram:00016cba  ld.b 0x8[r13],r11
ram:00016cbe  shl 0x1c,r11
ram:00016cc0  shr 0x1f,r11
ram:00016cc2  cmp r11,r14
ram:00016cc4  be 0x00016cd6
ram:00016cc6  mov 0x10d5509,r17
ram:00016ccc  addi 0x14,r17,r10
ram:00016cd0  mov r10,r16
ram:00016cd2  set1 0x6,0x0[r16]
ram:00016cd6  LAB_ram_00016cd6: movhi 0x10d,r0,r15
ram:00016cda  ld.b 0x4b20[r15],r15
ram:00016cde  shl 0x1a,r15
ram:00016ce0  shr 0x1f,r15
ram:00016ce2  mov 0x10d4934,r13
ram:00016ce8  addi 0x20,r13,r14
ram:00016cec  ld.b 0x8[r14],r12
ram:00016cf0  shl 0x1a,r12
ram:00016cf2  shr 0x1f,r12
ram:00016cf4  cmp r12,r15
ram:00016cf6  be 0x00016d08
ram:00016cf8  mov 0x10d5509,r10
ram:00016cfe  addi 0x14,r10,r11
ram:00016d02  mov r11,r17
ram:00016d04  set1 0x7,0x0[r17]
ram:00016d08  LAB_ram_00016d08: movhi 0x10d,r0,r16
ram:00016d0c  ld.b 0x4b20[r16],r16
ram:00016d10  shl 0x19,r16
ram:00016d12  shr 0x1f,r16
ram:00016d14  mov 0x10d4934,r14
ram:00016d1a  addi 0x20,r14,r15
ram:00016d1e  ld.b 0x8[r15],r13
ram:00016d22  shl 0x19,r13
ram:00016d24  shr 0x1f,r13
ram:00016d26  cmp r13,r16
ram:00016d28  be 0x00016d3a
ram:00016d2a  mov 0x10d5509,r11
ram:00016d30  addi 0x15,r11,r12
ram:00016d34  mov r12,r10
ram:00016d36  set1 0x0,0x0[r10]
ram:00016d3a  LAB_ram_00016d3a: movhi 0x10d,r0,r17
ram:00016d3e  ld.b 0x4b20[r17],r17
ram:00016d42  shl 0x18,r17
ram:00016d44  shr 0x1f,r17
ram:00016d46  mov 0x10d4934,r15
ram:00016d4c  addi 0x20,r15,r16
ram:00016d50  ld.b 0x8[r16],r14
ram:00016d54  shl 0x18,r14
ram:00016d56  shr 0x1f,r14
ram:00016d58  cmp r14,r17
ram:00016d5a  be 0x00016d6c
ram:00016d5c  mov 0x10d5509,r12
ram:00016d62  addi 0x15,r12,r13
ram:00016d66  mov r13,r11
ram:00016d68  set1 0x1,0x0[r11]
ram:00016d6c  LAB_ram_00016d6c: mov 0x10d54d8,r17
ram:00016d72  addi 0x1,r17,r10
ram:00016d76  mov r10,r16
ram:00016d78  set1 0x5,0x0[r16]
ram:00016d7c  mov 0x1,r11
ram:00016d7e  mov r11,r10
ram:00016d80  jmp [lp]
*/
