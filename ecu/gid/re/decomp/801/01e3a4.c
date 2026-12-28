// FUN_ram_0001e3a4 @ ram:0001e3a4  (38 bytes)

byte FUN_ram_0001e3a4(int param_1)

{
  return (&DAT_ram_01046368)[param_1 * 4] & 0x1e;
}


/* ---- disassembly ----
ram:0001e3a4  mov r6,r16
ram:0001e3a6  shl 0x2,r16
ram:0001e3a8  mov r16,r17
ram:0001e3aa  mov 0x1046366,r14
ram:0001e3b0  mov r17,r15
ram:0001e3b2  add r14,r15
ram:0001e3b4  ld.bu 0x2[r15],r13
ram:0001e3b8  andi 0x1e,r13,r12
ram:0001e3bc  mov r12,r11
ram:0001e3be  zxb r11
ram:0001e3c0  mov r11,r10
ram:0001e3c2  mov r10,r11
ram:0001e3c4  zxb r11
ram:0001e3c6  mov r11,r10
ram:0001e3c8  jmp [lp]
*/
