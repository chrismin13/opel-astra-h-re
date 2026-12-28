// FUN_ram_0003b71c @ ram:0003b71c  (140 bytes)

uint FUN_ram_0003b71c(short param_1)

{
  uint uVar1;
  
  if ((*(int *)(&DAT_ram_01057c44 + param_1 * 0x27c) == 0) &&
     (*(short *)(&DAT_ram_01057c48 + param_1 * 0x27c) == 0)) {
    uVar1 = 0;
    do {
      if (*(int *)(&DAT_ram_010579fc + uVar1 * 0x14 + param_1 * 0x27c) == 0) {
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
ram:0003b71c  mov r6,r17
ram:0003b71e  sxh r17
ram:0003b720  mulhi 0x27c,r17,r16
ram:0003b724  mov 0x10579d8,r14
ram:0003b72a  mov r16,r15
ram:0003b72c  add r14,r15
ram:0003b72e  movea 0x24,r15,r12
ram:0003b732  addi 0x244,r12,r13
ram:0003b736  ld.w 0x4[r13],r11
ram:0003b73a  cmp r0,r11
ram:0003b73c  bne 0x0003b760
ram:0003b73e  mov r6,r10
ram:0003b740  sxh r10
ram:0003b742  mulhi 0x27c,r10,r17
ram:0003b746  mov 0x10579d8,r15
ram:0003b74c  mov r17,r16
ram:0003b74e  add r15,r16
ram:0003b750  movea 0x24,r16,r13
ram:0003b754  addi 0x244,r13,r14
ram:0003b758  ld.hu 0x8[r14],r12
ram:0003b75c  cmp r0,r12
ram:0003b75e  be 0x0003b766
ram:0003b760  LAB_ram_0003b760: movea 0x1e,r0,r11
ram:0003b764  br 0x0003b7a4
ram:0003b766  LAB_ram_0003b766: mov 0x0,r9
ram:0003b768  LAB_ram_0003b768: mov r6,r11
ram:0003b76a  sxh r11
ram:0003b76c  mulhi 0x27c,r11,r10
ram:0003b770  mov 0x10579d8,r16
ram:0003b776  mov r10,r17
ram:0003b778  add r16,r17
ram:0003b77a  mov r9,r14
ram:0003b77c  mul 0x14,r14,r0
ram:0003b780  mov r14,r15
ram:0003b782  movea 0x24,r17,r12
ram:0003b786  mov r15,r13
ram:0003b788  add r12,r13
ram:0003b78a  ld.w 0x0[r13],r11
ram:0003b78e  cmp r0,r11
ram:0003b790  be 0x0003b79e
ram:0003b792  add 0x1,r9
ram:0003b794  zxh r9
ram:0003b796  mov r9,r10
ram:0003b798  addi -0x1d,r10,r0
ram:0003b79c  bnc 0x0003b768
ram:0003b79e  LAB_ram_0003b79e: mov r9,r17
ram:0003b7a0  mov r17,r11
ram:0003b7a2  zxh r11
ram:0003b7a4  LAB_ram_0003b7a4: mov r11,r10
ram:0003b7a6  jmp [lp]
*/
