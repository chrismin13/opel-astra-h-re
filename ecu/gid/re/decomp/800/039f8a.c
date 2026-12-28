// FUN_ram_00039f8a @ ram:00039f8a  (26 bytes)

byte FUN_ram_00039f8a(void)

{
  return DAT_ram_010001f4 & 0x40;
}


/* ---- disassembly ----
ram:00039f8a  movhi 0x100,r0,r17
ram:00039f8e  ld.bu 0x1f4[r17],r17
ram:00039f92  andi 0x40,r17,r16
ram:00039f96  mov r16,r15
ram:00039f98  zxb r15
ram:00039f9a  mov r15,r14
ram:00039f9c  mov r14,r11
ram:00039f9e  zxb r11
ram:00039fa0  mov r11,r10
ram:00039fa2  jmp [lp]
*/
