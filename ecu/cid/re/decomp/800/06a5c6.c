// eeprom_chip_length @ ram:0006a5c6  (78 bytes)

/* Length including the checksums in between */

uint eeprom_chip_length(uint param_1,uint param_2)

{
  return (param_2 & 0xffff) +
         (((param_2 & 0xffff) + (param_1 & 0xffff)) / 0x1e - (param_1 & 0xffff) / 0x1e) * 2 & 0xffff
  ;
}


/* ---- disassembly ----
ram:0006a5c6  zxh r6
ram:0006a5c8  zxh r7
ram:0006a5ca  movea 0x1e,r0,r16
ram:0006a5ce  mov r6,r17
ram:0006a5d0  divh r16,r17
ram:0006a5d2  mov r17,r15
ram:0006a5d4  zxh r15
ram:0006a5d6  mov r15,r9
ram:0006a5d8  mov r6,r14
ram:0006a5da  mov r7,r13
ram:0006a5dc  mov r13,r12
ram:0006a5de  add r14,r12
ram:0006a5e0  movea 0x1e,r0,r10
ram:0006a5e4  mov r12,r17
ram:0006a5e6  divh r10,r17
ram:0006a5e8  mov r17,r11
ram:0006a5ea  mov r11,r16
ram:0006a5ec  zxh r16
ram:0006a5ee  mov r16,r10
ram:0006a5f0  mov r10,r15
ram:0006a5f2  mov r9,r14
ram:0006a5f4  mov r15,r13
ram:0006a5f6  sub r14,r13
ram:0006a5f8  mov r13,r11
ram:0006a5fa  shl 0x1,r11
ram:0006a5fc  mov r11,r12
ram:0006a5fe  mov r7,r10
ram:0006a600  mov r10,r17
ram:0006a602  add r12,r17
ram:0006a604  mov r17,r16
ram:0006a606  zxh r16
ram:0006a608  mov r16,r10
ram:0006a60a  mov r10,r15
ram:0006a60c  mov r15,r11
ram:0006a60e  zxh r11
ram:0006a610  mov r11,r10
ram:0006a612  jmp [lp]
*/
