// FUN_ram_0008e1b8 @ ram:0008e1b8  (26 bytes)

int FUN_ram_0008e1b8(int param_1)

{
  return (int)(*(ushort *)(param_1 + 8) & 0x38) >> 3;
}


/* ---- disassembly ----
ram:0008e1b8  ld.hu 0x8[r6],r17
ram:0008e1bc  andi 0x38,r17,r16
ram:0008e1c0  mov r16,r15
ram:0008e1c2  sar 0x3,r15
ram:0008e1c4  mov r15,r14
ram:0008e1c6  zxb r14
ram:0008e1c8  mov r14,r13
ram:0008e1ca  mov r13,r11
ram:0008e1cc  zxb r11
ram:0008e1ce  mov r11,r10
ram:0008e1d0  jmp [lp]
*/
