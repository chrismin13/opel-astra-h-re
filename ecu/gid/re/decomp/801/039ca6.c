// FUN_ram_00039ca6 @ ram:00039ca6  (26 bytes)

byte FUN_ram_00039ca6(void)

{
  return DAT_ram_010001f4 & 8;
}


/* ---- disassembly ----
ram:00039ca6  movhi 0x100,r0,r17
ram:00039caa  ld.bu 0x1f4[r17],r17
ram:00039cae  andi 0x8,r17,r16
ram:00039cb2  mov r16,r15
ram:00039cb4  zxb r15
ram:00039cb6  mov r15,r14
ram:00039cb8  mov r14,r11
ram:00039cba  zxb r11
ram:00039cbc  mov r11,r10
ram:00039cbe  jmp [lp]
*/
