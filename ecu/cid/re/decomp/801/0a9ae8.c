// days_before_year @ ram:000a9ae8  (56 bytes)

/* (year) */

int days_before_year(uint param_1)

{
  param_1 = param_1 & 0xffff;
  return param_1 / 400 + (((param_1 >> 2) + param_1 * 0x16d) - param_1 / 100);
}


/* ---- disassembly ----
ram:000a9ae8  zxh r6
ram:000a9aea  movea 0x16d,r0,r15
ram:000a9aee  mov r15,r16
ram:000a9af0  mul r6,r16,r0
ram:000a9af4  mov r16,r17
ram:000a9af6  mov r6,r14
ram:000a9af8  shr 0x2,r14
ram:000a9afa  mov r14,r13
ram:000a9afc  mov r13,r12
ram:000a9afe  add r17,r12
ram:000a9b00  movea 0x64,r0,r10
ram:000a9b04  mov r6,r17
ram:000a9b06  divh r10,r17
ram:000a9b08  mov r17,r11
ram:000a9b0a  mov r12,r16
ram:000a9b0c  sub r11,r16
ram:000a9b0e  movea 0x190,r0,r14
ram:000a9b12  mov r6,r13
ram:000a9b14  divh r14,r13
ram:000a9b16  mov r13,r15
ram:000a9b18  mov r15,r11
ram:000a9b1a  add r16,r11
ram:000a9b1c  mov r11,r10
ram:000a9b1e  jmp [lp]
*/
