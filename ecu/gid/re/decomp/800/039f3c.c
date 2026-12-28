// FUN_ram_00039f3c @ ram:00039f3c  (26 bytes)

byte FUN_ram_00039f3c(void)

{
  return DAT_ram_010001f4 & 8;
}


/* ---- disassembly ----
ram:00039f3c  movhi 0x100,r0,r17
ram:00039f40  ld.bu 0x1f4[r17],r17
ram:00039f44  andi 0x8,r17,r16
ram:00039f48  mov r16,r15
ram:00039f4a  zxb r15
ram:00039f4c  mov r15,r14
ram:00039f4e  mov r14,r11
ram:00039f50  zxb r11
ram:00039f52  mov r11,r10
ram:00039f54  jmp [lp]
*/
