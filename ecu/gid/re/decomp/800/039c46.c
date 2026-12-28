// FUN_ram_00039c46 @ ram:00039c46  (26 bytes)

byte FUN_ram_00039c46(void)

{
  return DAT_ram_010040dc & 2;
}


/* ---- disassembly ----
ram:00039c46  movhi 0x100,r0,r17
ram:00039c4a  ld.bu 0x40dc[r17],r17
ram:00039c4e  andi 0x2,r17,r16
ram:00039c52  mov r16,r15
ram:00039c54  zxb r15
ram:00039c56  mov r15,r14
ram:00039c58  mov r14,r11
ram:00039c5a  zxb r11
ram:00039c5c  mov r11,r10
ram:00039c5e  jmp [lp]
*/
