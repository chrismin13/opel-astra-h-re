// clock_rds_country @ ram:00035ace  (22 bytes)

/* First hex digit of the PI code */

int clock_rds_country(int param_1)

{
  return (int)(uint)*(ushort *)(param_1 + 0x3a) >> 0xc;
}


/* ---- disassembly ----
ram:00035ace  ld.hu 0x3a[r6],r17
ram:00035ad2  mov r17,r16
ram:00035ad4  sar 0xc,r16
ram:00035ad6  mov r16,r15
ram:00035ad8  zxb r15
ram:00035ada  mov r15,r14
ram:00035adc  mov r14,r11
ram:00035ade  zxb r11
ram:00035ae0  mov r11,r10
ram:00035ae2  jmp [lp]
*/
