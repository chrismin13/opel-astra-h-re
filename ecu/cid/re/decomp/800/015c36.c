// rx_ls_470_changed @ ram:00015c36  (138 bytes)

/* LS-CAN 470 received: marks the signals whose value changed */

undefined4 rx_ls_470_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41bc & 7) != (DAT_ram_010d4034 & 7)) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 1;
    }
    if (-(((int)(char)DAT_ram_010d41bc << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 2;
    }
  }
  DAT_ram_010d4bb0 = DAT_ram_010d4bb0 | 2;
  return 1;
}


/* ---- disassembly ----
ram:00015c36  mov 0x10d4ba2,r16
ram:00015c3c  addi 0x1,r16,r17
ram:00015c40  ld.bu 0x0[r17],r14
ram:00015c44  andi 0xc,r14,r15
ram:00015c48  cmp r0,r15
ram:00015c4a  be 0x00015cb0
ram:00015c4c  movhi 0x10d,r0,r13
ram:00015c50  ld.b 0x41bc[r13],r13
ram:00015c54  andi 0x7,r13,r13
ram:00015c58  mov 0x10d400c,r11
ram:00015c5e  addi 0x20,r11,r12
ram:00015c62  ld.b 0x8[r12],r10
ram:00015c66  andi 0x7,r10,r10
ram:00015c6a  cmp r10,r13
ram:00015c6c  be 0x00015c7e
ram:00015c6e  mov 0x10d4be1,r16
ram:00015c74  addi 0xc,r16,r17
ram:00015c78  mov r17,r15
ram:00015c7a  set1 0x0,0x0[r15]
ram:00015c7e  LAB_ram_00015c7e: movhi 0x10d,r0,r14
ram:00015c82  ld.b 0x41bc[r14],r14
ram:00015c86  shl 0x1c,r14
ram:00015c88  shr 0x1f,r14
ram:00015c8a  mov 0x10d400c,r12
ram:00015c90  addi 0x20,r12,r13
ram:00015c94  ld.b 0x8[r13],r11
ram:00015c98  shl 0x1c,r11
ram:00015c9a  shr 0x1f,r11
ram:00015c9c  cmp r11,r14
ram:00015c9e  be 0x00015cb0
ram:00015ca0  mov 0x10d4be1,r17
ram:00015ca6  addi 0xc,r17,r10
ram:00015caa  mov r10,r16
ram:00015cac  set1 0x1,0x0[r16]
ram:00015cb0  LAB_ram_00015cb0: mov 0x10d4bb0,r15
ram:00015cb6  set1 0x1,0x0[r15]
ram:00015cba  mov 0x1,r11
ram:00015cbc  mov r11,r10
ram:00015cbe  jmp [lp]
*/
