// FUN_ram_000149fa @ ram:000149fa  (166 bytes)

undefined4 FUN_ram_000149fa(void)

{
  if ((DAT_ram_010462ba & 0xc) != 0) {
    if (DAT_ram_010458aa != DAT_ram_01045772) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 1;
    }
    if (-(((int)DAT_ram_010458ab << 0x18) >> 0x1f) != -(((int)DAT_ram_01045773 << 0x18) >> 0x1f)) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 2;
    }
    if (-(((int)DAT_ram_010458ac << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1e) >> 0x1f)) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 4;
    }
    if (-(((int)DAT_ram_010458ac << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1c) >> 0x1f)) {
      DAT_ram_010462f9 = DAT_ram_010462f9 | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000149fa  movhi 0x104,r0,r16
ram:000149fe  ld.bu 0x62ba[r16],r16
ram:00014a02  andi 0xc,r16,r17
ram:00014a06  cmp r0,r17
ram:00014a08  be 0x00014a9a
ram:00014a0a  movhi 0x104,r0,r15
ram:00014a0e  ld.bu 0x58aa[r15],r15
ram:00014a12  movhi 0x104,r0,r14
ram:00014a16  ld.bu 0x5772[r14],r14
ram:00014a1a  cmp r14,r15
ram:00014a1c  be 0x00014a28
ram:00014a1e  mov 0x10462f9,r13
ram:00014a24  set1 0x0,0x0[r13]
ram:00014a28  LAB_ram_00014a28: movhi 0x104,r0,r12
ram:00014a2c  ld.b 0x58ab[r12],r12
ram:00014a30  shl 0x18,r12
ram:00014a32  shr 0x1f,r12
ram:00014a34  movhi 0x104,r0,r11
ram:00014a38  ld.b 0x5773[r11],r11
ram:00014a3c  shl 0x18,r11
ram:00014a3e  shr 0x1f,r11
ram:00014a40  cmp r11,r12
ram:00014a42  be 0x00014a4e
ram:00014a44  mov 0x10462f9,r10
ram:00014a4a  set1 0x1,0x0[r10]
ram:00014a4e  LAB_ram_00014a4e: movhi 0x104,r0,r17
ram:00014a52  ld.b 0x58ac[r17],r17
ram:00014a56  shl 0x1e,r17
ram:00014a58  shr 0x1f,r17
ram:00014a5a  movhi 0x104,r0,r16
ram:00014a5e  ld.b 0x5774[r16],r16
ram:00014a62  shl 0x1e,r16
ram:00014a64  shr 0x1f,r16
ram:00014a66  cmp r16,r17
ram:00014a68  be 0x00014a74
ram:00014a6a  mov 0x10462f9,r15
ram:00014a70  set1 0x2,0x0[r15]
ram:00014a74  LAB_ram_00014a74: movhi 0x104,r0,r14
ram:00014a78  ld.b 0x58ac[r14],r14
ram:00014a7c  shl 0x1c,r14
ram:00014a7e  shr 0x1f,r14
ram:00014a80  movhi 0x104,r0,r13
ram:00014a84  ld.b 0x5774[r13],r13
ram:00014a88  shl 0x1c,r13
ram:00014a8a  shr 0x1f,r13
ram:00014a8c  cmp r13,r14
ram:00014a8e  be 0x00014a9a
ram:00014a90  mov 0x10462f9,r12
ram:00014a96  set1 0x3,0x0[r12]
ram:00014a9a  LAB_ram_00014a9a: mov 0x1,r11
ram:00014a9c  mov r11,r10
ram:00014a9e  jmp [lp]
*/
