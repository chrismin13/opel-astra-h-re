// days_before_month @ ram:000a8c16  (32 bytes)

/* (month) (3057 m - 3007) / 100 */

uint days_before_month(uint param_1)

{
  return ((param_1 & 0xff) * 0xbf1 - 0xbbf) / 100 & 0xffff;
}


/* ---- disassembly ----
ram:000a8c16  zxb r6
ram:000a8c18  mulhi 0xbf1,r6,r17
ram:000a8c1c  addi -0xbbf,r17,r16
ram:000a8c20  movea 0x64,r0,r14
ram:000a8c24  mov r16,r13
ram:000a8c26  divh r14,r13
ram:000a8c28  mov r13,r15
ram:000a8c2a  mov r15,r12
ram:000a8c2c  zxh r12
ram:000a8c2e  mov r12,r11
ram:000a8c30  zxh r11
ram:000a8c32  mov r11,r10
ram:000a8c34  jmp [lp]
*/
