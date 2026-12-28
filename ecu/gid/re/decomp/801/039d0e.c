// FUN_ram_00039d0e @ ram:00039d0e  (26 bytes)

byte FUN_ram_00039d0e(void)

{
  return DAT_ram_010001f4 & 0x80;
}


/* ---- disassembly ----
ram:00039d0e  movhi 0x100,r0,r17
ram:00039d12  ld.bu 0x1f4[r17],r17
ram:00039d16  andi 0x80,r17,r16
ram:00039d1a  mov r16,r15
ram:00039d1c  zxb r15
ram:00039d1e  mov r15,r14
ram:00039d20  mov r14,r11
ram:00039d22  zxb r11
ram:00039d24  mov r11,r10
ram:00039d26  jmp [lp]
*/
