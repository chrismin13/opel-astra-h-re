// adc_filtered @ ram:000233bc  (58 bytes)

/* (channel) Filtered value */

uint adc_filtered(int param_1)

{
  uint uVar1;
  
  if (param_1 < 5) {
    uVar1 = ((&DAT_ram_01083d04)[param_1] + 500) / 1000 & 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000233bc  mov 0x0,r10
ram:000233be  cmp 0x5,r6
ram:000233c0  blt 0x000233c6
ram:000233c2  mov 0x0,r10
ram:000233c4  br 0x000233ec
ram:000233c6  LAB_ram_000233c6: mov r6,r15
ram:000233c8  shl 0x2,r15
ram:000233ca  mov r15,r16
ram:000233cc  mov 0x1083d04,r13
ram:000233d2  mov r16,r14
ram:000233d4  add r13,r14
ram:000233d6  ld.w 0x0[r14],r17
ram:000233da  addi 0x1f4,r17,r17
ram:000233de  mov r17,r12
ram:000233e0  movea 0x3e8,r0,r11
ram:000233e4  divu r11,r12,r0
ram:000233e8  mov r12,r10
ram:000233ea  zxh r10
ram:000233ec  LAB_ram_000233ec: mov r10,r17
ram:000233ee  mov r17,r11
ram:000233f0  zxh r11
ram:000233f2  mov r11,r10
ram:000233f4  jmp [lp]
*/
