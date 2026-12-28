// FUN_ram_00039d22 @ ram:00039d22  (26 bytes)

byte FUN_ram_00039d22(void)

{
  return DAT_ram_010040de & 4;
}


/* ---- disassembly ----
ram:00039d22  movhi 0x100,r0,r17
ram:00039d26  ld.bu 0x40de[r17],r17
ram:00039d2a  andi 0x4,r17,r16
ram:00039d2e  mov r16,r15
ram:00039d30  zxb r15
ram:00039d32  mov r15,r14
ram:00039d34  mov r14,r11
ram:00039d36  zxb r11
ram:00039d38  mov r11,r10
ram:00039d3a  jmp [lp]
*/
