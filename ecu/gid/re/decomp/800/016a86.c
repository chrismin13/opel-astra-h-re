// FUN_ram_00016a86 @ ram:00016a86  (298 bytes)

undefined4 FUN_ram_00016a86(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if (-(((int)DAT_ram_01045024 << 0x1d) >> 0x1f) != -(((int)DAT_ram_01044e68 << 0x1d) >> 0x1f)) {
      DAT_ram_010459e1 = DAT_ram_010459e1 | 1;
    }
    if ((DAT_ram_01045029 & 0xf) != (DAT_ram_01044e6d & 0xf)) {
      DAT_ram_010459e1 = DAT_ram_010459e1 | 2;
    }
    if (DAT_ram_01045029 >> 4 != DAT_ram_01044e6d >> 4) {
      DAT_ram_010459e1 = DAT_ram_010459e1 | 4;
    }
    if ((DAT_ram_0104502a & 0x1f) != (DAT_ram_01044e6e & 0x1f)) {
      DAT_ram_010459e1 = DAT_ram_010459e1 | 8;
    }
    if ((DAT_ram_0104502b & 0x1f) != (DAT_ram_01044e6f & 0x1f)) {
      DAT_ram_010459e1 = DAT_ram_010459e1 | 0x10;
    }
  }
  DAT_ram_0104599d = DAT_ram_0104599d | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:00016a86  mov 0x104598e,r16
ram:00016a8c  addi 0x1,r16,r17
ram:00016a90  ld.bu 0x0[r17],r14
ram:00016a94  andi 0xc,r14,r15
ram:00016a98  cmp r0,r15
ram:00016a9a  bne 0x00016aa0
ram:00016a9c  jr 0x00016b9a
ram:00016aa0  LAB_ram_00016aa0: movhi 0x104,r0,r13
ram:00016aa4  ld.b 0x5024[r13],r13
ram:00016aa8  shl 0x1d,r13
ram:00016aaa  shr 0x1f,r13
ram:00016aac  mov 0x1044e40,r11
ram:00016ab2  addi 0x20,r11,r12
ram:00016ab6  ld.b 0x8[r12],r10
ram:00016aba  shl 0x1d,r10
ram:00016abc  shr 0x1f,r10
ram:00016abe  cmp r10,r13
ram:00016ac0  be 0x00016ad2
ram:00016ac2  mov 0x10459cd,r16
ram:00016ac8  addi 0x14,r16,r17
ram:00016acc  mov r17,r15
ram:00016ace  set1 0x0,0x0[r15]
ram:00016ad2  LAB_ram_00016ad2: movhi 0x104,r0,r14
ram:00016ad6  ld.b 0x5029[r14],r14
ram:00016ada  andi 0xf,r14,r14
ram:00016ade  mov 0x1044e40,r12
ram:00016ae4  addi 0x20,r12,r13
ram:00016ae8  ld.b 0xd[r13],r11
ram:00016aec  andi 0xf,r11,r11
ram:00016af0  cmp r11,r14
ram:00016af2  be 0x00016b04
ram:00016af4  mov 0x10459cd,r17
ram:00016afa  addi 0x14,r17,r10
ram:00016afe  mov r10,r16
ram:00016b00  set1 0x1,0x0[r16]
ram:00016b04  LAB_ram_00016b04: movhi 0x104,r0,r15
ram:00016b08  ld.b 0x5029[r15],r15
ram:00016b0c  shl 0x18,r15
ram:00016b0e  shr 0x1c,r15
ram:00016b10  mov 0x1044e40,r13
ram:00016b16  addi 0x20,r13,r14
ram:00016b1a  ld.b 0xd[r14],r12
ram:00016b1e  shl 0x18,r12
ram:00016b20  shr 0x1c,r12
ram:00016b22  cmp r12,r15
ram:00016b24  be 0x00016b36
ram:00016b26  mov 0x10459cd,r10
ram:00016b2c  addi 0x14,r10,r11
ram:00016b30  mov r11,r17
ram:00016b32  set1 0x2,0x0[r17]
ram:00016b36  LAB_ram_00016b36: movhi 0x104,r0,r16
ram:00016b3a  ld.b 0x502a[r16],r16
ram:00016b3e  andi 0x1f,r16,r16
ram:00016b42  mov 0x1044e40,r14
ram:00016b48  addi 0x20,r14,r15
ram:00016b4c  ld.b 0xe[r15],r13
ram:00016b50  andi 0x1f,r13,r13
ram:00016b54  cmp r13,r16
ram:00016b56  be 0x00016b68
ram:00016b58  mov 0x10459cd,r11
ram:00016b5e  addi 0x14,r11,r12
ram:00016b62  mov r12,r10
ram:00016b64  set1 0x3,0x0[r10]
ram:00016b68  LAB_ram_00016b68: movhi 0x104,r0,r17
ram:00016b6c  ld.b 0x502b[r17],r17
ram:00016b70  andi 0x1f,r17,r17
ram:00016b74  mov 0x1044e40,r15
ram:00016b7a  addi 0x20,r15,r16
ram:00016b7e  ld.b 0xf[r16],r14
ram:00016b82  andi 0x1f,r14,r14
ram:00016b86  cmp r14,r17
ram:00016b88  be 0x00016b9a
ram:00016b8a  mov 0x10459cd,r12
ram:00016b90  addi 0x14,r12,r13
ram:00016b94  mov r13,r11
ram:00016b96  set1 0x4,0x0[r11]
ram:00016b9a  LAB_ram_00016b9a: mov 0x104599c,r17
ram:00016ba0  addi 0x1,r17,r10
ram:00016ba4  mov r10,r16
ram:00016ba6  set1 0x4,0x0[r16]
ram:00016baa  mov 0x1,r11
ram:00016bac  mov r11,r10
ram:00016bae  jmp [lp]
*/
