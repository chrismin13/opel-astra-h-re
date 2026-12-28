// FUN_ram_000163c4 @ ram:000163c4  (542 bytes)

undefined4 FUN_ram_000163c4(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01045008 & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459dd = DAT_ram_010459dd | 0x10;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1e) >> 0x1f)) {
      DAT_ram_010459dd = DAT_ram_010459dd | 0x20;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1d) >> 0x1f)) {
      DAT_ram_010459dd = DAT_ram_010459dd | 0x40;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1c) >> 0x1f)) {
      DAT_ram_010459dd = DAT_ram_010459dd | 0x80;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1b) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 1;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1a) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 2;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x19) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 4;
    }
    if (-(((int)(char)DAT_ram_01045008 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x18) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 8;
    }
    if (-(((int)DAT_ram_01045009 << 0x19) >> 0x1f) != -(((int)DAT_ram_01044e69 << 0x19) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 0x10;
    }
    if (-(((int)DAT_ram_01045009 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e69 << 0x18) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 0x20;
    }
  }
  DAT_ram_0104599c = DAT_ram_0104599c | 0x80;
  return 1;
}


/* ---- disassembly ----
ram:000163c4  mov 0x104598e,r16
ram:000163ca  addi 0x1,r16,r17
ram:000163ce  ld.bu 0x0[r17],r14
ram:000163d2  andi 0xc,r14,r15
ram:000163d6  cmp r0,r15
ram:000163d8  bne 0x000163de
ram:000163da  jr 0x000165d2
ram:000163de  LAB_ram_000163de: movhi 0x104,r0,r13
ram:000163e2  ld.b 0x5008[r13],r13
ram:000163e6  andi 0x1,r13,r13
ram:000163ea  mov 0x1044e40,r11
ram:000163f0  addi 0x20,r11,r12
ram:000163f4  ld.b 0x8[r12],r10
ram:000163f8  andi 0x1,r10,r10
ram:000163fc  cmp r10,r13
ram:000163fe  be 0x00016410
ram:00016400  mov 0x10459cd,r16
ram:00016406  addi 0x10,r16,r17
ram:0001640a  mov r17,r15
ram:0001640c  set1 0x4,0x0[r15]
ram:00016410  LAB_ram_00016410: movhi 0x104,r0,r14
ram:00016414  ld.b 0x5008[r14],r14
ram:00016418  shl 0x1e,r14
ram:0001641a  shr 0x1f,r14
ram:0001641c  mov 0x1044e40,r12
ram:00016422  addi 0x20,r12,r13
ram:00016426  ld.b 0x8[r13],r11
ram:0001642a  shl 0x1e,r11
ram:0001642c  shr 0x1f,r11
ram:0001642e  cmp r11,r14
ram:00016430  be 0x00016442
ram:00016432  mov 0x10459cd,r17
ram:00016438  addi 0x10,r17,r10
ram:0001643c  mov r10,r16
ram:0001643e  set1 0x5,0x0[r16]
ram:00016442  LAB_ram_00016442: movhi 0x104,r0,r15
ram:00016446  ld.b 0x5008[r15],r15
ram:0001644a  shl 0x1d,r15
ram:0001644c  shr 0x1f,r15
ram:0001644e  mov 0x1044e40,r13
ram:00016454  addi 0x20,r13,r14
ram:00016458  ld.b 0x8[r14],r12
ram:0001645c  shl 0x1d,r12
ram:0001645e  shr 0x1f,r12
ram:00016460  cmp r12,r15
ram:00016462  be 0x00016474
ram:00016464  mov 0x10459cd,r10
ram:0001646a  addi 0x10,r10,r11
ram:0001646e  mov r11,r17
ram:00016470  set1 0x6,0x0[r17]
ram:00016474  LAB_ram_00016474: movhi 0x104,r0,r16
ram:00016478  ld.b 0x5008[r16],r16
ram:0001647c  shl 0x1c,r16
ram:0001647e  shr 0x1f,r16
ram:00016480  mov 0x1044e40,r14
ram:00016486  addi 0x20,r14,r15
ram:0001648a  ld.b 0x8[r15],r13
ram:0001648e  shl 0x1c,r13
ram:00016490  shr 0x1f,r13
ram:00016492  cmp r13,r16
ram:00016494  be 0x000164a6
ram:00016496  mov 0x10459cd,r11
ram:0001649c  addi 0x10,r11,r12
ram:000164a0  mov r12,r10
ram:000164a2  set1 0x7,0x0[r10]
ram:000164a6  LAB_ram_000164a6: movhi 0x104,r0,r17
ram:000164aa  ld.b 0x5008[r17],r17
ram:000164ae  shl 0x1b,r17
ram:000164b0  shr 0x1f,r17
ram:000164b2  mov 0x1044e40,r15
ram:000164b8  addi 0x20,r15,r16
ram:000164bc  ld.b 0x8[r16],r14
ram:000164c0  shl 0x1b,r14
ram:000164c2  shr 0x1f,r14
ram:000164c4  cmp r14,r17
ram:000164c6  be 0x000164d8
ram:000164c8  mov 0x10459cd,r12
ram:000164ce  addi 0x11,r12,r13
ram:000164d2  mov r13,r11
ram:000164d4  set1 0x0,0x0[r11]
ram:000164d8  LAB_ram_000164d8: movhi 0x104,r0,r10
ram:000164dc  ld.b 0x5008[r10],r10
ram:000164e0  shl 0x1a,r10
ram:000164e2  shr 0x1f,r10
ram:000164e4  mov 0x1044e40,r16
ram:000164ea  addi 0x20,r16,r17
ram:000164ee  ld.b 0x8[r17],r15
ram:000164f2  shl 0x1a,r15
ram:000164f4  shr 0x1f,r15
ram:000164f6  cmp r15,r10
ram:000164f8  be 0x0001650a
ram:000164fa  mov 0x10459cd,r13
ram:00016500  addi 0x11,r13,r14
ram:00016504  mov r14,r12
ram:00016506  set1 0x1,0x0[r12]
ram:0001650a  LAB_ram_0001650a: movhi 0x104,r0,r11
ram:0001650e  ld.b 0x5008[r11],r11
ram:00016512  shl 0x19,r11
ram:00016514  shr 0x1f,r11
ram:00016516  mov 0x1044e40,r17
ram:0001651c  addi 0x20,r17,r10
ram:00016520  ld.b 0x8[r10],r16
ram:00016524  shl 0x19,r16
ram:00016526  shr 0x1f,r16
ram:00016528  cmp r16,r11
ram:0001652a  be 0x0001653c
ram:0001652c  mov 0x10459cd,r14
ram:00016532  addi 0x11,r14,r15
ram:00016536  mov r15,r13
ram:00016538  set1 0x2,0x0[r13]
ram:0001653c  LAB_ram_0001653c: movhi 0x104,r0,r12
ram:00016540  ld.b 0x5008[r12],r12
ram:00016544  shl 0x18,r12
ram:00016546  shr 0x1f,r12
ram:00016548  mov 0x1044e40,r10
ram:0001654e  addi 0x20,r10,r11
ram:00016552  ld.b 0x8[r11],r17
ram:00016556  shl 0x18,r17
ram:00016558  shr 0x1f,r17
ram:0001655a  cmp r17,r12
ram:0001655c  be 0x0001656e
ram:0001655e  mov 0x10459cd,r15
ram:00016564  addi 0x11,r15,r16
ram:00016568  mov r16,r14
ram:0001656a  set1 0x3,0x0[r14]
ram:0001656e  LAB_ram_0001656e: movhi 0x104,r0,r13
ram:00016572  ld.b 0x5009[r13],r13
ram:00016576  shl 0x19,r13
ram:00016578  shr 0x1f,r13
ram:0001657a  mov 0x1044e40,r11
ram:00016580  addi 0x20,r11,r12
ram:00016584  ld.b 0x9[r12],r10
ram:00016588  shl 0x19,r10
ram:0001658a  shr 0x1f,r10
ram:0001658c  cmp r10,r13
ram:0001658e  be 0x000165a0
ram:00016590  mov 0x10459cd,r16
ram:00016596  addi 0x11,r16,r17
ram:0001659a  mov r17,r15
ram:0001659c  set1 0x4,0x0[r15]
ram:000165a0  LAB_ram_000165a0: movhi 0x104,r0,r14
ram:000165a4  ld.b 0x5009[r14],r14
ram:000165a8  shl 0x18,r14
ram:000165aa  shr 0x1f,r14
ram:000165ac  mov 0x1044e40,r12
ram:000165b2  addi 0x20,r12,r13
ram:000165b6  ld.b 0x9[r13],r11
ram:000165ba  shl 0x18,r11
ram:000165bc  shr 0x1f,r11
ram:000165be  cmp r11,r14
ram:000165c0  be 0x000165d2
ram:000165c2  mov 0x10459cd,r17
ram:000165c8  addi 0x11,r17,r10
ram:000165cc  mov r10,r16
ram:000165ce  set1 0x5,0x0[r16]
ram:000165d2  LAB_ram_000165d2: mov 0x104599c,r15
ram:000165d8  set1 0x7,0x0[r15]
ram:000165dc  mov 0x1,r11
ram:000165de  mov r11,r10
ram:000165e0  jmp [lp]
*/
