// rx_ls_175_changed @ ram:00016b2e  (298 bytes)

/* LS-CAN 175 received: marks the signals whose value changed */

undefined4 rx_ls_175_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if (-(((int)DAT_ram_010d41f0 << 0x1d) >> 0x1f) != -(((int)DAT_ram_010d4034 << 0x1d) >> 0x1f)) {
      DAT_ram_010d4bf5 = DAT_ram_010d4bf5 | 1;
    }
    if ((swc_buttons & 0xf) != (DAT_ram_010d4039 & 0xf)) {
      DAT_ram_010d4bf5 = DAT_ram_010d4bf5 | 2;
    }
    if (swc_buttons >> 4 != DAT_ram_010d4039 >> 4) {
      DAT_ram_010d4bf5 = DAT_ram_010d4bf5 | 4;
    }
    if ((swc_left_roller & 0x1f) != (DAT_ram_010d403a & 0x1f)) {
      DAT_ram_010d4bf5 = DAT_ram_010d4bf5 | 8;
    }
    if ((DAT_ram_010d41f7 & 0x1f) != (DAT_ram_010d403b & 0x1f)) {
      DAT_ram_010d4bf5 = DAT_ram_010d4bf5 | 0x10;
    }
  }
  DAT_ram_010d4bb1 = DAT_ram_010d4bb1 | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:00016b2e  mov 0x10d4ba2,r16
ram:00016b34  addi 0x1,r16,r17
ram:00016b38  ld.bu 0x0[r17],r14
ram:00016b3c  andi 0xc,r14,r15
ram:00016b40  cmp r0,r15
ram:00016b42  bne 0x00016b48
ram:00016b44  jr 0x00016c42
ram:00016b48  LAB_ram_00016b48: movhi 0x10d,r0,r13
ram:00016b4c  ld.b 0x41f0[r13],r13
ram:00016b50  shl 0x1d,r13
ram:00016b52  shr 0x1f,r13
ram:00016b54  mov 0x10d400c,r11
ram:00016b5a  addi 0x20,r11,r12
ram:00016b5e  ld.b 0x8[r12],r10
ram:00016b62  shl 0x1d,r10
ram:00016b64  shr 0x1f,r10
ram:00016b66  cmp r10,r13
ram:00016b68  be 0x00016b7a
ram:00016b6a  mov 0x10d4be1,r16
ram:00016b70  addi 0x14,r16,r17
ram:00016b74  mov r17,r15
ram:00016b76  set1 0x0,0x0[r15]
ram:00016b7a  LAB_ram_00016b7a: movhi 0x10d,r0,r14
ram:00016b7e  ld.b 0x41f5[r14],r14
ram:00016b82  andi 0xf,r14,r14
ram:00016b86  mov 0x10d400c,r12
ram:00016b8c  addi 0x20,r12,r13
ram:00016b90  ld.b 0xd[r13],r11
ram:00016b94  andi 0xf,r11,r11
ram:00016b98  cmp r11,r14
ram:00016b9a  be 0x00016bac
ram:00016b9c  mov 0x10d4be1,r17
ram:00016ba2  addi 0x14,r17,r10
ram:00016ba6  mov r10,r16
ram:00016ba8  set1 0x1,0x0[r16]
ram:00016bac  LAB_ram_00016bac: movhi 0x10d,r0,r15
ram:00016bb0  ld.b 0x41f5[r15],r15
ram:00016bb4  shl 0x18,r15
ram:00016bb6  shr 0x1c,r15
ram:00016bb8  mov 0x10d400c,r13
ram:00016bbe  addi 0x20,r13,r14
ram:00016bc2  ld.b 0xd[r14],r12
ram:00016bc6  shl 0x18,r12
ram:00016bc8  shr 0x1c,r12
ram:00016bca  cmp r12,r15
ram:00016bcc  be 0x00016bde
ram:00016bce  mov 0x10d4be1,r10
ram:00016bd4  addi 0x14,r10,r11
ram:00016bd8  mov r11,r17
ram:00016bda  set1 0x2,0x0[r17]
ram:00016bde  LAB_ram_00016bde: movhi 0x10d,r0,r16
ram:00016be2  ld.b 0x41f6[r16],r16
ram:00016be6  andi 0x1f,r16,r16
ram:00016bea  mov 0x10d400c,r14
ram:00016bf0  addi 0x20,r14,r15
ram:00016bf4  ld.b 0xe[r15],r13
ram:00016bf8  andi 0x1f,r13,r13
ram:00016bfc  cmp r13,r16
ram:00016bfe  be 0x00016c10
ram:00016c00  mov 0x10d4be1,r11
ram:00016c06  addi 0x14,r11,r12
ram:00016c0a  mov r12,r10
ram:00016c0c  set1 0x3,0x0[r10]
ram:00016c10  LAB_ram_00016c10: movhi 0x10d,r0,r17
ram:00016c14  ld.b 0x41f7[r17],r17
ram:00016c18  andi 0x1f,r17,r17
ram:00016c1c  mov 0x10d400c,r15
ram:00016c22  addi 0x20,r15,r16
ram:00016c26  ld.b 0xf[r16],r14
ram:00016c2a  andi 0x1f,r14,r14
ram:00016c2e  cmp r14,r17
ram:00016c30  be 0x00016c42
ram:00016c32  mov 0x10d4be1,r12
ram:00016c38  addi 0x14,r12,r13
ram:00016c3c  mov r13,r11
ram:00016c3e  set1 0x4,0x0[r11]
ram:00016c42  LAB_ram_00016c42: mov 0x10d4bb0,r17
ram:00016c48  addi 0x1,r17,r10
ram:00016c4c  mov r10,r16
ram:00016c4e  set1 0x4,0x0[r16]
ram:00016c52  mov 0x1,r11
ram:00016c54  mov r11,r10
ram:00016c56  jmp [lp]
*/
