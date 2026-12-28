// adc_filter @ ram:00023bd2  (44 bytes)

/* (channel, raw) y = (y w + x 1000)/(w+1), w = 3 (ch0), 127 (ch1), 31 (ch3, ch4), 7 (others) */

uint adc_filter(uint param_1,int param_2,uint param_3)

{
  return (param_2 * (param_3 & 0xffff) + (param_1 & 0xffff) * 1000) / ((param_3 & 0xffff) + 1);
}


/* ---- disassembly ----
ram:00023bd2  zxh r6
ram:00023bd4  zxh r8
ram:00023bd6  movea 0x3e8,r0,r15
ram:00023bda  mov r15,r16
ram:00023bdc  mulu r6,r16,r0
ram:00023be0  mov r16,r17
ram:00023be2  mov r7,r13
ram:00023be4  mulu r8,r13,r0
ram:00023be8  mov r13,r14
ram:00023bea  mov r14,r12
ram:00023bec  add r17,r12
ram:00023bee  mov r8,r11
ram:00023bf0  addi 0x1,r11,r10
ram:00023bf4  mov r12,r11
ram:00023bf6  divu r10,r11,r0
ram:00023bfa  mov r11,r10
ram:00023bfc  jmp [lp]
*/
