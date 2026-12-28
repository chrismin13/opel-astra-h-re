// rx_ls_530_changed @ ram:0001590c  (810 bytes)

/* LS-CAN 530 received: marks the signals whose value changed */

undefined4 rx_ls_530_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41b4 & 7) != (DAT_ram_010d4034 & 7)) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 1;
    }
    if (-(((int)(char)DAT_ram_010d41b4 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 2;
    }
    if (((int)(char)DAT_ram_010d41b4 & 0x7fU) >> 4 != ((int)(char)DAT_ram_010d4034 & 0x7fU) >> 4) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 4;
    }
    if (-(((int)(char)DAT_ram_010d41b4 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x18) >> 0x1f)) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 8;
    }
    if ((DAT_ram_010d41b5 & 7) != (DAT_ram_010d4035 & 7)) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d41b5 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 0x20;
    }
    if (((int)(char)DAT_ram_010d41b5 & 0x7fU) >> 4 != ((int)(char)DAT_ram_010d4035 & 0x7fU) >> 4) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d41b5 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x18) >> 0x1f)) {
      DAT_ram_010d4beb = DAT_ram_010d4beb | 0x80;
    }
    if (DAT_ram_010d41b6 != DAT_ram_010d4036) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 1;
    }
    if (DAT_ram_010d41b7 != DAT_ram_010d4037) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 2;
    }
    if (DAT_ram_010d41b8 != DAT_ram_010d4038) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 4;
    }
    if (DAT_ram_010d41b9 != DAT_ram_010d4039) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 8;
    }
    if (((int)DAT_ram_010d41ba & 0x1fU) >> 3 != ((int)DAT_ram_010d403a & 0x1fU) >> 3) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 0x10;
    }
    if (((int)DAT_ram_010d41ba & 0x7fU) >> 5 != ((int)DAT_ram_010d403a & 0x7fU) >> 5) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 0x20;
    }
    if ((DAT_ram_010d41bb & 0xf) != (DAT_ram_010d403b & 0xf)) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d41bb << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d403b << 0x1a) >> 0x1f)) {
      DAT_ram_010d4bec = DAT_ram_010d4bec | 0x80;
    }
  }
  DAT_ram_010d4bb0 = DAT_ram_010d4bb0 | 1;
  return 1;
}


/* ---- disassembly ----
ram:0001590c  mov 0x10d4ba2,r16
ram:00015912  addi 0x1,r16,r17
ram:00015916  ld.bu 0x0[r17],r14
ram:0001591a  andi 0xc,r14,r15
ram:0001591e  cmp r0,r15
ram:00015920  bne 0x00015926
ram:00015922  jr 0x00015c26
ram:00015926  LAB_ram_00015926: movhi 0x10d,r0,r13
ram:0001592a  ld.b 0x41b4[r13],r13
ram:0001592e  andi 0x7,r13,r13
ram:00015932  mov 0x10d400c,r11
ram:00015938  addi 0x20,r11,r12
ram:0001593c  ld.b 0x8[r12],r10
ram:00015940  andi 0x7,r10,r10
ram:00015944  cmp r10,r13
ram:00015946  be 0x00015958
ram:00015948  mov 0x10d4be1,r16
ram:0001594e  addi 0xa,r16,r17
ram:00015952  mov r17,r15
ram:00015954  set1 0x0,0x0[r15]
ram:00015958  LAB_ram_00015958: movhi 0x10d,r0,r14
ram:0001595c  ld.b 0x41b4[r14],r14
ram:00015960  shl 0x1c,r14
ram:00015962  shr 0x1f,r14
ram:00015964  mov 0x10d400c,r12
ram:0001596a  addi 0x20,r12,r13
ram:0001596e  ld.b 0x8[r13],r11
ram:00015972  shl 0x1c,r11
ram:00015974  shr 0x1f,r11
ram:00015976  cmp r11,r14
ram:00015978  be 0x0001598a
ram:0001597a  mov 0x10d4be1,r17
ram:00015980  addi 0xa,r17,r10
ram:00015984  mov r10,r16
ram:00015986  set1 0x1,0x0[r16]
ram:0001598a  LAB_ram_0001598a: movhi 0x10d,r0,r15
ram:0001598e  ld.b 0x41b4[r15],r15
ram:00015992  shl 0x19,r15
ram:00015994  shr 0x1d,r15
ram:00015996  mov 0x10d400c,r13
ram:0001599c  addi 0x20,r13,r14
ram:000159a0  ld.b 0x8[r14],r12
ram:000159a4  shl 0x19,r12
ram:000159a6  shr 0x1d,r12
ram:000159a8  cmp r12,r15
ram:000159aa  be 0x000159bc
ram:000159ac  mov 0x10d4be1,r10
ram:000159b2  addi 0xa,r10,r11
ram:000159b6  mov r11,r17
ram:000159b8  set1 0x2,0x0[r17]
ram:000159bc  LAB_ram_000159bc: movhi 0x10d,r0,r16
ram:000159c0  ld.b 0x41b4[r16],r16
ram:000159c4  shl 0x18,r16
ram:000159c6  shr 0x1f,r16
ram:000159c8  mov 0x10d400c,r14
ram:000159ce  addi 0x20,r14,r15
ram:000159d2  ld.b 0x8[r15],r13
ram:000159d6  shl 0x18,r13
ram:000159d8  shr 0x1f,r13
ram:000159da  cmp r13,r16
ram:000159dc  be 0x000159ee
ram:000159de  mov 0x10d4be1,r11
ram:000159e4  addi 0xa,r11,r12
ram:000159e8  mov r12,r10
ram:000159ea  set1 0x3,0x0[r10]
ram:000159ee  LAB_ram_000159ee: movhi 0x10d,r0,r17
ram:000159f2  ld.b 0x41b5[r17],r17
ram:000159f6  andi 0x7,r17,r17
ram:000159fa  mov 0x10d400c,r15
ram:00015a00  addi 0x20,r15,r16
ram:00015a04  ld.b 0x9[r16],r14
ram:00015a08  andi 0x7,r14,r14
ram:00015a0c  cmp r14,r17
ram:00015a0e  be 0x00015a20
ram:00015a10  mov 0x10d4be1,r12
ram:00015a16  addi 0xa,r12,r13
ram:00015a1a  mov r13,r11
ram:00015a1c  set1 0x4,0x0[r11]
ram:00015a20  LAB_ram_00015a20: movhi 0x10d,r0,r10
ram:00015a24  ld.b 0x41b5[r10],r10
ram:00015a28  shl 0x1c,r10
ram:00015a2a  shr 0x1f,r10
ram:00015a2c  mov 0x10d400c,r16
ram:00015a32  addi 0x20,r16,r17
ram:00015a36  ld.b 0x9[r17],r15
ram:00015a3a  shl 0x1c,r15
ram:00015a3c  shr 0x1f,r15
ram:00015a3e  cmp r15,r10
ram:00015a40  be 0x00015a52
ram:00015a42  mov 0x10d4be1,r13
ram:00015a48  addi 0xa,r13,r14
ram:00015a4c  mov r14,r12
ram:00015a4e  set1 0x5,0x0[r12]
ram:00015a52  LAB_ram_00015a52: movhi 0x10d,r0,r11
ram:00015a56  ld.b 0x41b5[r11],r11
ram:00015a5a  shl 0x19,r11
ram:00015a5c  shr 0x1d,r11
ram:00015a5e  mov 0x10d400c,r17
ram:00015a64  addi 0x20,r17,r10
ram:00015a68  ld.b 0x9[r10],r16
ram:00015a6c  shl 0x19,r16
ram:00015a6e  shr 0x1d,r16
ram:00015a70  cmp r16,r11
ram:00015a72  be 0x00015a84
ram:00015a74  mov 0x10d4be1,r14
ram:00015a7a  addi 0xa,r14,r15
ram:00015a7e  mov r15,r13
ram:00015a80  set1 0x6,0x0[r13]
ram:00015a84  LAB_ram_00015a84: movhi 0x10d,r0,r12
ram:00015a88  ld.b 0x41b5[r12],r12
ram:00015a8c  shl 0x18,r12
ram:00015a8e  shr 0x1f,r12
ram:00015a90  mov 0x10d400c,r10
ram:00015a96  addi 0x20,r10,r11
ram:00015a9a  ld.b 0x9[r11],r17
ram:00015a9e  shl 0x18,r17
ram:00015aa0  shr 0x1f,r17
ram:00015aa2  cmp r17,r12
ram:00015aa4  be 0x00015ab6
ram:00015aa6  mov 0x10d4be1,r15
ram:00015aac  addi 0xa,r15,r16
ram:00015ab0  mov r16,r14
ram:00015ab2  set1 0x7,0x0[r14]
ram:00015ab6  LAB_ram_00015ab6: movhi 0x10d,r0,r13
ram:00015aba  ld.bu 0x41b6[r13],r13
ram:00015abe  mov 0x10d400c,r11
ram:00015ac4  addi 0x20,r11,r12
ram:00015ac8  ld.bu 0xa[r12],r10
ram:00015acc  cmp r10,r13
ram:00015ace  be 0x00015ae0
ram:00015ad0  mov 0x10d4be1,r16
ram:00015ad6  addi 0xb,r16,r17
ram:00015ada  mov r17,r15
ram:00015adc  set1 0x0,0x0[r15]
ram:00015ae0  LAB_ram_00015ae0: movhi 0x10d,r0,r14
ram:00015ae4  ld.bu 0x41b7[r14],r14
ram:00015ae8  mov 0x10d400c,r12
ram:00015aee  addi 0x20,r12,r13
ram:00015af2  ld.bu 0xb[r13],r11
ram:00015af6  cmp r11,r14
ram:00015af8  be 0x00015b0a
ram:00015afa  mov 0x10d4be1,r17
ram:00015b00  addi 0xb,r17,r10
ram:00015b04  mov r10,r16
ram:00015b06  set1 0x1,0x0[r16]
ram:00015b0a  LAB_ram_00015b0a: movhi 0x10d,r0,r15
ram:00015b0e  ld.bu 0x41b8[r15],r15
ram:00015b12  mov 0x10d400c,r13
ram:00015b18  addi 0x20,r13,r14
ram:00015b1c  ld.bu 0xc[r14],r12
ram:00015b20  cmp r12,r15
ram:00015b22  be 0x00015b34
ram:00015b24  mov 0x10d4be1,r10
ram:00015b2a  addi 0xb,r10,r11
ram:00015b2e  mov r11,r17
ram:00015b30  set1 0x2,0x0[r17]
ram:00015b34  LAB_ram_00015b34: movhi 0x10d,r0,r16
ram:00015b38  ld.bu 0x41b9[r16],r16
ram:00015b3c  mov 0x10d400c,r14
ram:00015b42  addi 0x20,r14,r15
ram:00015b46  ld.bu 0xd[r15],r13
ram:00015b4a  cmp r13,r16
ram:00015b4c  be 0x00015b5e
ram:00015b4e  mov 0x10d4be1,r11
ram:00015b54  addi 0xb,r11,r12
ram:00015b58  mov r12,r10
ram:00015b5a  set1 0x3,0x0[r10]
ram:00015b5e  LAB_ram_00015b5e: movhi 0x10d,r0,r17
ram:00015b62  ld.b 0x41ba[r17],r17
ram:00015b66  shl 0x1b,r17
ram:00015b68  shr 0x1e,r17
ram:00015b6a  mov 0x10d400c,r15
ram:00015b70  addi 0x20,r15,r16
ram:00015b74  ld.b 0xe[r16],r14
ram:00015b78  shl 0x1b,r14
ram:00015b7a  shr 0x1e,r14
ram:00015b7c  cmp r14,r17
ram:00015b7e  be 0x00015b90
ram:00015b80  mov 0x10d4be1,r12
ram:00015b86  addi 0xb,r12,r13
ram:00015b8a  mov r13,r11
ram:00015b8c  set1 0x4,0x0[r11]
ram:00015b90  LAB_ram_00015b90: movhi 0x10d,r0,r10
ram:00015b94  ld.b 0x41ba[r10],r10
ram:00015b98  shl 0x19,r10
ram:00015b9a  shr 0x1e,r10
ram:00015b9c  mov 0x10d400c,r16
ram:00015ba2  addi 0x20,r16,r17
ram:00015ba6  ld.b 0xe[r17],r15
ram:00015baa  shl 0x19,r15
ram:00015bac  shr 0x1e,r15
ram:00015bae  cmp r15,r10
ram:00015bb0  be 0x00015bc2
ram:00015bb2  mov 0x10d4be1,r13
ram:00015bb8  addi 0xb,r13,r14
ram:00015bbc  mov r14,r12
ram:00015bbe  set1 0x5,0x0[r12]
ram:00015bc2  LAB_ram_00015bc2: movhi 0x10d,r0,r11
ram:00015bc6  ld.b 0x41bb[r11],r11
ram:00015bca  andi 0xf,r11,r11
ram:00015bce  mov 0x10d400c,r17
ram:00015bd4  addi 0x20,r17,r10
ram:00015bd8  ld.b 0xf[r10],r16
ram:00015bdc  andi 0xf,r16,r16
ram:00015be0  cmp r16,r11
ram:00015be2  be 0x00015bf4
ram:00015be4  mov 0x10d4be1,r14
ram:00015bea  addi 0xb,r14,r15
ram:00015bee  mov r15,r13
ram:00015bf0  set1 0x6,0x0[r13]
ram:00015bf4  LAB_ram_00015bf4: movhi 0x10d,r0,r12
ram:00015bf8  ld.b 0x41bb[r12],r12
ram:00015bfc  shl 0x1a,r12
ram:00015bfe  shr 0x1f,r12
ram:00015c00  mov 0x10d400c,r10
ram:00015c06  addi 0x20,r10,r11
ram:00015c0a  ld.b 0xf[r11],r17
ram:00015c0e  shl 0x1a,r17
ram:00015c10  shr 0x1f,r17
ram:00015c12  cmp r17,r12
ram:00015c14  be 0x00015c26
ram:00015c16  mov 0x10d4be1,r15
ram:00015c1c  addi 0xb,r15,r16
ram:00015c20  mov r16,r14
ram:00015c22  set1 0x7,0x0[r14]
ram:00015c26  LAB_ram_00015c26: mov 0x10d4bb0,r13
ram:00015c2c  set1 0x0,0x0[r13]
ram:00015c30  mov 0x1,r11
ram:00015c32  mov r11,r10
ram:00015c34  jmp [lp]
*/
