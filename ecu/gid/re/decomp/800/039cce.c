// FUN_ram_00039cce @ ram:00039cce  (32 bytes)

byte FUN_ram_00039cce(void)

{
  return DAT_ram_010040dd & 8;
}


/* ---- disassembly ----
ram:00039cce  mov 0x10040dc,r16
ram:00039cd4  addi 0x1,r16,r17
ram:00039cd8  ld.bu 0x0[r17],r15
ram:00039cdc  andi 0x8,r15,r14
ram:00039ce0  mov r14,r13
ram:00039ce2  zxb r13
ram:00039ce4  mov r13,r12
ram:00039ce6  mov r12,r11
ram:00039ce8  zxb r11
ram:00039cea  mov r11,r10
ram:00039cec  jmp [lp]
*/
