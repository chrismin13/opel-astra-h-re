// FUN_ram_00039c2c @ ram:00039c2c  (26 bytes)

byte FUN_ram_00039c2c(void)

{
  return DAT_ram_010040dc & 1;
}


/* ---- disassembly ----
ram:00039c2c  movhi 0x100,r0,r17
ram:00039c30  ld.bu 0x40dc[r17],r17
ram:00039c34  andi 0x1,r17,r16
ram:00039c38  mov r16,r15
ram:00039c3a  zxb r15
ram:00039c3c  mov r15,r14
ram:00039c3e  mov r14,r11
ram:00039c40  zxb r11
ram:00039c42  mov r11,r10
ram:00039c44  jmp [lp]
*/
