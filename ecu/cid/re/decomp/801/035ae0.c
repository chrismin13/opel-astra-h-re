// clock_rds_country @ ram:00035ae0  (22 bytes)

/* First hex digit of the PI code */

int clock_rds_country(int param_1)

{
  return (int)(uint)*(ushort *)(param_1 + 0x3a) >> 0xc;
}


/* ---- disassembly ----
ram:00035ae0  ld.hu 0x3a[r6],r17
ram:00035ae4  mov r17,r16
ram:00035ae6  sar 0xc,r16
ram:00035ae8  mov r16,r15
ram:00035aea  zxb r15
ram:00035aec  mov r15,r14
ram:00035aee  mov r14,r11
ram:00035af0  zxb r11
ram:00035af2  mov r11,r10
ram:00035af4  jmp [lp]
*/
