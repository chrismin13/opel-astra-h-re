// FUN_ram_00039d70 @ ram:00039d70  (32 bytes)

byte FUN_ram_00039d70(void)

{
  return DAT_ram_010040df & 0x10;
}


/* ---- disassembly ----
ram:00039d70  mov 0x10040de,r16
ram:00039d76  addi 0x1,r16,r17
ram:00039d7a  ld.bu 0x0[r17],r15
ram:00039d7e  andi 0x10,r15,r14
ram:00039d82  mov r14,r13
ram:00039d84  zxb r13
ram:00039d86  mov r13,r12
ram:00039d88  mov r12,r11
ram:00039d8a  zxb r11
ram:00039d8c  mov r11,r10
ram:00039d8e  jmp [lp]
*/
