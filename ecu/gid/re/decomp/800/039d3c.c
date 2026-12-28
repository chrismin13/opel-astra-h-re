// FUN_ram_00039d3c @ ram:00039d3c  (26 bytes)

byte FUN_ram_00039d3c(void)

{
  return DAT_ram_010040de & 0x80;
}


/* ---- disassembly ----
ram:00039d3c  movhi 0x100,r0,r17
ram:00039d40  ld.bu 0x40de[r17],r17
ram:00039d44  andi 0x80,r17,r16
ram:00039d48  mov r16,r15
ram:00039d4a  zxb r15
ram:00039d4c  mov r15,r14
ram:00039d4e  mov r14,r11
ram:00039d50  zxb r11
ram:00039d52  mov r11,r10
ram:00039d54  jmp [lp]
*/
