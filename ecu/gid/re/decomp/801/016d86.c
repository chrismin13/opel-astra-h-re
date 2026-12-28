// FUN_ram_00016d86 @ ram:00016d86  (236 bytes)

undefined4 FUN_ram_00016d86(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if ((DAT_ram_01045960 & 1) != (DAT_ram_01045790 & 1)) {
      DAT_ram_0104630e = DAT_ram_0104630e | 0x10;
    }
    if (-(((int)(char)DAT_ram_01045960 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x1e) >> 0x1f)) {
      DAT_ram_0104630e = DAT_ram_0104630e | 0x20;
    }
    if (((int)(char)DAT_ram_01045960 & 0xfU) >> 2 != ((int)(char)DAT_ram_01045790 & 0xfU) >> 2) {
      DAT_ram_0104630e = DAT_ram_0104630e | 0x40;
    }
    if (DAT_ram_01045961 != DAT_ram_01045791) {
      DAT_ram_0104630e = DAT_ram_0104630e | 0x80;
    }
  }
  DAT_ram_010462c9 = DAT_ram_010462c9 | 0x80;
  return 1;
}


/* ---- disassembly ----
ram:00016d86  mov 0x10462ba,r16
ram:00016d8c  addi 0x1,r16,r17
ram:00016d90  ld.bu 0x0[r17],r14
ram:00016d94  andi 0xc,r14,r15
ram:00016d98  cmp r0,r15
ram:00016d9a  be 0x00016e5c
ram:00016d9c  movhi 0x104,r0,r13
ram:00016da0  ld.b 0x5960[r13],r13
ram:00016da4  andi 0x1,r13,r13
ram:00016da8  mov 0x1045768,r11
ram:00016dae  addi 0x20,r11,r12
ram:00016db2  ld.b 0x8[r12],r10
ram:00016db6  andi 0x1,r10,r10
ram:00016dba  cmp r10,r13
ram:00016dbc  be 0x00016dce
ram:00016dbe  mov 0x10462f9,r16
ram:00016dc4  addi 0x15,r16,r17
ram:00016dc8  mov r17,r15
ram:00016dca  set1 0x4,0x0[r15]
ram:00016dce  LAB_ram_00016dce: movhi 0x104,r0,r14
ram:00016dd2  ld.b 0x5960[r14],r14
ram:00016dd6  shl 0x1e,r14
ram:00016dd8  shr 0x1f,r14
ram:00016dda  mov 0x1045768,r12
ram:00016de0  addi 0x20,r12,r13
ram:00016de4  ld.b 0x8[r13],r11
ram:00016de8  shl 0x1e,r11
ram:00016dea  shr 0x1f,r11
ram:00016dec  cmp r11,r14
ram:00016dee  be 0x00016e00
ram:00016df0  mov 0x10462f9,r17
ram:00016df6  addi 0x15,r17,r10
ram:00016dfa  mov r10,r16
ram:00016dfc  set1 0x5,0x0[r16]
ram:00016e00  LAB_ram_00016e00: movhi 0x104,r0,r15
ram:00016e04  ld.b 0x5960[r15],r15
ram:00016e08  shl 0x1c,r15
ram:00016e0a  shr 0x1e,r15
ram:00016e0c  mov 0x1045768,r13
ram:00016e12  addi 0x20,r13,r14
ram:00016e16  ld.b 0x8[r14],r12
ram:00016e1a  shl 0x1c,r12
ram:00016e1c  shr 0x1e,r12
ram:00016e1e  cmp r12,r15
ram:00016e20  be 0x00016e32
ram:00016e22  mov 0x10462f9,r10
ram:00016e28  addi 0x15,r10,r11
ram:00016e2c  mov r11,r17
ram:00016e2e  set1 0x6,0x0[r17]
ram:00016e32  LAB_ram_00016e32: movhi 0x104,r0,r16
ram:00016e36  ld.bu 0x5961[r16],r16
ram:00016e3a  mov 0x1045768,r14
ram:00016e40  addi 0x20,r14,r15
ram:00016e44  ld.bu 0x9[r15],r13
ram:00016e48  cmp r13,r16
ram:00016e4a  be 0x00016e5c
ram:00016e4c  mov 0x10462f9,r11
ram:00016e52  addi 0x15,r11,r12
ram:00016e56  mov r12,r10
ram:00016e58  set1 0x7,0x0[r10]
ram:00016e5c  LAB_ram_00016e5c: mov 0x10462c8,r16
ram:00016e62  addi 0x1,r16,r17
ram:00016e66  mov r17,r15
ram:00016e68  set1 0x7,0x0[r15]
ram:00016e6c  mov 0x1,r11
ram:00016e6e  mov r11,r10
ram:00016e70  jmp [lp]
*/
