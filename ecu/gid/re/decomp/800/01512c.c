// FUN_ram_0001512c @ ram:0001512c  (190 bytes)

undefined4 FUN_ram_0001512c(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044fba != DAT_ram_01044e4a) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 0x40;
    }
    if (-(((int)DAT_ram_01044fbb << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 0x80;
    }
    if (-(((int)DAT_ram_01044fbc << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459d2 = DAT_ram_010459d2 | 1;
    }
    if (-(((int)DAT_ram_01044fbc << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459d2 = DAT_ram_010459d2 | 2;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0001512c  movhi 0x104,r0,r16
ram:00015130  ld.bu 0x598e[r16],r16
ram:00015134  andi 0xc,r16,r17
ram:00015138  cmp r0,r17
ram:0001513a  be 0x000151e4
ram:0001513c  movhi 0x104,r0,r15
ram:00015140  ld.bu 0x4fba[r15],r15
ram:00015144  movhi 0x104,r0,r14
ram:00015148  ld.bu 0x4e4a[r14],r14
ram:0001514c  cmp r14,r15
ram:0001514e  be 0x00015160
ram:00015150  mov 0x10459cd,r12
ram:00015156  addi 0x4,r12,r13
ram:0001515a  mov r13,r11
ram:0001515c  set1 0x6,0x0[r11]
ram:00015160  LAB_ram_00015160: movhi 0x104,r0,r10
ram:00015164  ld.b 0x4fbb[r10],r10
ram:00015168  shl 0x18,r10
ram:0001516a  shr 0x1f,r10
ram:0001516c  movhi 0x104,r0,r17
ram:00015170  ld.b 0x4e4b[r17],r17
ram:00015174  shl 0x18,r17
ram:00015176  shr 0x1f,r17
ram:00015178  cmp r17,r10
ram:0001517a  be 0x0001518c
ram:0001517c  mov 0x10459cd,r15
ram:00015182  addi 0x4,r15,r16
ram:00015186  mov r16,r14
ram:00015188  set1 0x7,0x0[r14]
ram:0001518c  LAB_ram_0001518c: movhi 0x104,r0,r13
ram:00015190  ld.b 0x4fbc[r13],r13
ram:00015194  shl 0x1e,r13
ram:00015196  shr 0x1f,r13
ram:00015198  movhi 0x104,r0,r12
ram:0001519c  ld.b 0x4e4c[r12],r12
ram:000151a0  shl 0x1e,r12
ram:000151a2  shr 0x1f,r12
ram:000151a4  cmp r12,r13
ram:000151a6  be 0x000151b8
ram:000151a8  mov 0x10459cd,r10
ram:000151ae  addi 0x5,r10,r11
ram:000151b2  mov r11,r17
ram:000151b4  set1 0x0,0x0[r17]
ram:000151b8  LAB_ram_000151b8: movhi 0x104,r0,r16
ram:000151bc  ld.b 0x4fbc[r16],r16
ram:000151c0  shl 0x1c,r16
ram:000151c2  shr 0x1f,r16
ram:000151c4  movhi 0x104,r0,r15
ram:000151c8  ld.b 0x4e4c[r15],r15
ram:000151cc  shl 0x1c,r15
ram:000151ce  shr 0x1f,r15
ram:000151d0  cmp r15,r16
ram:000151d2  be 0x000151e4
ram:000151d4  mov 0x10459cd,r13
ram:000151da  addi 0x5,r13,r14
ram:000151de  mov r14,r12
ram:000151e0  set1 0x1,0x0[r12]
ram:000151e4  LAB_ram_000151e4: mov 0x1,r11
ram:000151e6  mov r11,r10
ram:000151e8  jmp [lp]
*/
