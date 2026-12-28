// FUN_ram_00039cee @ ram:00039cee  (26 bytes)

byte FUN_ram_00039cee(void)

{
  return DAT_ram_010040e0 & 1;
}


/* ---- disassembly ----
ram:00039cee  movhi 0x100,r0,r17
ram:00039cf2  ld.bu 0x40e0[r17],r17
ram:00039cf6  andi 0x1,r17,r16
ram:00039cfa  mov r16,r15
ram:00039cfc  zxb r15
ram:00039cfe  mov r15,r14
ram:00039d00  mov r14,r11
ram:00039d02  zxb r11
ram:00039d04  mov r11,r10
ram:00039d06  jmp [lp]
*/
