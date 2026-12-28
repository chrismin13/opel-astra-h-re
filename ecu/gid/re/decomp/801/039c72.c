// FUN_ram_00039c72 @ ram:00039c72  (26 bytes)

byte FUN_ram_00039c72(void)

{
  return DAT_ram_010001f4 & 2;
}


/* ---- disassembly ----
ram:00039c72  movhi 0x100,r0,r17
ram:00039c76  ld.bu 0x1f4[r17],r17
ram:00039c7a  andi 0x2,r17,r16
ram:00039c7e  mov r16,r15
ram:00039c80  zxb r15
ram:00039c82  mov r15,r14
ram:00039c84  mov r14,r11
ram:00039c86  zxb r11
ram:00039c88  mov r11,r10
ram:00039c8a  jmp [lp]
*/
