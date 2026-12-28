// BoardTempSensor_CalcLedTemp @ ram:00046f42  (32 bytes)

/* LED = board - EEPROM 135 (signed) x 1 C */

int BoardTempSensor_CalcLedTemp(int param_1,short param_2)

{
  return (int)(short)(param_2 + *(char *)(param_1 + 0x51) * -100);
}


/* ---- disassembly ----
ram:00046f42  sxh r7
ram:00046f44  mov r7,r17
ram:00046f46  ld.b 0x51[r6],r16
ram:00046f4a  mov r16,r14
ram:00046f4c  mul 0x64,r14,r0
ram:00046f50  mov r14,r15
ram:00046f52  mov r17,r13
ram:00046f54  sub r15,r13
ram:00046f56  mov r13,r12
ram:00046f58  sxh r12
ram:00046f5a  mov r12,r11
ram:00046f5c  sxh r11
ram:00046f5e  mov r11,r10
ram:00046f60  jmp [lp]
*/
