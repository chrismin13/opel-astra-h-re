// BoardTempSensor_CalcLedTemp @ ram:00046e38  (32 bytes)

/* LED = board - EEPROM 135 (signed) x 1 C */

int BoardTempSensor_CalcLedTemp(int param_1,short param_2)

{
  return (int)(short)(param_2 + *(char *)(param_1 + 0x51) * -100);
}


/* ---- disassembly ----
ram:00046e38  sxh r7
ram:00046e3a  mov r7,r17
ram:00046e3c  ld.b 0x51[r6],r16
ram:00046e40  mov r16,r14
ram:00046e42  mul 0x64,r14,r0
ram:00046e46  mov r14,r15
ram:00046e48  mov r17,r13
ram:00046e4a  sub r15,r13
ram:00046e4c  mov r13,r12
ram:00046e4e  sxh r12
ram:00046e50  mov r12,r11
ram:00046e52  sxh r11
ram:00046e54  mov r11,r10
ram:00046e56  jmp [lp]
*/
