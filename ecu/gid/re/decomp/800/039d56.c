// FUN_ram_00039d56 @ ram:00039d56  (26 bytes)

byte FUN_ram_00039d56(void)

{
  return DAT_ram_010040de & 8;
}


/* ---- disassembly ----
ram:00039d56  movhi 0x100,r0,r17
ram:00039d5a  ld.bu 0x40de[r17],r17
ram:00039d5e  andi 0x8,r17,r16
ram:00039d62  mov r16,r15
ram:00039d64  zxb r15
ram:00039d66  mov r15,r14
ram:00039d68  mov r14,r11
ram:00039d6a  zxb r11
ram:00039d6c  mov r11,r10
ram:00039d6e  jmp [lp]
*/
