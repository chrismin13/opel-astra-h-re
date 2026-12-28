// FUN_ram_00039ace @ ram:00039ace  (32 bytes)

byte FUN_ram_00039ace(void)

{
  return DAT_ram_010040e3 & 0x10;
}


/* ---- disassembly ----
ram:00039ace  mov 0x10040e2,r16
ram:00039ad4  addi 0x1,r16,r17
ram:00039ad8  ld.bu 0x0[r17],r15
ram:00039adc  andi 0x10,r15,r14
ram:00039ae0  mov r14,r13
ram:00039ae2  zxb r13
ram:00039ae4  mov r13,r12
ram:00039ae6  mov r12,r11
ram:00039ae8  zxb r11
ram:00039aea  mov r11,r10
ram:00039aec  jmp [lp]
*/
