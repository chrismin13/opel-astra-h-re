// eeprom_chip_length @ ram:0006a754  (78 bytes)

/* Length including the checksums in between */

uint eeprom_chip_length(uint param_1,uint param_2)

{
  return (param_2 & 0xffff) +
         (((param_2 & 0xffff) + (param_1 & 0xffff)) / 0x1e - (param_1 & 0xffff) / 0x1e) * 2 & 0xffff
  ;
}


/* ---- disassembly ----
ram:0006a754  zxh r6
ram:0006a756  zxh r7
ram:0006a758  movea 0x1e,r0,r16
ram:0006a75c  mov r6,r17
ram:0006a75e  divh r16,r17
ram:0006a760  mov r17,r15
ram:0006a762  zxh r15
ram:0006a764  mov r15,r9
ram:0006a766  mov r6,r14
ram:0006a768  mov r7,r13
ram:0006a76a  mov r13,r12
ram:0006a76c  add r14,r12
ram:0006a76e  movea 0x1e,r0,r10
ram:0006a772  mov r12,r17
ram:0006a774  divh r10,r17
ram:0006a776  mov r17,r11
ram:0006a778  mov r11,r16
ram:0006a77a  zxh r16
ram:0006a77c  mov r16,r10
ram:0006a77e  mov r10,r15
ram:0006a780  mov r9,r14
ram:0006a782  mov r15,r13
ram:0006a784  sub r14,r13
ram:0006a786  mov r13,r11
ram:0006a788  shl 0x1,r11
ram:0006a78a  mov r11,r12
ram:0006a78c  mov r7,r10
ram:0006a78e  mov r10,r17
ram:0006a790  add r12,r17
ram:0006a792  mov r17,r16
ram:0006a794  zxh r16
ram:0006a796  mov r16,r10
ram:0006a798  mov r10,r15
ram:0006a79a  mov r15,r11
ram:0006a79c  zxh r11
ram:0006a79e  mov r11,r10
ram:0006a7a0  jmp [lp]
*/
