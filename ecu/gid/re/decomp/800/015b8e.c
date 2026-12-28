// FUN_ram_00015b8e @ ram:00015b8e  (138 bytes)

undefined4 FUN_ram_00015b8e(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01044ff0 & 7) != (DAT_ram_01044e68 & 7)) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 1;
    }
    if (-(((int)(char)DAT_ram_01044ff0 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1c) >> 0x1f)) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 2;
    }
  }
  DAT_ram_0104599c = DAT_ram_0104599c | 2;
  return 1;
}


/* ---- disassembly ----
ram:00015b8e  mov 0x104598e,r16
ram:00015b94  addi 0x1,r16,r17
ram:00015b98  ld.bu 0x0[r17],r14
ram:00015b9c  andi 0xc,r14,r15
ram:00015ba0  cmp r0,r15
ram:00015ba2  be 0x00015c08
ram:00015ba4  movhi 0x104,r0,r13
ram:00015ba8  ld.b 0x4ff0[r13],r13
ram:00015bac  andi 0x7,r13,r13
ram:00015bb0  mov 0x1044e40,r11
ram:00015bb6  addi 0x20,r11,r12
ram:00015bba  ld.b 0x8[r12],r10
ram:00015bbe  andi 0x7,r10,r10
ram:00015bc2  cmp r10,r13
ram:00015bc4  be 0x00015bd6
ram:00015bc6  mov 0x10459cd,r16
ram:00015bcc  addi 0xc,r16,r17
ram:00015bd0  mov r17,r15
ram:00015bd2  set1 0x0,0x0[r15]
ram:00015bd6  LAB_ram_00015bd6: movhi 0x104,r0,r14
ram:00015bda  ld.b 0x4ff0[r14],r14
ram:00015bde  shl 0x1c,r14
ram:00015be0  shr 0x1f,r14
ram:00015be2  mov 0x1044e40,r12
ram:00015be8  addi 0x20,r12,r13
ram:00015bec  ld.b 0x8[r13],r11
ram:00015bf0  shl 0x1c,r11
ram:00015bf2  shr 0x1f,r11
ram:00015bf4  cmp r11,r14
ram:00015bf6  be 0x00015c08
ram:00015bf8  mov 0x10459cd,r17
ram:00015bfe  addi 0xc,r17,r10
ram:00015c02  mov r10,r16
ram:00015c04  set1 0x1,0x0[r16]
ram:00015c08  LAB_ram_00015c08: mov 0x104599c,r15
ram:00015c0e  set1 0x1,0x0[r15]
ram:00015c12  mov 0x1,r11
ram:00015c14  mov r11,r10
ram:00015c16  jmp [lp]
*/
