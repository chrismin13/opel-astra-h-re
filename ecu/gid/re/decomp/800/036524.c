// FUN_ram_00036524 @ ram:00036524  (22 bytes)

int FUN_ram_00036524(int param_1)

{
  return (int)(uint)*(ushort *)(param_1 + 0x3a) >> 0xc;
}


/* ---- disassembly ----
ram:00036524  ld.hu 0x3a[r6],r17
ram:00036528  mov r17,r16
ram:0003652a  sar 0xc,r16
ram:0003652c  mov r16,r15
ram:0003652e  zxb r15
ram:00036530  mov r15,r14
ram:00036532  mov r14,r11
ram:00036534  zxb r11
ram:00036536  mov r11,r10
ram:00036538  jmp [lp]
*/
