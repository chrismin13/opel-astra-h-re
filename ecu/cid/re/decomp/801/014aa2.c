// rx_ms_69f_changed @ ram:00014aa2  (166 bytes)

/* MS-CAN 69F received: marks the signals whose value changed */

undefined4 rx_ms_69f_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (DAT_ram_010d4a76 != DAT_ram_010d493e) {
      DAT_ram_010d5509 = DAT_ram_010d5509 | 1;
    }
    if (-(((int)DAT_ram_010d4a77 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d493f << 0x18) >> 0x1f)) {
      DAT_ram_010d5509 = DAT_ram_010d5509 | 2;
    }
    if (-(((int)DAT_ram_010d4a78 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1e) >> 0x1f)) {
      DAT_ram_010d5509 = DAT_ram_010d5509 | 4;
    }
    if (-(((int)DAT_ram_010d4a78 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1c) >> 0x1f)) {
      DAT_ram_010d5509 = DAT_ram_010d5509 | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014aa2  movhi 0x10d,r0,r16
ram:00014aa6  ld.bu 0x54ca[r16],r16
ram:00014aaa  andi 0xc,r16,r17
ram:00014aae  cmp r0,r17
ram:00014ab0  be 0x00014b42
ram:00014ab2  movhi 0x10d,r0,r15
ram:00014ab6  ld.bu 0x4a76[r15],r15
ram:00014aba  movhi 0x10d,r0,r14
ram:00014abe  ld.bu 0x493e[r14],r14
ram:00014ac2  cmp r14,r15
ram:00014ac4  be 0x00014ad0
ram:00014ac6  mov 0x10d5509,r13
ram:00014acc  set1 0x0,0x0[r13]
ram:00014ad0  LAB_ram_00014ad0: movhi 0x10d,r0,r12
ram:00014ad4  ld.b 0x4a77[r12],r12
ram:00014ad8  shl 0x18,r12
ram:00014ada  shr 0x1f,r12
ram:00014adc  movhi 0x10d,r0,r11
ram:00014ae0  ld.b 0x493f[r11],r11
ram:00014ae4  shl 0x18,r11
ram:00014ae6  shr 0x1f,r11
ram:00014ae8  cmp r11,r12
ram:00014aea  be 0x00014af6
ram:00014aec  mov 0x10d5509,r10
ram:00014af2  set1 0x1,0x0[r10]
ram:00014af6  LAB_ram_00014af6: movhi 0x10d,r0,r17
ram:00014afa  ld.b 0x4a78[r17],r17
ram:00014afe  shl 0x1e,r17
ram:00014b00  shr 0x1f,r17
ram:00014b02  movhi 0x10d,r0,r16
ram:00014b06  ld.b 0x4940[r16],r16
ram:00014b0a  shl 0x1e,r16
ram:00014b0c  shr 0x1f,r16
ram:00014b0e  cmp r16,r17
ram:00014b10  be 0x00014b1c
ram:00014b12  mov 0x10d5509,r15
ram:00014b18  set1 0x2,0x0[r15]
ram:00014b1c  LAB_ram_00014b1c: movhi 0x10d,r0,r14
ram:00014b20  ld.b 0x4a78[r14],r14
ram:00014b24  shl 0x1c,r14
ram:00014b26  shr 0x1f,r14
ram:00014b28  movhi 0x10d,r0,r13
ram:00014b2c  ld.b 0x4940[r13],r13
ram:00014b30  shl 0x1c,r13
ram:00014b32  shr 0x1f,r13
ram:00014b34  cmp r13,r14
ram:00014b36  be 0x00014b42
ram:00014b38  mov 0x10d5509,r12
ram:00014b3e  set1 0x3,0x0[r12]
ram:00014b42  LAB_ram_00014b42: mov 0x1,r11
ram:00014b44  mov r11,r10
ram:00014b46  jmp [lp]
*/
