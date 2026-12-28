// FUN_ram_00039cf4 @ ram:00039cf4  (26 bytes)

byte FUN_ram_00039cf4(void)

{
  return DAT_ram_010001f4 & 0x40;
}


/* ---- disassembly ----
ram:00039cf4  movhi 0x100,r0,r17
ram:00039cf8  ld.bu 0x1f4[r17],r17
ram:00039cfc  andi 0x40,r17,r16
ram:00039d00  mov r16,r15
ram:00039d02  zxb r15
ram:00039d04  mov r15,r14
ram:00039d06  mov r14,r11
ram:00039d08  zxb r11
ram:00039d0a  mov r11,r10
ram:00039d0c  jmp [lp]
*/
