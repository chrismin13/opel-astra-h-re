// FUN_ram_00039cda @ ram:00039cda  (26 bytes)

byte FUN_ram_00039cda(void)

{
  return DAT_ram_010001f4 & 0x20;
}


/* ---- disassembly ----
ram:00039cda  movhi 0x100,r0,r17
ram:00039cde  ld.bu 0x1f4[r17],r17
ram:00039ce2  andi 0x20,r17,r16
ram:00039ce6  mov r16,r15
ram:00039ce8  zxb r15
ram:00039cea  mov r15,r14
ram:00039cec  mov r14,r11
ram:00039cee  zxb r11
ram:00039cf0  mov r11,r10
ram:00039cf2  jmp [lp]
*/
