// FUN_ram_0003b9b2 @ ram:0003b9b2  (140 bytes)

uint FUN_ram_0003b9b2(short param_1)

{
  uint uVar1;
  
  if ((*(int *)(&DAT_ram_0105731c + param_1 * 0x27c) == 0) &&
     (*(short *)(&DAT_ram_01057320 + param_1 * 0x27c) == 0)) {
    uVar1 = 0;
    do {
      if (*(int *)(&DAT_ram_010570d4 + uVar1 * 0x14 + param_1 * 0x27c) == 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 0x1d);
  }
  else {
    uVar1 = 0x1e;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003b9b2  mov r6,r17
ram:0003b9b4  sxh r17
ram:0003b9b6  mulhi 0x27c,r17,r16
ram:0003b9ba  mov 0x10570b0,r14
ram:0003b9c0  mov r16,r15
ram:0003b9c2  add r14,r15
ram:0003b9c4  movea 0x24,r15,r12
ram:0003b9c8  addi 0x244,r12,r13
ram:0003b9cc  ld.w 0x4[r13],r11
ram:0003b9d0  cmp r0,r11
ram:0003b9d2  bne 0x0003b9f6
ram:0003b9d4  mov r6,r10
ram:0003b9d6  sxh r10
ram:0003b9d8  mulhi 0x27c,r10,r17
ram:0003b9dc  mov 0x10570b0,r15
ram:0003b9e2  mov r17,r16
ram:0003b9e4  add r15,r16
ram:0003b9e6  movea 0x24,r16,r13
ram:0003b9ea  addi 0x244,r13,r14
ram:0003b9ee  ld.hu 0x8[r14],r12
ram:0003b9f2  cmp r0,r12
ram:0003b9f4  be 0x0003b9fc
ram:0003b9f6  LAB_ram_0003b9f6: movea 0x1e,r0,r11
ram:0003b9fa  br 0x0003ba3a
ram:0003b9fc  LAB_ram_0003b9fc: mov 0x0,r9
ram:0003b9fe  LAB_ram_0003b9fe: mov r6,r11
ram:0003ba00  sxh r11
ram:0003ba02  mulhi 0x27c,r11,r10
ram:0003ba06  mov 0x10570b0,r16
ram:0003ba0c  mov r10,r17
ram:0003ba0e  add r16,r17
ram:0003ba10  mov r9,r14
ram:0003ba12  mul 0x14,r14,r0
ram:0003ba16  mov r14,r15
ram:0003ba18  movea 0x24,r17,r12
ram:0003ba1c  mov r15,r13
ram:0003ba1e  add r12,r13
ram:0003ba20  ld.w 0x0[r13],r11
ram:0003ba24  cmp r0,r11
ram:0003ba26  be 0x0003ba34
ram:0003ba28  add 0x1,r9
ram:0003ba2a  zxh r9
ram:0003ba2c  mov r9,r10
ram:0003ba2e  addi -0x1d,r10,r0
ram:0003ba32  bnc 0x0003b9fe
ram:0003ba34  LAB_ram_0003ba34: mov r9,r17
ram:0003ba36  mov r17,r11
ram:0003ba38  zxh r11
ram:0003ba3a  LAB_ram_0003ba3a: mov r11,r10
ram:0003ba3c  jmp [lp]
*/
