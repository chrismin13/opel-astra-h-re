// FUN_ram_000152a8 @ ram:000152a8  (190 bytes)

undefined4 FUN_ram_000152a8(void)

{
  if ((DAT_ram_010462ba & 0xc) != 0) {
    if (DAT_ram_010458f2 != DAT_ram_01045772) {
      DAT_ram_010462fe = DAT_ram_010462fe | 0x40;
    }
    if (-(((int)DAT_ram_010458f3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045773 << 0x18) >> 0x1f)) {
      DAT_ram_010462fe = DAT_ram_010462fe | 0x80;
    }
    if (-(((int)DAT_ram_010458f4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1e) >> 0x1f)) {
      DAT_ram_010462ff = DAT_ram_010462ff | 1;
    }
    if (-(((int)DAT_ram_010458f4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1c) >> 0x1f)) {
      DAT_ram_010462ff = DAT_ram_010462ff | 2;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000152a8  movhi 0x104,r0,r16
ram:000152ac  ld.bu 0x62ba[r16],r16
ram:000152b0  andi 0xc,r16,r17
ram:000152b4  cmp r0,r17
ram:000152b6  be 0x00015360
ram:000152b8  movhi 0x104,r0,r15
ram:000152bc  ld.bu 0x58f2[r15],r15
ram:000152c0  movhi 0x104,r0,r14
ram:000152c4  ld.bu 0x5772[r14],r14
ram:000152c8  cmp r14,r15
ram:000152ca  be 0x000152dc
ram:000152cc  mov 0x10462f9,r12
ram:000152d2  addi 0x5,r12,r13
ram:000152d6  mov r13,r11
ram:000152d8  set1 0x6,0x0[r11]
ram:000152dc  LAB_ram_000152dc: movhi 0x104,r0,r10
ram:000152e0  ld.b 0x58f3[r10],r10
ram:000152e4  shl 0x18,r10
ram:000152e6  shr 0x1f,r10
ram:000152e8  movhi 0x104,r0,r17
ram:000152ec  ld.b 0x5773[r17],r17
ram:000152f0  shl 0x18,r17
ram:000152f2  shr 0x1f,r17
ram:000152f4  cmp r17,r10
ram:000152f6  be 0x00015308
ram:000152f8  mov 0x10462f9,r15
ram:000152fe  addi 0x5,r15,r16
ram:00015302  mov r16,r14
ram:00015304  set1 0x7,0x0[r14]
ram:00015308  LAB_ram_00015308: movhi 0x104,r0,r13
ram:0001530c  ld.b 0x58f4[r13],r13
ram:00015310  shl 0x1e,r13
ram:00015312  shr 0x1f,r13
ram:00015314  movhi 0x104,r0,r12
ram:00015318  ld.b 0x5774[r12],r12
ram:0001531c  shl 0x1e,r12
ram:0001531e  shr 0x1f,r12
ram:00015320  cmp r12,r13
ram:00015322  be 0x00015334
ram:00015324  mov 0x10462f9,r10
ram:0001532a  addi 0x6,r10,r11
ram:0001532e  mov r11,r17
ram:00015330  set1 0x0,0x0[r17]
ram:00015334  LAB_ram_00015334: movhi 0x104,r0,r16
ram:00015338  ld.b 0x58f4[r16],r16
ram:0001533c  shl 0x1c,r16
ram:0001533e  shr 0x1f,r16
ram:00015340  movhi 0x104,r0,r15
ram:00015344  ld.b 0x5774[r15],r15
ram:00015348  shl 0x1c,r15
ram:0001534a  shr 0x1f,r15
ram:0001534c  cmp r15,r16
ram:0001534e  be 0x00015360
ram:00015350  mov 0x10462f9,r13
ram:00015356  addi 0x6,r13,r14
ram:0001535a  mov r14,r12
ram:0001535c  set1 0x1,0x0[r12]
ram:00015360  LAB_ram_00015360: mov 0x1,r11
ram:00015362  mov r11,r10
ram:00015364  jmp [lp]
*/
