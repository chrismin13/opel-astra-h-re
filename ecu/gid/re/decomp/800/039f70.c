// FUN_ram_00039f70 @ ram:00039f70  (26 bytes)

byte FUN_ram_00039f70(void)

{
  return DAT_ram_010001f4 & 0x20;
}


/* ---- disassembly ----
ram:00039f70  movhi 0x100,r0,r17
ram:00039f74  ld.bu 0x1f4[r17],r17
ram:00039f78  andi 0x20,r17,r16
ram:00039f7c  mov r16,r15
ram:00039f7e  zxb r15
ram:00039f80  mov r15,r14
ram:00039f82  mov r14,r11
ram:00039f84  zxb r11
ram:00039f86  mov r11,r10
ram:00039f88  jmp [lp]
*/
