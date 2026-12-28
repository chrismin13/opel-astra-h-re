// FUN_ram_00039cc0 @ ram:00039cc0  (26 bytes)

byte FUN_ram_00039cc0(void)

{
  return DAT_ram_010001f4 & 0x10;
}


/* ---- disassembly ----
ram:00039cc0  movhi 0x100,r0,r17
ram:00039cc4  ld.bu 0x1f4[r17],r17
ram:00039cc8  andi 0x10,r17,r16
ram:00039ccc  mov r16,r15
ram:00039cce  zxb r15
ram:00039cd0  mov r15,r14
ram:00039cd2  mov r14,r11
ram:00039cd4  zxb r11
ram:00039cd6  mov r11,r10
ram:00039cd8  jmp [lp]
*/
