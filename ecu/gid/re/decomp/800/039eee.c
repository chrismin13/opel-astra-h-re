// FUN_ram_00039eee @ ram:00039eee  (26 bytes)

byte FUN_ram_00039eee(void)

{
  return DAT_ram_010001f4 & 1;
}


/* ---- disassembly ----
ram:00039eee  movhi 0x100,r0,r17
ram:00039ef2  ld.bu 0x1f4[r17],r17
ram:00039ef6  andi 0x1,r17,r16
ram:00039efa  mov r16,r15
ram:00039efc  zxb r15
ram:00039efe  mov r15,r14
ram:00039f00  mov r14,r11
ram:00039f02  zxb r11
ram:00039f04  mov r11,r10
ram:00039f06  jmp [lp]
*/
