// FUN_ram_00039c94 @ ram:00039c94  (26 bytes)

byte FUN_ram_00039c94(void)

{
  return DAT_ram_010040dc & 0x10;
}


/* ---- disassembly ----
ram:00039c94  movhi 0x100,r0,r17
ram:00039c98  ld.bu 0x40dc[r17],r17
ram:00039c9c  andi 0x10,r17,r16
ram:00039ca0  mov r16,r15
ram:00039ca2  zxb r15
ram:00039ca4  mov r15,r14
ram:00039ca6  mov r14,r11
ram:00039ca8  zxb r11
ram:00039caa  mov r11,r10
ram:00039cac  jmp [lp]
*/
