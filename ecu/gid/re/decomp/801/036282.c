// FUN_ram_00036282 @ ram:00036282  (22 bytes)

int FUN_ram_00036282(int param_1)

{
  return (int)(uint)*(ushort *)(param_1 + 0x3a) >> 0xc;
}


/* ---- disassembly ----
ram:00036282  ld.hu 0x3a[r6],r17
ram:00036286  mov r17,r16
ram:00036288  sar 0xc,r16
ram:0003628a  mov r16,r15
ram:0003628c  zxb r15
ram:0003628e  mov r15,r14
ram:00036290  mov r14,r11
ram:00036292  zxb r11
ram:00036294  mov r11,r10
ram:00036296  jmp [lp]
*/
