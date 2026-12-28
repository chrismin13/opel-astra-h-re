// FUN_ram_00015864 @ ram:00015864  (810 bytes)

undefined4 FUN_ram_00015864(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if ((DAT_ram_01045910 & 7) != (DAT_ram_01045790 & 7)) {
      DAT_ram_01046303 = DAT_ram_01046303 | 1;
    }
    if (-(((int)(char)DAT_ram_01045910 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x1c) >> 0x1f)) {
      DAT_ram_01046303 = DAT_ram_01046303 | 2;
    }
    if (((int)(char)DAT_ram_01045910 & 0x7fU) >> 4 != ((int)(char)DAT_ram_01045790 & 0x7fU) >> 4) {
      DAT_ram_01046303 = DAT_ram_01046303 | 4;
    }
    if (-(((int)(char)DAT_ram_01045910 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_01046303 = DAT_ram_01046303 | 8;
    }
    if ((DAT_ram_01045911 & 7) != (DAT_ram_01045791 & 7)) {
      DAT_ram_01046303 = DAT_ram_01046303 | 0x10;
    }
    if (-(((int)(char)DAT_ram_01045911 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045791 << 0x1c) >> 0x1f)) {
      DAT_ram_01046303 = DAT_ram_01046303 | 0x20;
    }
    if (((int)(char)DAT_ram_01045911 & 0x7fU) >> 4 != ((int)(char)DAT_ram_01045791 & 0x7fU) >> 4) {
      DAT_ram_01046303 = DAT_ram_01046303 | 0x40;
    }
    if (-(((int)(char)DAT_ram_01045911 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045791 << 0x18) >> 0x1f)) {
      DAT_ram_01046303 = DAT_ram_01046303 | 0x80;
    }
    if (DAT_ram_01045912 != DAT_ram_01045792) {
      DAT_ram_01046304 = DAT_ram_01046304 | 1;
    }
    if (DAT_ram_01045913 != DAT_ram_01045793) {
      DAT_ram_01046304 = DAT_ram_01046304 | 2;
    }
    if (DAT_ram_01045914 != DAT_ram_01045794) {
      DAT_ram_01046304 = DAT_ram_01046304 | 4;
    }
    if (DAT_ram_01045915 != DAT_ram_01045795) {
      DAT_ram_01046304 = DAT_ram_01046304 | 8;
    }
    if (((int)DAT_ram_01045916 & 0x1fU) >> 3 != ((int)DAT_ram_01045796 & 0x1fU) >> 3) {
      DAT_ram_01046304 = DAT_ram_01046304 | 0x10;
    }
    if (((int)DAT_ram_01045916 & 0x7fU) >> 5 != ((int)DAT_ram_01045796 & 0x7fU) >> 5) {
      DAT_ram_01046304 = DAT_ram_01046304 | 0x20;
    }
    if ((DAT_ram_01045917 & 0xf) != (DAT_ram_01045797 & 0xf)) {
      DAT_ram_01046304 = DAT_ram_01046304 | 0x40;
    }
    if (-(((int)(char)DAT_ram_01045917 << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045797 << 0x1a) >> 0x1f)) {
      DAT_ram_01046304 = DAT_ram_01046304 | 0x80;
    }
  }
  DAT_ram_010462c8 = DAT_ram_010462c8 | 1;
  return 1;
}


/* ---- disassembly ----
ram:00015864  mov 0x10462ba,r16
ram:0001586a  addi 0x1,r16,r17
ram:0001586e  ld.bu 0x0[r17],r14
ram:00015872  andi 0xc,r14,r15
ram:00015876  cmp r0,r15
ram:00015878  bne 0x0001587e
ram:0001587a  jr 0x00015b7e
ram:0001587e  LAB_ram_0001587e: movhi 0x104,r0,r13
ram:00015882  ld.b 0x5910[r13],r13
ram:00015886  andi 0x7,r13,r13
ram:0001588a  mov 0x1045768,r11
ram:00015890  addi 0x20,r11,r12
ram:00015894  ld.b 0x8[r12],r10
ram:00015898  andi 0x7,r10,r10
ram:0001589c  cmp r10,r13
ram:0001589e  be 0x000158b0
ram:000158a0  mov 0x10462f9,r16
ram:000158a6  addi 0xa,r16,r17
ram:000158aa  mov r17,r15
ram:000158ac  set1 0x0,0x0[r15]
ram:000158b0  LAB_ram_000158b0: movhi 0x104,r0,r14
ram:000158b4  ld.b 0x5910[r14],r14
ram:000158b8  shl 0x1c,r14
ram:000158ba  shr 0x1f,r14
ram:000158bc  mov 0x1045768,r12
ram:000158c2  addi 0x20,r12,r13
ram:000158c6  ld.b 0x8[r13],r11
ram:000158ca  shl 0x1c,r11
ram:000158cc  shr 0x1f,r11
ram:000158ce  cmp r11,r14
ram:000158d0  be 0x000158e2
ram:000158d2  mov 0x10462f9,r17
ram:000158d8  addi 0xa,r17,r10
ram:000158dc  mov r10,r16
ram:000158de  set1 0x1,0x0[r16]
ram:000158e2  LAB_ram_000158e2: movhi 0x104,r0,r15
ram:000158e6  ld.b 0x5910[r15],r15
ram:000158ea  shl 0x19,r15
ram:000158ec  shr 0x1d,r15
ram:000158ee  mov 0x1045768,r13
ram:000158f4  addi 0x20,r13,r14
ram:000158f8  ld.b 0x8[r14],r12
ram:000158fc  shl 0x19,r12
ram:000158fe  shr 0x1d,r12
ram:00015900  cmp r12,r15
ram:00015902  be 0x00015914
ram:00015904  mov 0x10462f9,r10
ram:0001590a  addi 0xa,r10,r11
ram:0001590e  mov r11,r17
ram:00015910  set1 0x2,0x0[r17]
ram:00015914  LAB_ram_00015914: movhi 0x104,r0,r16
ram:00015918  ld.b 0x5910[r16],r16
ram:0001591c  shl 0x18,r16
ram:0001591e  shr 0x1f,r16
ram:00015920  mov 0x1045768,r14
ram:00015926  addi 0x20,r14,r15
ram:0001592a  ld.b 0x8[r15],r13
ram:0001592e  shl 0x18,r13
ram:00015930  shr 0x1f,r13
ram:00015932  cmp r13,r16
ram:00015934  be 0x00015946
ram:00015936  mov 0x10462f9,r11
ram:0001593c  addi 0xa,r11,r12
ram:00015940  mov r12,r10
ram:00015942  set1 0x3,0x0[r10]
ram:00015946  LAB_ram_00015946: movhi 0x104,r0,r17
ram:0001594a  ld.b 0x5911[r17],r17
ram:0001594e  andi 0x7,r17,r17
ram:00015952  mov 0x1045768,r15
ram:00015958  addi 0x20,r15,r16
ram:0001595c  ld.b 0x9[r16],r14
ram:00015960  andi 0x7,r14,r14
ram:00015964  cmp r14,r17
ram:00015966  be 0x00015978
ram:00015968  mov 0x10462f9,r12
ram:0001596e  addi 0xa,r12,r13
ram:00015972  mov r13,r11
ram:00015974  set1 0x4,0x0[r11]
ram:00015978  LAB_ram_00015978: movhi 0x104,r0,r10
ram:0001597c  ld.b 0x5911[r10],r10
ram:00015980  shl 0x1c,r10
ram:00015982  shr 0x1f,r10
ram:00015984  mov 0x1045768,r16
ram:0001598a  addi 0x20,r16,r17
ram:0001598e  ld.b 0x9[r17],r15
ram:00015992  shl 0x1c,r15
ram:00015994  shr 0x1f,r15
ram:00015996  cmp r15,r10
ram:00015998  be 0x000159aa
ram:0001599a  mov 0x10462f9,r13
ram:000159a0  addi 0xa,r13,r14
ram:000159a4  mov r14,r12
ram:000159a6  set1 0x5,0x0[r12]
ram:000159aa  LAB_ram_000159aa: movhi 0x104,r0,r11
ram:000159ae  ld.b 0x5911[r11],r11
ram:000159b2  shl 0x19,r11
ram:000159b4  shr 0x1d,r11
ram:000159b6  mov 0x1045768,r17
ram:000159bc  addi 0x20,r17,r10
ram:000159c0  ld.b 0x9[r10],r16
ram:000159c4  shl 0x19,r16
ram:000159c6  shr 0x1d,r16
ram:000159c8  cmp r16,r11
ram:000159ca  be 0x000159dc
ram:000159cc  mov 0x10462f9,r14
ram:000159d2  addi 0xa,r14,r15
ram:000159d6  mov r15,r13
ram:000159d8  set1 0x6,0x0[r13]
ram:000159dc  LAB_ram_000159dc: movhi 0x104,r0,r12
ram:000159e0  ld.b 0x5911[r12],r12
ram:000159e4  shl 0x18,r12
ram:000159e6  shr 0x1f,r12
ram:000159e8  mov 0x1045768,r10
ram:000159ee  addi 0x20,r10,r11
ram:000159f2  ld.b 0x9[r11],r17
ram:000159f6  shl 0x18,r17
ram:000159f8  shr 0x1f,r17
ram:000159fa  cmp r17,r12
ram:000159fc  be 0x00015a0e
ram:000159fe  mov 0x10462f9,r15
ram:00015a04  addi 0xa,r15,r16
ram:00015a08  mov r16,r14
ram:00015a0a  set1 0x7,0x0[r14]
ram:00015a0e  LAB_ram_00015a0e: movhi 0x104,r0,r13
ram:00015a12  ld.bu 0x5912[r13],r13
ram:00015a16  mov 0x1045768,r11
ram:00015a1c  addi 0x20,r11,r12
ram:00015a20  ld.bu 0xa[r12],r10
ram:00015a24  cmp r10,r13
ram:00015a26  be 0x00015a38
ram:00015a28  mov 0x10462f9,r16
ram:00015a2e  addi 0xb,r16,r17
ram:00015a32  mov r17,r15
ram:00015a34  set1 0x0,0x0[r15]
ram:00015a38  LAB_ram_00015a38: movhi 0x104,r0,r14
ram:00015a3c  ld.bu 0x5913[r14],r14
ram:00015a40  mov 0x1045768,r12
ram:00015a46  addi 0x20,r12,r13
ram:00015a4a  ld.bu 0xb[r13],r11
ram:00015a4e  cmp r11,r14
ram:00015a50  be 0x00015a62
ram:00015a52  mov 0x10462f9,r17
ram:00015a58  addi 0xb,r17,r10
ram:00015a5c  mov r10,r16
ram:00015a5e  set1 0x1,0x0[r16]
ram:00015a62  LAB_ram_00015a62: movhi 0x104,r0,r15
ram:00015a66  ld.bu 0x5914[r15],r15
ram:00015a6a  mov 0x1045768,r13
ram:00015a70  addi 0x20,r13,r14
ram:00015a74  ld.bu 0xc[r14],r12
ram:00015a78  cmp r12,r15
ram:00015a7a  be 0x00015a8c
ram:00015a7c  mov 0x10462f9,r10
ram:00015a82  addi 0xb,r10,r11
ram:00015a86  mov r11,r17
ram:00015a88  set1 0x2,0x0[r17]
ram:00015a8c  LAB_ram_00015a8c: movhi 0x104,r0,r16
ram:00015a90  ld.bu 0x5915[r16],r16
ram:00015a94  mov 0x1045768,r14
ram:00015a9a  addi 0x20,r14,r15
ram:00015a9e  ld.bu 0xd[r15],r13
ram:00015aa2  cmp r13,r16
ram:00015aa4  be 0x00015ab6
ram:00015aa6  mov 0x10462f9,r11
ram:00015aac  addi 0xb,r11,r12
ram:00015ab0  mov r12,r10
ram:00015ab2  set1 0x3,0x0[r10]
ram:00015ab6  LAB_ram_00015ab6: movhi 0x104,r0,r17
ram:00015aba  ld.b 0x5916[r17],r17
ram:00015abe  shl 0x1b,r17
ram:00015ac0  shr 0x1e,r17
ram:00015ac2  mov 0x1045768,r15
ram:00015ac8  addi 0x20,r15,r16
ram:00015acc  ld.b 0xe[r16],r14
ram:00015ad0  shl 0x1b,r14
ram:00015ad2  shr 0x1e,r14
ram:00015ad4  cmp r14,r17
ram:00015ad6  be 0x00015ae8
ram:00015ad8  mov 0x10462f9,r12
ram:00015ade  addi 0xb,r12,r13
ram:00015ae2  mov r13,r11
ram:00015ae4  set1 0x4,0x0[r11]
ram:00015ae8  LAB_ram_00015ae8: movhi 0x104,r0,r10
ram:00015aec  ld.b 0x5916[r10],r10
ram:00015af0  shl 0x19,r10
ram:00015af2  shr 0x1e,r10
ram:00015af4  mov 0x1045768,r16
ram:00015afa  addi 0x20,r16,r17
ram:00015afe  ld.b 0xe[r17],r15
ram:00015b02  shl 0x19,r15
ram:00015b04  shr 0x1e,r15
ram:00015b06  cmp r15,r10
ram:00015b08  be 0x00015b1a
ram:00015b0a  mov 0x10462f9,r13
ram:00015b10  addi 0xb,r13,r14
ram:00015b14  mov r14,r12
ram:00015b16  set1 0x5,0x0[r12]
ram:00015b1a  LAB_ram_00015b1a: movhi 0x104,r0,r11
ram:00015b1e  ld.b 0x5917[r11],r11
ram:00015b22  andi 0xf,r11,r11
ram:00015b26  mov 0x1045768,r17
ram:00015b2c  addi 0x20,r17,r10
ram:00015b30  ld.b 0xf[r10],r16
ram:00015b34  andi 0xf,r16,r16
ram:00015b38  cmp r16,r11
ram:00015b3a  be 0x00015b4c
ram:00015b3c  mov 0x10462f9,r14
ram:00015b42  addi 0xb,r14,r15
ram:00015b46  mov r15,r13
ram:00015b48  set1 0x6,0x0[r13]
ram:00015b4c  LAB_ram_00015b4c: movhi 0x104,r0,r12
ram:00015b50  ld.b 0x5917[r12],r12
ram:00015b54  shl 0x1a,r12
ram:00015b56  shr 0x1f,r12
ram:00015b58  mov 0x1045768,r10
ram:00015b5e  addi 0x20,r10,r11
ram:00015b62  ld.b 0xf[r11],r17
ram:00015b66  shl 0x1a,r17
ram:00015b68  shr 0x1f,r17
ram:00015b6a  cmp r17,r12
ram:00015b6c  be 0x00015b7e
ram:00015b6e  mov 0x10462f9,r15
ram:00015b74  addi 0xb,r15,r16
ram:00015b78  mov r16,r14
ram:00015b7a  set1 0x7,0x0[r14]
ram:00015b7e  LAB_ram_00015b7e: mov 0x10462c8,r13
ram:00015b84  set1 0x0,0x0[r13]
ram:00015b88  mov 0x1,r11
ram:00015b8a  mov r11,r10
ram:00015b8c  jmp [lp]
*/
