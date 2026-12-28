// FUN_ram_00014cc2 @ ram:00014cc2  (190 bytes)

undefined4 FUN_ram_00014cc2(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044fa2 != DAT_ram_01044e4a) {
      DAT_ram_010459cf = DAT_ram_010459cf | 1;
    }
    if (-(((int)DAT_ram_01044fa3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459cf = DAT_ram_010459cf | 2;
    }
    if (-(((int)DAT_ram_01044fa4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459cf = DAT_ram_010459cf | 4;
    }
    if (-(((int)DAT_ram_01044fa4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459cf = DAT_ram_010459cf | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014cc2  movhi 0x104,r0,r16
ram:00014cc6  ld.bu 0x598e[r16],r16
ram:00014cca  andi 0xc,r16,r17
ram:00014cce  cmp r0,r17
ram:00014cd0  be 0x00014d7a
ram:00014cd2  movhi 0x104,r0,r15
ram:00014cd6  ld.bu 0x4fa2[r15],r15
ram:00014cda  movhi 0x104,r0,r14
ram:00014cde  ld.bu 0x4e4a[r14],r14
ram:00014ce2  cmp r14,r15
ram:00014ce4  be 0x00014cf6
ram:00014ce6  mov 0x10459cd,r12
ram:00014cec  addi 0x2,r12,r13
ram:00014cf0  mov r13,r11
ram:00014cf2  set1 0x0,0x0[r11]
ram:00014cf6  LAB_ram_00014cf6: movhi 0x104,r0,r10
ram:00014cfa  ld.b 0x4fa3[r10],r10
ram:00014cfe  shl 0x18,r10
ram:00014d00  shr 0x1f,r10
ram:00014d02  movhi 0x104,r0,r17
ram:00014d06  ld.b 0x4e4b[r17],r17
ram:00014d0a  shl 0x18,r17
ram:00014d0c  shr 0x1f,r17
ram:00014d0e  cmp r17,r10
ram:00014d10  be 0x00014d22
ram:00014d12  mov 0x10459cd,r15
ram:00014d18  addi 0x2,r15,r16
ram:00014d1c  mov r16,r14
ram:00014d1e  set1 0x1,0x0[r14]
ram:00014d22  LAB_ram_00014d22: movhi 0x104,r0,r13
ram:00014d26  ld.b 0x4fa4[r13],r13
ram:00014d2a  shl 0x1e,r13
ram:00014d2c  shr 0x1f,r13
ram:00014d2e  movhi 0x104,r0,r12
ram:00014d32  ld.b 0x4e4c[r12],r12
ram:00014d36  shl 0x1e,r12
ram:00014d38  shr 0x1f,r12
ram:00014d3a  cmp r12,r13
ram:00014d3c  be 0x00014d4e
ram:00014d3e  mov 0x10459cd,r10
ram:00014d44  addi 0x2,r10,r11
ram:00014d48  mov r11,r17
ram:00014d4a  set1 0x2,0x0[r17]
ram:00014d4e  LAB_ram_00014d4e: movhi 0x104,r0,r16
ram:00014d52  ld.b 0x4fa4[r16],r16
ram:00014d56  shl 0x1c,r16
ram:00014d58  shr 0x1f,r16
ram:00014d5a  movhi 0x104,r0,r15
ram:00014d5e  ld.b 0x4e4c[r15],r15
ram:00014d62  shl 0x1c,r15
ram:00014d64  shr 0x1f,r15
ram:00014d66  cmp r15,r16
ram:00014d68  be 0x00014d7a
ram:00014d6a  mov 0x10459cd,r13
ram:00014d70  addi 0x2,r13,r14
ram:00014d74  mov r14,r12
ram:00014d76  set1 0x3,0x0[r12]
ram:00014d7a  LAB_ram_00014d7a: mov 0x1,r11
ram:00014d7c  mov r11,r10
ram:00014d7e  jmp [lp]
*/
