// FUN_ram_00039d08 @ ram:00039d08  (26 bytes)

byte FUN_ram_00039d08(void)

{
  return DAT_ram_010040de & 1;
}


/* ---- disassembly ----
ram:00039d08  movhi 0x100,r0,r17
ram:00039d0c  ld.bu 0x40de[r17],r17
ram:00039d10  andi 0x1,r17,r16
ram:00039d14  mov r16,r15
ram:00039d16  zxb r15
ram:00039d18  mov r15,r14
ram:00039d1a  mov r14,r11
ram:00039d1c  zxb r11
ram:00039d1e  mov r11,r10
ram:00039d20  jmp [lp]
*/
