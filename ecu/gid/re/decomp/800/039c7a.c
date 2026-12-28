// FUN_ram_00039c7a @ ram:00039c7a  (26 bytes)

byte FUN_ram_00039c7a(void)

{
  return DAT_ram_010040dc & 8;
}


/* ---- disassembly ----
ram:00039c7a  movhi 0x100,r0,r17
ram:00039c7e  ld.bu 0x40dc[r17],r17
ram:00039c82  andi 0x8,r17,r16
ram:00039c86  mov r16,r15
ram:00039c88  zxb r15
ram:00039c8a  mov r15,r14
ram:00039c8c  mov r14,r11
ram:00039c8e  zxb r11
ram:00039c90  mov r11,r10
ram:00039c92  jmp [lp]
*/
