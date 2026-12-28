// FUN_ram_0008eb7e @ ram:0008eb7e  (26 bytes)

int FUN_ram_0008eb7e(int param_1)

{
  return (int)(*(ushort *)(param_1 + 8) & 0x38) >> 3;
}


/* ---- disassembly ----
ram:0008eb7e  ld.hu 0x8[r6],r17
ram:0008eb82  andi 0x38,r17,r16
ram:0008eb86  mov r16,r15
ram:0008eb88  sar 0x3,r15
ram:0008eb8a  mov r15,r14
ram:0008eb8c  zxb r14
ram:0008eb8e  mov r14,r13
ram:0008eb90  mov r13,r11
ram:0008eb92  zxb r11
ram:0008eb94  mov r11,r10
ram:0008eb96  jmp [lp]
*/
