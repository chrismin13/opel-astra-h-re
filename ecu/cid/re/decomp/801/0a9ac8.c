// days_before_month @ ram:000a9ac8  (32 bytes)

/* (month) (3057 m - 3007) / 100 */

uint days_before_month(uint param_1)

{
  return ((param_1 & 0xff) * 0xbf1 - 0xbbf) / 100 & 0xffff;
}


/* ---- disassembly ----
ram:000a9ac8  zxb r6
ram:000a9aca  mulhi 0xbf1,r6,r17
ram:000a9ace  addi -0xbbf,r17,r16
ram:000a9ad2  movea 0x64,r0,r14
ram:000a9ad6  mov r16,r13
ram:000a9ad8  divh r14,r13
ram:000a9ada  mov r13,r15
ram:000a9adc  mov r15,r12
ram:000a9ade  zxh r12
ram:000a9ae0  mov r12,r11
ram:000a9ae2  zxh r11
ram:000a9ae4  mov r11,r10
ram:000a9ae6  jmp [lp]
*/
