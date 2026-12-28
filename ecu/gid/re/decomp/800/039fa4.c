// FUN_ram_00039fa4 @ ram:00039fa4  (26 bytes)

byte FUN_ram_00039fa4(void)

{
  return DAT_ram_010001f4 & 0x80;
}


/* ---- disassembly ----
ram:00039fa4  movhi 0x100,r0,r17
ram:00039fa8  ld.bu 0x1f4[r17],r17
ram:00039fac  andi 0x80,r17,r16
ram:00039fb0  mov r16,r15
ram:00039fb2  zxb r15
ram:00039fb4  mov r15,r14
ram:00039fb6  mov r14,r11
ram:00039fb8  zxb r11
ram:00039fba  mov r11,r10
ram:00039fbc  jmp [lp]
*/
