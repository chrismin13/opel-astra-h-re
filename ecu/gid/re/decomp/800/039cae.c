// FUN_ram_00039cae @ ram:00039cae  (32 bytes)

byte FUN_ram_00039cae(void)

{
  return DAT_ram_010040dd & 1;
}


/* ---- disassembly ----
ram:00039cae  mov 0x10040dc,r16
ram:00039cb4  addi 0x1,r16,r17
ram:00039cb8  ld.bu 0x0[r17],r15
ram:00039cbc  andi 0x1,r15,r14
ram:00039cc0  mov r14,r13
ram:00039cc2  zxb r13
ram:00039cc4  mov r13,r12
ram:00039cc6  mov r12,r11
ram:00039cc8  zxb r11
ram:00039cca  mov r11,r10
ram:00039ccc  jmp [lp]
*/
