// adc_filtered @ ram:000233ce  (58 bytes)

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
ram:000233ce  mov 0x0,r10
ram:000233d0  cmp 0x5,r6
ram:000233d2  blt 0x000233d8
ram:000233d4  mov 0x0,r10
ram:000233d6  br 0x000233fe
ram:000233d8  LAB_ram_000233d8: mov r6,r15
ram:000233da  shl 0x2,r15
ram:000233dc  mov r15,r16
ram:000233de  mov 0x1083d04,r13
ram:000233e4  mov r16,r14
ram:000233e6  add r13,r14
ram:000233e8  ld.w 0x0[r14],r17
ram:000233ec  addi 0x1f4,r17,r17
ram:000233f0  mov r17,r12
ram:000233f2  movea 0x3e8,r0,r11
ram:000233f6  divu r11,r12,r0
ram:000233fa  mov r12,r10
ram:000233fc  zxh r10
ram:000233fe  LAB_ram_000233fe: mov r10,r17
ram:00023400  mov r17,r11
ram:00023402  zxh r11
ram:00023404  mov r11,r10
ram:00023406  jmp [lp]
*/
